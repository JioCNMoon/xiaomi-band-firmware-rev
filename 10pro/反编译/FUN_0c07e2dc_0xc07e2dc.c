// FUN_0c07e2dc @ 0xc07e2dc  (thumb)

undefined4 FUN_0c07e2dc(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  if (*param_1 == 0) {
    iVar2 = param_1[2];
    iVar4 = param_1[4];
    iVar5 = (param_1[3] - param_1[1]) + 1;
    iVar1 = FUN_0c07e944(iVar5,(char)param_1[5]);
    iVar2 = (iVar4 - iVar2) + 1;
    uVar6 = iVar2 * iVar1;
    iVar1 = FUN_0c07ea70(iVar5,iVar2,(char)param_1[5],0);
    *param_1 = iVar1;
    if (iVar1 != 0) {
      if (uVar6 < 0x400) {
        uVar6 = 1;
      }
      else {
        uVar6 = uVar6 >> 10;
      }
      iRam201032a8 = iRam201032a8 + uVar6;
      iVar1 = FUN_0c0a953c((char)param_1[5]);
      if (iVar1 != 0) {
        FUN_0c07eedc(*param_1,0);
      }
      return *(undefined4 *)(*param_1 + 0x10);
    }
    FUN_0c0a9fa0(2,0x2cb34d88,0x1df,0x2cce0664,0x2cb34e08);
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(*param_1 + 0x10);
  }
  return uVar3;
}


