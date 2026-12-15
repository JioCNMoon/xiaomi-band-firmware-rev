// FUN_0ca2a192 @ 0xca2a192  (thumb)

int FUN_0ca2a192(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_4;
  if (param_4 < param_3) {
    iVar1 = param_4;
    do {
      uVar2 = *(uint *)(param_2 + 4 + iVar1 * 8);
      uVar3 = 0x7fffffff - param_4;
      iVar1 = iVar1 + 1;
      param_4 = param_4 + uVar2;
      if (uVar3 < uVar2) {
        return -0x16;
      }
    } while (param_3 != iVar1);
    if (param_4 < 0) {
      return param_4;
    }
  }
  param_1[2] = param_4;
  return 0;
}


