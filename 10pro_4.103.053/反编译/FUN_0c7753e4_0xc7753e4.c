// FUN_0c7753e4 @ 0xc7753e4  (thumb)

void FUN_0c7753e4(undefined2 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined1 auStack_1c8 [4];
  undefined1 auStack_1c4 [12];
  undefined2 uStack_1b8;
  undefined1 uStack_1b6;
  undefined2 uStack_1b0;
  undefined1 uStack_1a8;
  uint uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined1 auStack_f8 [228];
  
  if (cRam200e3608 == '\0') {
    FUN_0ca4ef40(6,0,0x2cc8e5c0,0x2cca1904,0x2cddccd0);
    return;
  }
  func_0x0c596e18(auStack_1c8,0,0xd0);
  FUN_0ca4ef40(6,0,0x2cc8c068,0x2cca1904,0x2cddccd0,param_2);
  uRam200e3609 = (undefined1)param_2;
  uStack_1b0 = 0x201;
  uStack_1b8 = param_1;
  uStack_1b6 = uRam200e3609;
  FUN_0c773818(auStack_1c8,auStack_1c4);
  FUN_0c773660(&uStack_1e0);
  uStack_1a0 = uStack_1e0;
  uStack_19c = uStack_1dc;
  uStack_198 = uStack_1d8;
  uStack_194 = uStack_1d4;
  uStack_1a8 = (undefined1)uStack_1e0;
  if ((uStack_1e0 & 0xff) != 0) {
    uStack_1a8 = 1;
  }
  uStack_190 = uStack_1d0;
  uStack_18c = uStack_1cc;
  if (param_2 == 0) {
    uRam2010e5c8 = 1;
    iVar1 = FUN_0c9000b4(0x10);
  }
  else {
    if (param_2 == 3) {
      uRam2010e5c8 = 0;
    }
    iVar1 = FUN_0c9000b4(0x10);
  }
  if (((-1 < iVar1) || (iVar1 = FUN_0c9000b4(0x15), -1 < iVar1)) &&
     (iVar1 = FUN_0c7735c4(iVar1,0x1a,0x14,auStack_1c8,0xd0), iVar1 == 0)) {
    if (param_2 == 0) {
      uVar2 = 60000;
    }
    else {
      uVar2 = 3000;
    }
    FUN_0c280bc0(0x2010e568,0xc7752a5,uVar2,0,uVar2,0);
    return;
  }
  FUN_0c280a18(0x2010e568);
  FUN_0ca4ef40(4,0,0x2cc8da24,0x2cca1904,0x2cddccb8);
  cRam200e3608 = 0;
  iVar1 = FUN_0c76b7dc(4);
  if (iVar1 == 0) {
    func_0x0c596e18(auStack_f8,0,0xe0);
    auStack_f8[0] = 10;
    FUN_0c774c08(auStack_f8);
  }
  else {
    FUN_0c77499c(iVar1,0xff000a,0);
  }
  cRam200e3608 = 1;
  return;
}


