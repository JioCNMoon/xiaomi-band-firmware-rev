// FUN_0c585fdc @ 0xc585fdc  (thumb)

void FUN_0c585fdc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r11;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 unaff_d8;
  float fVar8;
  undefined4 uVar9;
  undefined4 unaff_s18;
  undefined4 uStack00000000;
  
  uStack00000000 = *(undefined4 *)(unaff_r7 + 0x160);
  func_0x0c4c8030(unaff_r7 + 0x18);
  iVar6 = (int)(float)unaff_d8;
  iVar2 = *(int *)(unaff_r7 + 0x1c);
  iVar1 = iVar2 / 2;
  fVar8 = (float)((ulonglong)unaff_d8 >> 0x20);
  iVar7 = (int)(fVar8 - (float)(longlong)iVar1);
  *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x18) + iVar6;
  iVar4 = (*(int *)(unaff_r7 + 4) + *(int *)(unaff_r7 + 0xc)) - iVar2;
  *(int *)(unaff_r7 + 0x4c) = (int)(fVar8 + (float)(longlong)iVar1);
  *(int *)(unaff_r7 + 0x44) = iVar7;
  *(int *)(unaff_r7 + 0x40) = iVar6;
  if (iVar4 < iVar7) {
    iVar1 = iVar4 - iVar1;
  }
  else {
    iVar4 = *(int *)(unaff_r7 + 0xc) + iVar2;
    if (iVar4 <= iVar7) goto LAB_0c586060;
    iVar1 = iVar1 + iVar4;
  }
  unaff_d8 = CONCAT44((float)(longlong)iVar4,(float)unaff_d8);
  *(int *)(unaff_r7 + 0x4c) = (int)((float)(longlong)iVar2 + fVar8);
  *(int *)(unaff_r7 + 0x44) = iVar1;
LAB_0c586060:
  iVar1 = *(int *)(unaff_r7 + 0x14);
  *(undefined4 *)(iVar1 + 0x1c) = unaff_s18;
  uVar9 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  *(undefined4 *)(iVar1 + 0x20) = uVar9;
  *(int *)(iVar1 + 0x24) = (int)unaff_d8;
  *(undefined4 *)(iVar1 + 0x28) = uVar9;
  func_0x0c4c9440();
  *(undefined4 *)(unaff_r7 + 0x138) = unaff_r6;
  func_0x0c4c8e88();
  iVar1 = *(int *)(unaff_r4 + 0x38);
  if (*(char *)(iVar1 + 0x9c) == '\0') {
    return;
  }
  *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x60;
  func_0x0c4c8268(unaff_r7 + 0x60);
  func_0x0c4c81a8();
  *(int *)(unaff_r7 + 8) = unaff_r7 + 0x11c;
  func_0x0c4c8268(unaff_r7 + 0x11c);
  func_0x0c4c81a8();
  iVar2 = unaff_r11 + (*(int *)(unaff_r7 + 0x10) + -0x14) / 2;
  iVar4 = iVar1 + 0xc;
  *(int *)(unaff_r7 + 0xc) = iVar1 + 0x8c;
  while ((iVar6 = *(int *)(iVar4 + -0xc), iVar6 == 0 || (*(int *)(iVar1 + 0xc) < 1))) {
LAB_0c586192:
    iVar1 = iVar1 + 0x14;
    iVar2 = iVar2 + *(int *)(unaff_r7 + 0x10);
    iVar4 = iVar4 + 0x14;
    if (iVar1 == *(int *)(unaff_r7 + 0xc)) {
      return;
    }
  }
  iVar7 = 0;
  do {
    *(int *)(unaff_r7 + 0x50) = iVar2;
    *(int *)(unaff_r7 + 0x58) = iVar2 + 0x14;
    iVar5 = iVar6 + iVar7 * 0xc;
    *(int *)(unaff_r7 + 0x54) = *(int *)(iVar6 + iVar7 * 0xc) + unaff_r5;
    iVar3 = *(int *)(iVar5 + 4) + unaff_r5;
    *(int *)(unaff_r7 + 0x5c) = iVar3 + -1;
    if (*(int *)(iVar5 + 4) < *(int *)(iVar6 + iVar7 * 0xc)) {
LAB_0c58612e:
      if (*(int *)(iVar1 + 0xc) <= iVar7 + 1) goto LAB_0c586192;
    }
    else {
      if (*(byte *)(iVar5 + 8) < 3) {
        func_0x0c4c8350();
        goto LAB_0c58612e;
      }
      if (*(byte *)(iVar5 + 8) != 3) goto LAB_0c58612e;
      *(int *)(unaff_r7 + 0x5c) = iVar3 + -2;
      func_0x0c4c8350();
      if (*(int *)(iVar1 + 0xc) <= iVar7 + 1) goto LAB_0c586192;
    }
    iVar7 = iVar7 + 1;
    iVar6 = *(int *)(iVar4 + -0xc);
  } while( true );
}


