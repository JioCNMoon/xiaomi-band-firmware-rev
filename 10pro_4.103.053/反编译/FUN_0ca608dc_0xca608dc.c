// FUN_0ca608dc @ 0xca608dc  (thumb)

void FUN_0ca608dc(undefined4 param_1,int param_2,uint param_3)

{
  if (param_2 != 0) {
    if ((param_3 & 0x22800) == 0) {
      if ((int)(param_3 << 0x13) < 0) {
        *(undefined2 *)(param_2 + 0x24) = 0;
        *(byte *)(param_2 + 0x30) = *(byte *)(param_2 + 0x30) & 0x7d | 0x60;
      }
      else if ((int)(param_3 << 0xf) < 0) {
        *(byte *)(param_2 + 0x49) = *(byte *)(param_2 + 0x49) | 1;
        return;
      }
    }
    else {
      if ((int)(param_3 << 0x14) < 0) {
        *(byte *)(param_2 + 0x30) = *(byte *)(param_2 + 0x30) & 0xbf | 0x80;
        return;
      }
      if ((param_3 & 0x22000) != 0) {
        *(byte *)(param_2 + 0x30) = *(byte *)(param_2 + 0x30) & 0x3f;
      }
    }
  }
  return;
}


