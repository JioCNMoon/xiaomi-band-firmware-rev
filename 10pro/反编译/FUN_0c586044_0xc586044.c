// FUN_0c586044 @ 0xc586044  (thumb)

void FUN_0c586044(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int iVar5;
  int iVar6;
  int unaff_r11;
  int iVar7;
  int in_s15;
  undefined8 unaff_d8;
  undefined4 unaff_s18;
  
  *(int *)(unaff_r7 + 0x4c) = (int)((float)(longlong)in_s15 + (float)((ulonglong)unaff_d8 >> 0x20));
  *(int *)(unaff_r7 + 0x44) = param_4 - param_2;
  iVar3 = *(int *)(unaff_r7 + 0x14);
  *(undefined4 *)(iVar3 + 0x1c) = unaff_s18;
  *(float *)(iVar3 + 0x20) = (float)(longlong)param_4;
  *(int *)(iVar3 + 0x24) = (int)unaff_d8;
  *(float *)(iVar3 + 0x28) = (float)(longlong)param_4;
  func_0x0c4c9440();
  *(undefined4 *)(unaff_r7 + 0x138) = unaff_r6;
  func_0x0c4c8e88();
  iVar3 = *(int *)(unaff_r4 + 0x38);
  if (*(char *)(iVar3 + 0x9c) == '\0') {
    return;
  }
  *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x60;
  func_0x0c4c8268(unaff_r7 + 0x60);
  func_0x0c4c81a8();
  *(int *)(unaff_r7 + 8) = unaff_r7 + 0x11c;
  func_0x0c4c8268(unaff_r7 + 0x11c);
  func_0x0c4c81a8();
  iVar5 = unaff_r11 + (*(int *)(unaff_r7 + 0x10) + -0x14) / 2;
  iVar6 = iVar3 + 0xc;
  *(int *)(unaff_r7 + 0xc) = iVar3 + 0x8c;
  while ((iVar1 = *(int *)(iVar6 + -0xc), iVar1 == 0 || (*(int *)(iVar3 + 0xc) < 1))) {
LAB_0c586192:
    iVar3 = iVar3 + 0x14;
    iVar5 = iVar5 + *(int *)(unaff_r7 + 0x10);
    iVar6 = iVar6 + 0x14;
    if (iVar3 == *(int *)(unaff_r7 + 0xc)) {
      return;
    }
  }
  iVar4 = 0;
  do {
    *(int *)(unaff_r7 + 0x50) = iVar5;
    *(int *)(unaff_r7 + 0x58) = iVar5 + 0x14;
    iVar7 = iVar1 + iVar4 * 0xc;
    *(int *)(unaff_r7 + 0x54) = *(int *)(iVar1 + iVar4 * 0xc) + unaff_r5;
    iVar2 = *(int *)(iVar7 + 4) + unaff_r5;
    *(int *)(unaff_r7 + 0x5c) = iVar2 + -1;
    if (*(int *)(iVar7 + 4) < *(int *)(iVar1 + iVar4 * 0xc)) {
LAB_0c58612e:
      if (*(int *)(iVar3 + 0xc) <= iVar4 + 1) goto LAB_0c586192;
    }
    else {
      if (*(byte *)(iVar7 + 8) < 3) {
        func_0x0c4c8350();
        goto LAB_0c58612e;
      }
      if (*(byte *)(iVar7 + 8) != 3) goto LAB_0c58612e;
      *(int *)(unaff_r7 + 0x5c) = iVar2 + -2;
      func_0x0c4c8350();
      if (*(int *)(iVar3 + 0xc) <= iVar4 + 1) goto LAB_0c586192;
    }
    iVar4 = iVar4 + 1;
    iVar1 = *(int *)(iVar6 + -0xc);
  } while( true );
}


