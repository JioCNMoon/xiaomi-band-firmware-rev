// FUN_0c725b4c @ 0xc725b4c  (thumb)

void FUN_0c725b4c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int iStack_24;
  
  uStack_38._0_4_ = 0;
  iVar1 = FUN_0c287824(0x2cd80e80,0,&uStack_38,1,0);
  if (-1 < iVar1) {
    uStack_38._0_4_ = 0;
    uStack_38._4_4_ = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    iStack_24 = 0;
    uStack_38 = FUN_0c287754();
    iStack_24 = param_2 + 1;
    uStack_30 = 0xffffffffffffffff;
    uStack_28 = 0xffffffff;
    FUN_0c287554(iVar1,&uStack_38,uRam2cd80e84);
    FUN_0c2874e0(iVar1);
    FUN_0ca4ef40(6,0,0x2cc81140,0x2cc805e4,0x2cdd79dc,iStack_24);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc81100,0x2cc805e4,0x2cdd79dc,iVar1);
  return;
}


