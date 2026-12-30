// FUN_0c187e34 @ 0xc187e34  (thumb)

int * FUN_0c187e34(int *param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  uint extraout_r1;
  uint uVar2;
  int iVar3;
  
  param_1[3] = 0;
  param_1[4] = param_4;
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    uVar2 = param_2;
    if (0x15555555 < param_2) {
      FUN_0c064b80();
      uVar2 = extraout_r1;
    }
    iVar1 = FUN_0c4916d8(uVar2 * 0xc);
  }
  iVar3 = param_3 * 0xc + iVar1;
  *param_1 = iVar1;
  param_1[1] = iVar3;
  param_1[2] = iVar3;
  param_1[3] = param_2 * 0xc + iVar1;
  return param_1;
}


