// FUN_0c5b232c @ 0xc5b232c  (thumb)

undefined4 FUN_0c5b232c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r8;
  char in_ZR;
  
  if (in_ZR == '\0') {
    FUN_0c175d9c(param_1,*(undefined4 *)(unaff_r8 + 4));
    iVar1 = FUN_0c1760c8();
    if (iVar1 == 0) goto LAB_0c5b22e0;
    hKRF((int)*(undefined8 *)(unaff_r8 + 0x10));
    iVar1 = FUN_0c1760c8();
    if (iVar1 == 0) goto LAB_0c5b22e0;
    uVar2 = FUN_0c67ddb8(*(undefined1 *)(unaff_r8 + 0x20));
    hKRF(uVar2,iVar1);
    iVar1 = FUN_0c1760c8();
    if (iVar1 == 0) goto LAB_0c5b22e0;
    uVar2 = FUN_0c67ddd8(*(undefined4 *)(unaff_r8 + 0x24));
    hKRF(uVar2,iVar1);
    iVar1 = FUN_0c5b1164();
    if (-1 < iVar1) {
      uVar2 = 0;
      goto LAB_0c5b22f2;
    }
    FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3f580);
  }
  else {
LAB_0c5b22e0:
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f580);
  }
  uVar2 = 0xffffffff;
LAB_0c5b22f2:
  png_set_keep_unknown_chunks();
  return uVar2;
}


