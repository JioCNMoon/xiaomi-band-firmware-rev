// FUN_0c557cdc @ 0xc557cdc  (thumb)

void FUN_0c557cdc(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *unaff_r5;
  int unaff_r7;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  *(undefined2 *)(unaff_r7 + 0x10) = param_4;
  *(undefined2 *)(unaff_r7 + 8) = param_3;
  uVar1 = func_0x0c4c7a40();
  iVar4 = *unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x14) = uVar1;
  func_0x0c4c9520(uVar1,0,iVar4 << 5);
  FUN_0c130d20(3,0x2cbd5810,0x2cbd4ddc,0x2cd369b4);
  if (0 < *unaff_r5) {
    iVar4 = 0;
    do {
      iVar6 = *(int *)(unaff_r7 + 0x14);
      uVar1 = func_0x0c4c7a40(0x40);
      iVar5 = iVar4 * 0x20;
      *(undefined4 *)(iVar6 + iVar5) = uVar1;
      func_0x0c4c9520(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + iVar5),0,0x40);
      iVar6 = iRam2011cbb4;
      iVar2 = (iRam2011cbb0 + -1) - iVar4;
      iVar8 = *(int *)(unaff_r7 + 0x14) + iVar5;
      *(undefined1 *)(iVar8 + 0x18) = 1;
      iVar3 = iVar6 + iVar2 * 0xa0;
      *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar3 + 0x84);
      *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar3 + 0x90);
      iVar8 = *(int *)(unaff_r7 + 0x14) + iVar5;
      *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar6 + iVar2 * 0xa0);
      *(undefined4 *)(iVar8 + 0x14) = 0;
      iVar2 = *(int *)(unaff_r7 + 0x14) + iVar5;
      uVar7 = *(uint *)(iVar2 + 0x10);
      iVar6 = *(int *)(iVar2 + 0x14);
      *(uint *)(iVar2 + 0x10) = uVar7 * 1000;
      *(uint *)(iVar2 + 0x14) =
           (iVar6 + ((((iVar6 << 5 | uVar7 >> 0x1b) - iVar6) - (uint)(uVar7 * 0x20 < uVar7)) * 4 |
                    uVar7 * 0x1f >> 0x1e) + (uint)CARRY4(uVar7 * 0x7c,uVar7)) * 8 |
           uVar7 * 0x7d >> 0x1d;
      iVar4 = iVar4 + 1;
      FUN_0c130ab8(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + iVar5),iVar3 + 4,0x40);
      *(undefined1 *)(*(int *)(unaff_r7 + 0x14) + iVar5 + 4) = 0;
      iVar6 = iRam2011cbb0;
      *(undefined1 *)(*(int *)(unaff_r7 + 0x14) + iVar5 + 8) = 5;
    } while (iVar4 < iVar6);
  }
  FUN_0c130d20(3,0x2cbd5830,0x2cbd4ddc,0x2cd369b4);
  iVar4 = FUN_0c9e5204();
  if (iVar4 < 0) {
    FUN_0c130d20(3,0x2cbd53ac,0x2cbd4ddc,0x2cd369b4);
  }
  iVar4 = *(int *)(unaff_r7 + 0x14);
  if (0 < iRam2011cbb0) {
    iVar2 = 0;
    iVar6 = iRam2011cbb0;
    do {
      while (iVar3 = iVar2 * 0x20, *(int *)(iVar4 + iVar3) != 0) {
        func_0x0c4c7aa8();
        iVar6 = iRam2011cbb0;
        iVar2 = iVar2 + 1;
        *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + iVar3) = 0;
        iVar4 = *(int *)(unaff_r7 + 0x14);
        if (iVar6 <= iVar2) goto LAB_0c557e12;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar6);
  }
LAB_0c557e12:
  if (iVar4 != 0) {
    func_0x0c4c7aa8(iVar4);
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
  }
  uRam2011cb84 = 1;
  FUN_0c557a84();
  return;
}


