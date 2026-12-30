// FUN_0c10fde0 @ 0xc10fde0  (thumb)

void FUN_0c10fde0(uint param_1)

{
  uint uVar1;
  byte *unaff_r4;
  ushort *unaff_r5;
  
  uVar1 = (uint)*unaff_r5;
  if ((param_1 == 6) || (uVar1 != 0xff)) {
    if (param_1 != uVar1) {
      return;
    }
    if (uVar1 == 3) {
      if (((unaff_r4 == (byte *)0x0) || (*unaff_r4 != 0)) || (0x25 < *(ushort *)(unaff_r4 + 2))) {
        FUN_0c06b0e8(3,0x2c64d2bd,0x2c64efe3);
      }
      else {
        func_0x0c4349f0(iRam200bbcdc + 3,unaff_r4 + 4);
      }
    }
    *unaff_r5 = 0xff;
    if (unaff_r4 != (byte *)0x0) {
      unaff_r4 = (byte *)(uint)*unaff_r4;
    }
    uRam200bbc30 = SUB41(unaff_r4,0);
  }
  else if (param_1 == 5) {
    if (puRam200bbb88 == (undefined4 *)0x0) {
      return;
    }
    if ((code *)*puRam200bbb88 == (code *)0x0) {
      return;
    }
    (*(code *)*puRam200bbb88)();
    return;
  }
  category_on_create(uRam200bb7ec);
  return;
}


