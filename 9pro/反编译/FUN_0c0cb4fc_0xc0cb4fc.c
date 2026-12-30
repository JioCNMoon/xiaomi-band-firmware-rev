// FUN_0c0cb4fc @ 0xc0cb4fc  (thumb)

void FUN_0c0cb4fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int iVar5;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar6;
  int unaff_r11;
  int iVar7;
  int iVar8;
  
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  iVar2 = unaff_r4 / unaff_r8;
  iVar4 = unaff_r4 - unaff_r8 * iVar2;
  iVar7 = *(int *)(unaff_r6 + 0x7c);
  if (iVar4 < 0) {
    iVar2 = iVar2 + -1;
    iVar4 = iVar4 + unaff_r8;
  }
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + iVar2;
    *(int *)(*(int *)(unaff_r6 + 0x7c) + 8) =
         iVar2 * (param_1 + *(int *)(unaff_r7 + 0x14)) + *(int *)(*(int *)(unaff_r6 + 0x7c) + 8);
  }
  *(undefined4 *)(unaff_r7 + 8) = param_4;
  iVar2 = unaff_r9 + iVar2;
  *(int *)(unaff_r7 + 0xc) = unaff_r11 + *(int *)(unaff_r7 + 0x10);
  FUN_0c0cb33c();
  iVar3 = *(int *)(unaff_r7 + 8);
  iVar7 = *(int *)(unaff_r7 + 0xc);
  if (iVar3 != iVar7) {
    iVar6 = (unaff_r5 * 0x100) / unaff_r8;
    iVar5 = unaff_r5 * 0x100 - unaff_r8 * iVar6;
    if (iVar5 < 0) {
      iVar6 = iVar6 + -1;
    }
    if (iVar5 < 0) {
      iVar5 = iVar5 + unaff_r8;
    }
    *(int *)(unaff_r7 + 0xc) = iVar6 + 1;
    do {
      iVar4 = iVar4 + iVar5;
      iVar8 = *(int *)(unaff_r6 + 0x7c);
      iVar1 = iVar6;
      if (unaff_r8 <= iVar4) {
        iVar4 = iVar4 - unaff_r8;
        iVar1 = *(int *)(unaff_r7 + 0xc);
      }
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + iVar1;
        *(int *)(*(int *)(unaff_r6 + 0x7c) + 8) =
             *(int *)(*(int *)(unaff_r6 + 0x7c) + 8) + iVar1 * 0x100;
      }
      *(int *)(unaff_r7 + 4) = iVar3;
      iVar2 = iVar2 + iVar1;
      *(int *)(unaff_r7 + 8) = iVar7 + *(int *)(unaff_r7 + 0x10);
      FUN_0c0cb33c();
      iVar3 = *(int *)(unaff_r7 + 4);
      iVar7 = *(int *)(unaff_r7 + 8);
    } while (iVar3 != iVar7);
  }
  iVar4 = *(int *)(unaff_r7 + 0x14);
  iVar7 = *(int *)(unaff_r6 + 0x7c);
  if (iVar7 != 0) {
    iVar2 = *(int *)(unaff_r7 + 0x44) - iVar2;
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + iVar2;
    *(uint *)(*(int *)(unaff_r6 + 0x7c) + 8) =
         iVar2 * ((0x100 - iVar4) + (*(uint *)(unaff_r7 + 0x40) & 0xff)) +
         *(int *)(*(int *)(unaff_r6 + 0x7c) + 8);
  }
  return;
}


