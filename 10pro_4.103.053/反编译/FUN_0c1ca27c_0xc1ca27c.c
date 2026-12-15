// FUN_0c1ca27c @ 0xc1ca27c  (thumb)

void FUN_0c1ca27c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined2 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined1 auStack_98 [128];
  
  func_0x0c596e18(auStack_98,0,0x80);
  func_0x0c596e18(&uStack_d8,0,0x40);
  uStack_ec = 0;
  uStack_e8 = 0;
  uStack_e4 = 0;
  uStack_e0 = 0;
  uStack_dc = 0;
  FUN_0c347c04(param_2,&uStack_ec);
  uVar2 = 0x2cd653dc;
  if (param_3 != 1) {
    uVar2 = 0x2cd5610c;
  }
  FUN_0ca468b8(auStack_98,0x2cbc33cc,&uStack_ec,uVar2);
  switch(param_4) {
  case 0:
    if (cRam200ce54c == '\0') {
      FUN_0ca468b8(&uStack_d8,0x2cbc33e4,param_5);
    }
    else {
      iVar1 = FUN_0c34a994(uRam200fde64,param_2,param_3,1);
      uVar2 = 0x2cbc33c4;
      if (iVar1 == 0) {
        uVar2 = 0x2cbcc51c;
      }
      FUN_0ca468b8(&uStack_d8,0x2cbc3408,param_5,uVar2);
    }
    break;
  case 1:
    FUN_0ca468b8(&uStack_d8,0x2cbc3430,param_5);
    break;
  case 2:
    uStack_d8 = uRam2cbc3454;
    uStack_d4 = uRam2cbc3458;
    uStack_d0 = uRam2cbc345c;
    uStack_cc._0_3_ = (undefined3)uRam2cbc3460;
    break;
  case 3:
    FUN_0ca468b8(&uStack_d8,0x2cbc3464,param_5);
    break;
  case 4:
    uStack_d8 = uRam2cbc3478;
    uStack_d4 = uRam2cbc347c;
    uStack_d0 = uRam2cbc3480;
    uStack_cc = uRam2cbc3484;
    uStack_c8 = uRam2cbc3488;
  }
  FUN_0ca4ee80(auStack_98,&uStack_d8);
  FUN_0ca4ef40(6,0,0x2cbc2518,auStack_98);
  return;
}


