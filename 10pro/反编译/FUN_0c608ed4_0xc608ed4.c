// FUN_0c608ed4 @ 0xc608ed4  (thumb)

bool FUN_0c608ed4(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  
  iVar1 = FUN_0c60cf24();
  if (iVar1 == 0) {
    iVar1 = *param_2;
    if (iVar1 != 0) {
      uVar4 = FUN_0c12bc8c(2);
      FUN_0c12b9ac(uVar4,0x2cb3a534,iVar1);
      FUN_0c12bc8c(2);
      FUN_0c12b678();
    }
    uVar4 = FUN_0c12bc8c(2);
    FUN_0c12b9ac(uVar4,0x2ccbbf4c,0x2cc048c4);
    FUN_0c12bc8c(2);
    FUN_0c12b678();
  }
  else {
    FUN_0c609eb4(iVar1,&UNK_0c6c87b1,0);
    FUN_0c609dbc(iVar1,extraout_r1,param_1,param_1 >> 0x1f);
    FUN_0c609f5c(iVar1,param_2);
    iVar2 = FUN_0c60ac00(iVar1,2,1,0,0,0);
    iVar3 = FUN_0c6099c8(iVar1,0xffffffff);
    if (iVar2 == 0) {
      FUN_0c61d138();
      return iVar3 == 0;
    }
    FUN_0c608434(iVar1);
    FUN_0c61d138(iVar1);
  }
  return true;
}


