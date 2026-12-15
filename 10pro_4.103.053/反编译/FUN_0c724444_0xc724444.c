// FUN_0c724444 @ 0xc724444  (thumb)

void FUN_0c724444(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 in_d7;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_18 = 0x2cdd776c;
  uRam2010bf10 = in_d7;
  FUN_0ca4ef40(6,0,0x2cc807c0,0x2cc805e4);
  uRam200de954 = 1;
  uStack_30._0_4_ = 0;
  iVar1 = FUN_0c287824(0x2cd80e80,0,&uStack_30,1,0);
  if (-1 < iVar1) {
    uStack_30._0_4_ = 0;
    uStack_30._4_4_ = 0;
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_30 = FUN_0c287754();
    uVar3 = (uint)uRam2cd80e84;
    uStack_20 = 0xffffffff;
    uStack_28 = 0xffffffffffffffff;
    uStack_1c = 2;
    uVar2 = FUN_0c287554(iVar1,&uStack_30,uVar3);
    if (uVar2 == uVar3) {
      FUN_0ca4ef40(6,0,0x2cc80754,0x2cc805e4,0x2cdd7750,2);
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc8078c,0x2cc805e4,0x2cdd7750,2);
    }
    FUN_0c2874e0(iVar1);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc80718,0x2cc805e4,0x2cdd7750,iVar1);
  return;
}


