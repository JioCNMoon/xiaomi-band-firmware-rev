// FUN_0c70e0cc @ 0xc70e0cc  (thumb)

undefined4 FUN_0c70e0cc(void)

{
  int iVar1;
  code *in_r3;
  uint uVar2;
  undefined4 *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  code *unaff_r8;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (0x10 < unaff_r6) {
LAB_0c70e0d4:
      iVar1 = (*in_r3)();
      unaff_r6 = unaff_r6 - 0x10;
      if (iVar1 == 0) {
        iVar1 = unaff_r4[3];
        if (iVar1 == 0) {
          iVar1 = 0x2cc205e4;
        }
LAB_0c70e0fe:
        unaff_r4[3] = iVar1;
        return 0;
      }
      uVar2 = unaff_r4[2] - 0x10;
      unaff_r4[2] = uVar2;
      if (0x10 < unaff_r6) {
        if (uVar2 < 0x10) {
          iVar1 = unaff_r4[3];
          if (iVar1 == 0) {
            iVar1 = 0x2cc205d4;
          }
          goto LAB_0c70e0fe;
        }
        in_r3 = (code *)*unaff_r4;
        goto LAB_0c70e0d4;
      }
      if (uVar2 < unaff_r6) {
        iVar1 = unaff_r4[3];
        if (iVar1 == 0) {
          iVar1 = 0x2cc205d4;
        }
        unaff_r4[3] = iVar1;
        return 0;
      }
      unaff_r8 = (code *)*unaff_r4;
    }
    iVar1 = (*unaff_r8)();
  }
  else {
    iVar1 = FUN_0c70d48c();
  }
  if (iVar1 == 0) {
    iVar1 = unaff_r4[3];
    if (iVar1 == 0) {
      iVar1 = 0x2cc205e4;
    }
    unaff_r4[3] = iVar1;
    return 0;
  }
  unaff_r4[2] = unaff_r4[2] - unaff_r6;
  *(undefined4 *)(unaff_r5 + 4) = unaff_r4[1];
  *(undefined4 *)(unaff_r5 + 0xc) = unaff_r4[3];
  return 1;
}


