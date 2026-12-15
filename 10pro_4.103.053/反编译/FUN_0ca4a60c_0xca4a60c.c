// FUN_0ca4a60c @ 0xca4a60c  (thumb)

uint FUN_0ca4a60c(uint *param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = 0;
  iVar3 = param_3;
  uVar4 = param_4;
  if (param_3 != 0) {
    do {
      do {
        uVar1 = FUN_0ca28db8(param_1 + 6,param_2,iVar3,param_4,uVar4);
        param_4 = uVar1 + 4;
      } while (param_4 == 0);
      if ((int)uVar1 < 1) break;
      uVar2 = *param_1;
      param_4 = uVar2 + uVar1;
      iVar3 = iVar3 - uVar1;
      *param_1 = param_4;
      param_1[1] = param_1[1] + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar2,uVar1);
      param_2 = param_2 + uVar1;
    } while (iVar3 != 0);
  }
  if (param_3 != iVar3) {
    uVar1 = param_3 - iVar3;
  }
  return uVar1;
}


