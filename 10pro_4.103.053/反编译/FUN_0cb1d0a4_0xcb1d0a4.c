// FUN_0cb1d0a4 @ 0xcb1d0a4  (thumb)

undefined4 FUN_0cb1d0a4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_1e4;
  undefined1 auStack_1e0 [256];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [128];
  
  func_0x0cbbb510(auStack_98,0,0x80);
  uStack_9c = 0x80;
  iVar1 = FUN_0c61b36c(4,auStack_98,&uStack_9c);
  if (iVar1 == 0) {
    FUN_0cb2a138(0x2cd12e28,0x2cbbff2c,0x2cd12dd0,0x2ce929f8,0x47,uStack_9c);
    func_0x0cbbb510(&uStack_bc,0,0x20);
    uStack_c0 = 0x20;
    iVar1 = FUN_0c61b36c(2,&uStack_bc,&uStack_c0);
    if (iVar1 == 0) {
      FUN_0cb2a138(0x2cd12e98,0x2cbbff2c,0x2cd12dd0,0x2ce929f8,0x4c,uStack_c0);
      uStack_d0 = uStack_bc;
      uStack_cc = uStack_b8;
      uStack_c8 = uStack_b4;
      uStack_c4 = uStack_b0;
      uStack_e0 = uStack_ac;
      uStack_dc = uStack_a8;
      uStack_d8 = uStack_a4;
      uStack_d4 = uStack_a0;
      func_0x0cbbb510(auStack_1e0,0,0x100);
      uStack_1e4 = 0x100;
      iVar1 = FUN_0cb2baca(auStack_98,uStack_9c,auStack_1e0,&uStack_1e4,&uStack_e0,0x10);
      if (iVar1 == 0) {
        iVar1 = FUN_0cb2baca(auStack_1e0,uStack_1e4,param_1,param_2,&uStack_d0,0x10);
        if (iVar1 == 0) {
          FUN_0cb2a138(0x2cd12fc4,0x2cbbff2c,0x2cd12dd0,0x2ce929f8,0x57);
          uVar2 = 0;
        }
        else {
          FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd12dd0,0x2ce929f8,0x56,0x2cd12f40);
          uVar2 = 0x11;
        }
      }
      else {
        FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd12dd0,0x2ce929f8,0x55,0x2cd12ec4);
        uVar2 = 0x11;
      }
    }
    else {
      FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd12dd0,0x2ce929f8,0x4b,0x2cd12e50);
      uVar2 = 99;
    }
  }
  else {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd12dd0,0x2ce929f8,0x46,0x2cd12de4);
    uVar2 = 99;
  }
  return uVar2;
}


