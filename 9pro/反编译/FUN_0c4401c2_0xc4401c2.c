// FUN_0c4401c2 @ 0xc4401c2  (thumb)

bool FUN_0c4401c2(uint param_1,uint param_2)

{
  bool bVar1;
  
  if ((param_1 - 6 < 0x25) && (param_2 - 6 < 0x25)) {
    if (param_2 + 1 < param_1) {
      bVar1 = param_1 * 0xdc >> 8 <= param_2;
    }
    else {
      if (param_2 <= param_1 + 1) {
        return true;
      }
      bVar1 = param_2 * 0xdc >> 8 <= param_1;
    }
    return bVar1;
  }
  return false;
}


