// FUN_0c25bf80 @ 0xc25bf80  (thumb)

void FUN_0c25bf80(undefined2 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [4];
  undefined1 auStack_cc [12];
  undefined2 uStack_c0;
  undefined1 uStack_be;
  undefined2 uStack_b8;
  char cStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  
  if (cRam200a6487 == '\0') {
    FUN_0c06b0e8(6,0x2c6b1cab,0x2c6bf31a,0x2c6b3d68);
  }
  else {
    func_0x0c4349c0(auStack_d0,0,0xb8);
    FUN_0c06b0e8(6,0x2c64288c,0x2c6bf31a,0x2c6b3d68,param_2);
    uRam200a6485 = (undefined1)param_2;
    uStack_b8 = 0x201;
    uStack_c0 = param_1;
    uStack_be = uRam200a6485;
    FUN_0c2587ce(auStack_d0,auStack_cc);
    FUN_0c25a744(&uStack_e8);
    uStack_a8 = uStack_e8;
    uVar2 = uStack_a8;
    uStack_a4 = uStack_e4;
    uStack_a0 = uStack_e0;
    uStack_9c = uStack_dc;
    uStack_a8._0_1_ = (char)uStack_e8;
    if ((char)uStack_a8 != '\0') {
      uStack_a8._0_1_ = '\x01';
    }
    uStack_98 = uStack_d8;
    uStack_94 = uStack_d4;
    if (param_2 == 0) {
      uRam200cd6fc = 1;
    }
    else if (param_2 == 3) {
      uRam200cd6fc = 0;
    }
    cStack_b0 = (char)uStack_a8;
    uStack_a8 = uVar2;
    iVar1 = FUN_0c25a2cc(0x1a,0x14,auStack_d0,0xb8);
    if (iVar1 == 0) {
      uVar2 = 60000;
      if (param_2 != 0) {
        uVar2 = 3000;
      }
      FUN_0c099a74(0x200c8e00,&UNK_0c2dbf2d,uVar2,0,uVar2,0);
    }
    else {
      FUN_0c25bf2c(0x200c8e00);
    }
  }
  return;
}


