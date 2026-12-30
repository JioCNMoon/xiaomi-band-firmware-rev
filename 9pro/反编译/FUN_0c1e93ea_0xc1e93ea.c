// FUN_0c1e93ea @ 0xc1e93ea  (thumb)

void FUN_0c1e93ea(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 unaff_r5;
  int unaff_r6;
  
  *(undefined1 *)(unaff_r6 + param_2) = unaff_r5;
  iVar1 = FUN_0c41d874(0x2c670e5f,0);
  if (iVar1 != 0) {
    FUN_0c09996e(0x200c8ad8);
    iRam200a1d04 = FUN_0c450d58(0x2c672ffc,5);
    if (iRam200a1d04 < 0) {
      FUN_0c06b0e8(3,0x2c6854a8,0x2c68549b,0x2c6891c4);
    }
    iRam200a1d38 = FUN_0c450d58(0x2c64a5c0,5);
    if (iRam200a1d38 < 0) {
      FUN_0c06b0e8(3,0x2c6854d7,0x2c68549b,0x2c6891c4);
    }
    FUN_0c06e82c(20000);
    uRam200c8ac0 = FUN_0c3dbca6(0x2c64afbc,&UNK_0c269395,0);
    uRam200c8ad5 = 0;
    FUN_0c1f203c();
  }
  return;
}


