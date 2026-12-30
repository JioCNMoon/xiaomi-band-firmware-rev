// FUN_0c6b0f6c @ 0xc6b0f6c  (thumb)

bool FUN_0c6b0f6c(uint param_1,uint param_2)

{
  bool bVar1;
  
  if ((param_1 - 4 < 0x23) && (param_2 - 4 < 0x23)) {
    if (param_2 + 1 < param_1) {
      bVar1 = param_1 * 0xec >> 8 <= param_2;
    }
    else {
      if (param_2 <= param_1 + 1) {
        return true;
      }
      bVar1 = param_2 * 0xec >> 8 <= param_1;
    }
    return bVar1;
  }
  return false;
}


