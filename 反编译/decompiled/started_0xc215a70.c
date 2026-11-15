/* started @ 0xc215a70 */

bool started(int param_1)

{
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (!in_ZR && in_NG == in_OV) {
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
  return false;
}

