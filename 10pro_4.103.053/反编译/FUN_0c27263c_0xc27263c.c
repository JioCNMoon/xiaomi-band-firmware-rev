// FUN_0c27263c @ 0xc27263c  (thumb)

bool FUN_0c27263c(int param_1)

{
  if (8 < param_1) {
    if (param_1 < 0xe) {
      return true;
    }
    if (0x1f < param_1) {
      if (param_1 == 0x20) {
        return true;
      }
      if (0x9f < param_1) {
        if (param_1 == 0xa0) {
          return true;
        }
        if (0x167f < param_1) {
          if (param_1 == 0x1680) {
            return true;
          }
          if (0x1fff < param_1) {
            if (param_1 < 0x200b) {
              return true;
            }
            if (0x2027 < param_1) {
              if (param_1 < 0x202a) {
                return true;
              }
              if (0x202e < param_1) {
                if (param_1 == 0x202f) {
                  return true;
                }
                if (0x205e < param_1) {
                  if (param_1 == 0x205f) {
                    return true;
                  }
                  if (0x2fff < param_1) {
                    if (param_1 == 0x3000) {
                      return true;
                    }
                    if (0xfefe < param_1) {
                      return param_1 == 0xfeff;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return false;
}


