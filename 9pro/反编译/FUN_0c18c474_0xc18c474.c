// FUN_0c18c474 @ 0xc18c474  (thumb)

void FUN_0c18c474(void)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  code *pcVar2;
  int unaff_r6;
  int unaff_r8;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (unaff_r5 != 6) {
      return;
    }
    if (1 < unaff_r6 - 0x1fU) {
      return;
    }
    (**(code **)(*unaff_r4 + 0x3c))();
    *(undefined4 *)(unaff_r8 + 0x20) = 0x18;
    *(undefined4 *)(unaff_r8 + 0x24) = 0;
    return;
  }
  if (unaff_r6 == 0x1f) {
    pcVar2 = *(code **)(*unaff_r4 + 0x5c);
    FUN_0c441034();
    iVar1 = (*pcVar2)();
    if (-1 < iVar1) {
      return;
    }
  }
  else {
    if (unaff_r6 != 0x20) goto LAB_0c18c4a8;
    pcVar2 = *(code **)(*unaff_r4 + 0x5c);
    FUN_0c441034();
    iVar1 = (*pcVar2)();
    if (-1 < iVar1) {
      FUN_0c06b0e8();
      FUN_0c06b0e8();
      FUN_0c06b0e8();
      FUN_0c06b0e8();
      FUN_0c06b0e8();
      FUN_0c06b0e8();
      FUN_0c06b0e8();
      FUN_0c06b0e8();
      return;
    }
  }
  (**(code **)(*unaff_r4 + 0x3c))();
  if (iVar1 != -1) {
    return;
  }
LAB_0c18c4a8:
  FUN_0c06b0e8(6,0x2c672257,0x2c671465);
  return;
}


