// FUN_0c6e4758 @ 0xc6e4758  (thumb)

void FUN_0c6e4758(int param_1,int param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  
  if (((param_1 != 0) && (param_3 != (undefined1 *)0x0)) && (0 < param_4)) {
    if ((0 < param_2) && (2 < param_4)) {
      pbVar2 = (byte *)(param_1 + -1);
      iVar1 = 1;
      do {
        iVar3 = iVar1;
        pbVar2 = pbVar2 + 1;
        param_3[iVar3 * 2 + -2] = *(undefined1 *)((*pbVar2 >> 4) + 0x2cbe2884);
        param_3[iVar3 * 2 + -1] = *(undefined1 *)((*pbVar2 & 0xf) + 0x2cbe2884);
        if (iVar3 == param_2) {
          param_3[iVar3 * 2] = 0;
          return;
        }
        iVar1 = iVar3 + 1;
      } while ((param_4 - 3U >> 1) + 2 != iVar3 + 1);
      param_3[iVar3 * 2] = 0;
      return;
    }
    *param_3 = 0;
    return;
  }
  return;
}


