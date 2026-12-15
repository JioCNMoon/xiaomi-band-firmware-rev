// FUN_0c1e8934 @ 0xc1e8934  (thumb)

void FUN_0c1e8934(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined2 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_a0 [132];
  
  func_0x0c596e18(auStack_a0,0,0x80);
  func_0x0c596e18(&uStack_e0,0,0x40);
  uStack_f4 = 0;
  uStack_f0 = 0;
  uStack_ec = 0;
  uStack_e8 = 0;
  uStack_e4 = 0;
  FUN_0c347c04(param_2,&uStack_f4);
  uVar1 = 0x2cd653dc;
  if (param_3 != 1) {
    uVar1 = 0x2cd5610c;
  }
  FUN_0ca468b8(auStack_a0,0x2cbc33cc,&uStack_f4,uVar1);
  switch(param_4) {
  case 0:
    FUN_0ca468b8(&uStack_e0,0x2cbc33e4,param_5);
    break;
  case 1:
    FUN_0ca468b8(&uStack_e0,0x2cbc3430,param_5);
    break;
  case 2:
    uStack_e0 = uRam2cbc3454;
    uStack_dc = uRam2cbc3458;
    uStack_d8 = uRam2cbc345c;
    uStack_d4._0_3_ = (undefined3)uRam2cbc3460;
    break;
  case 3:
    FUN_0ca468b8(&uStack_e0,0x2cbc3464,param_5);
    break;
  case 4:
    uStack_e0 = uRam2cbc3478;
    uStack_dc = uRam2cbc347c;
    uStack_d8 = uRam2cbc3480;
    uStack_d4 = uRam2cbc3484;
    uStack_d0 = uRam2cbc3488;
  }
  FUN_0ca4ee80(auStack_a0,&uStack_e0);
  FUN_0ca4ef40(6,0,0x2cbd02a8,0x2cbcb8a4,0x2ccd019c,0x2cd7a464,auStack_a0);
  return;
}


