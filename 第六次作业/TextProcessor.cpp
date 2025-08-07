#pragma once
#include "TextProcessor.h"

// 设置和获取文本
void TextProcessor::setText(const std::string& text) {
    text_ = text;
}

std::string TextProcessor::getText() const {
    return text_;
}

// 基础字符串操作
std::string TextProcessor::removeSpaces() {
    std::string result;
    for (char c : text_) {
        if (c != ' ') {
            result += c; 
        }
    }
    return result;
}

std::string TextProcessor::toLowerCase() {
    std::string result = text_;
    std::transform(result.begin(), result.end(), result.begin(), ::tolower);
    return result;
}

std::string TextProcessor::toUpperCase() {
    std::string result = text_;
    std::transform(result.begin(), result.end(), result.begin(), ::toupper);
    return result;
}

std::string TextProcessor::reverse() {
    std::string result = text_;
    std::reverse(result.begin(), result.end());
    return result;
}

// 字符串查找和替换
int TextProcessor::countOccurrences(const std::string& substr) {
    int count = 0;
    auto pos = text_.find(substr);
    while (pos != std::string::npos) {
        count++;
        pos = text_.find(substr, pos + substr.length());
    }
    return count;
}

std::vector<int> TextProcessor::findPositions(const std::string& substr) {
    std::vector<int> positions;
    auto pos = text_.find(substr);
    while (pos != std::string::npos) {
        positions.push_back(pos);
        pos = text_.find(substr, pos + 1);
    }
    return positions; 
}

std::string TextProcessor::replaceAll(const std::string& from, const std::string& to) {
    std::string result = text_;
    size_t pos=0;
    while ((pos = result.find(from, pos)) != std::string::npos) {
        result.replace(pos, from.length(), to);
        pos += to.length();
    }
    return result;
}

// 字符串分割
std::vector<std::string> TextProcessor::split(char delimiter) {
    std::vector<std::string> ans;
    std::stringstream ss(text_);
    std::string t;
    while (std::getline(ss, t, delimiter)) {
        if (!t.empty()) {
            ans.push_back(t);
        }
    }
    return ans;
}

// 字符和单词统计
int TextProcessor::getCharCount() {
    return text_.length();
}

int TextProcessor::getCharCountNoSpaces() {
    int count = 0;
    for (char c : text_) {
        if (!isspace(c)) {
            count++;
        }
    }
    return count;
}

int TextProcessor::getLineCount() {
    if (text_.empty()) return 1;
    
    int count = 1;
    for (char c : text_) {
        if (c == '\n') {
            count++;
        }
    }
    return count;
}

// 字符串验证
bool TextProcessor::isPalindrome() {
    std::string cleanedText;
    for (char c : text_) {
        if (isAlpha(c) || isDigit(c)) {
            cleanedText += tolower(c);
        }
    }
    
    std::string reversedText = cleanedText;
    std::reverse(reversedText.begin(), reversedText.end());
    return cleanedText == reversedText;
}

bool TextProcessor::isNumeric() {
    if (text_.empty()) return false;
    
    size_t start = 0;
    if (text_[0] == '-' || text_[0] == '+') {
        start = 1;
    }
    
    bool flag = false;
    for (size_t i = start; i < text_.length(); ++i) {
        if (text_[i] == '.') {
            if (flag) return false;
            flag = true;
        } else if (!isDigit(text_[i])) {
            return false;
        }
    }
    
    return true;
}

bool TextProcessor::containsOnly(const std::string& charset) {
    for (char c : text_) {
        if (charset.find(c) == std::string::npos && !isspace(c)) {
            return false;
        }
    }
    return true;
}

// 格式化功能
std::string TextProcessor::centerAlign(int width, char fillChar) {
    if (text_.length() >= width) {
        return text_;
    }
    
    int totalPadding = width - text_.length();
    int leftPadding = totalPadding / 2;
    int rightPadding = totalPadding - leftPadding;
    
    return std::string(leftPadding, fillChar) + text_ + std::string(rightPadding, fillChar);
}

std::string TextProcessor::leftAlign(int width, char fillChar) {
    if (text_.length() >= width) {
        return text_;
    }
    
    return text_ + std::string(width - text_.length(), fillChar);
}

std::string TextProcessor::rightAlign(int width, char fillChar) {
    if (text_.length() >= width) {
        return text_;
    }
    
    return std::string(width - text_.length(), fillChar) + text_;   
}