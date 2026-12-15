// FUN_0ca2a190 @ 0xca2a190  (thumb)

int FUN_0ca2a190(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = 0;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = 0;
  param_1[3] = 0;
  if (0 < param_3) {
    iVar1 = 0;
    iVar3 = iVar2;
    do {
      uVar4 = *(uint *)(param_2 + 4 + iVar3 * 8);
      iVar3 = iVar3 + 1;
      iVar2 = iVar1 + uVar4;
      if (0x7fffffffU - iVar1 < uVar4) {
        return -0x16;
      }
      iVar1 = iVar2;
    } while (param_3 != iVar3);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  param_1[2] = iVar2;
  return 0;
}


