// FUN_0c633b7c @ 0xc633b7c  (thumb)

void FUN_0c633b7c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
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
  undefined1 auStack_98 [132];
  
  func_0x0c4c8980(auStack_98,0,0x80);
  func_0x0c4c8980(&uStack_d8,0,0x40);
  uStack_ec = 0;
  uStack_e8 = 0;
  uStack_e4 = 0;
  uStack_e0 = 0;
  uStack_dc = 0;
  FUN_0c2e8f68(param_2,&uStack_ec);
  uVar2 = 0x2cc736ec;
  if (param_3 != 1) {
    uVar2 = 0x2cc6441c;
  }
  FUN_0c12a83c(auStack_98,0x2cc09d18,&uStack_ec,uVar2);
  switch(param_4) {
  case 0:
    if (cRam200dea90 == '\0') {
      FUN_0c12a83c(&uStack_d8,0x2cc09d30,param_5);
    }
    else {
      iVar1 = FUN_0c2f008c(uRam20125660,param_2,param_3,1);
      uVar2 = 0x2cc09d10;
      if (iVar1 == 0) {
        uVar2 = 0x2cbefd34;
      }
      FUN_0c12a83c(&uStack_d8,0x2cc09d54,param_5,uVar2);
    }
    break;
  case 1:
    FUN_0c12a83c(&uStack_d8,0x2cc09d7c,param_5);
    break;
  case 2:
    uStack_d8 = uRam2cc09da0;
    uStack_d4 = uRam2cc09da4;
    uStack_d0 = uRam2cc09da8;
    uStack_cc._0_3_ = (undefined3)uRam2cc09dac;
    break;
  case 3:
    FUN_0c12a83c(&uStack_d8,0x2cc09db0,param_5);
    break;
  case 4:
    uStack_d8 = uRam2cc09dc4;
    uStack_d4 = uRam2cc09dc8;
    uStack_d0 = uRam2cc09dcc;
    uStack_cc = uRam2cc09dd0;
    uStack_c8 = uRam2cc09dd4;
  }
  iVar1 = func_0x0c4c85b0(auStack_98);
  func_0x0c4c7f10(auStack_98 + iVar1,&uStack_d8);
  FUN_0c12a810(0x2cb5a1c0,auStack_98);
  return;
}


