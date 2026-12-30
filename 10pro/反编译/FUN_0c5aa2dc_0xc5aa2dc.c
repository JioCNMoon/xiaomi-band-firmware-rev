// FUN_0c5aa2dc @ 0xc5aa2dc  (thumb)

void FUN_0c5aa2dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 unaff_r4;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 4) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 8) = param_4;
  iVar1 = FUN_0c1101a4(param_1,0xe08,unaff_r7 + 4);
  if (-1 < iVar1) {
    FUN_0c0f9e48();
    FUN_0c130d20(6,0x2cbe71b4,0x2cbe6f9c,0x2cd3e32c);
    iVar1 = aKz(0x2cbe71cc,0x2cb2a0c4);
    if (iVar1 == 0) {
      FUN_0c130d20(6,0x2cbe71e0,0x2cbe6f9c,0x2cd3e32c);
    }
    else {
      FUN_0c12b9ac(iVar1,0x2cbd8ad0,*(undefined4 *)(unaff_r7 + 8));
      FUN_0c12aea0(iVar1);
    }
    return;
  }
  FUN_0c1245bc();
  FUN_0c130d20(6,0x2cbe7184,0x2cbe6f9c,0x2cd3e32c);
  FUN_0c0f9e48();
  return;
}


