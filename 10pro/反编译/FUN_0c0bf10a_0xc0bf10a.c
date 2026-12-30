// FUN_0c0bf10a @ 0xc0bf10a  (thumb)

void FUN_0c0bf10a(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int iVar7;
  
  iVar1 = func_0x0c0c7f18();
  *(int *)(unaff_r7 + 0x30) = iVar1;
  *(int *)(unaff_r7 + 0x14) = iVar1 + unaff_r11;
  uVar2 = func_0x0c0c7f18();
  *(undefined4 *)(unaff_r7 + 0x30) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x24) = uVar2;
  uVar2 = func_0x0c0c7f18();
  *(undefined4 *)(unaff_r7 + 8) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x30) = uVar2;
  uVar2 = func_0x0c0c7f18();
  *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x30) = uVar2;
  uVar2 = func_0x0c0c7f18();
  *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x30) = uVar2;
  uVar2 = func_0x0c0c7f18();
  iVar1 = *(int *)(unaff_r4 + 0x44);
  *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x30) = uVar2;
  if (iVar1 == 2) {
    iVar3 = ((*(uint *)(unaff_r7 + 0x70) >> 1) - *(int *)(unaff_r7 + 0x14)) +
            *(int *)(unaff_r4 + 0x24);
    iVar7 = *(int *)(unaff_r7 + 0x18) + *(int *)(unaff_r7 + 0x20) + *(int *)(unaff_r4 + 0x20);
    if (unaff_r6 != 0) {
      unaff_r5 = unaff_r9;
    }
    iVar4 = (*(ushort *)(unaff_r4 + 0x50) & 0x7fff) - 1;
    goto LAB_0c0bf228;
  }
  *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + unaff_r11;
  iVar3 = *(int *)(unaff_r4 + 0x1c);
  uVar6 = *(uint *)(unaff_r7 + 0x70) >> 1;
  if (iVar1 == 4) {
    iVar3 = uVar6 + *(int *)(unaff_r7 + 0x24) + iVar3;
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r4 + 0x20);
    iVar7 = *(int *)(unaff_r7 + 0x18) + *(int *)(unaff_r7 + 0x20) + *(int *)(unaff_r7 + 4);
LAB_0c0bf19e:
    iVar4 = (*(ushort *)(unaff_r4 + 0x50) & 0x7fff) - 1;
    if (unaff_r6 == 0) {
      unaff_r5 = -unaff_r5;
    }
    else {
      unaff_r5 = -unaff_r9;
    }
    if (iVar1 == 4) {
LAB_0c0bf228:
      if (unaff_r10 != iVar4) {
        iVar7 = *(int *)(unaff_r4 + 0x28) - (*(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r7 + 0x1c));
        if (unaff_r10 != 0) {
          *(int *)(unaff_r7 + 0x14) = iVar4;
          *(int *)(unaff_r7 + 0x24) = iVar3;
          iVar1 = FUN_0c077b94();
          iVar3 = *(int *)(unaff_r7 + 0x24);
          iVar7 = iVar7 - (unaff_r10 *
                          (iVar1 - (*(int *)(unaff_r7 + 0x20) + *(int *)(unaff_r7 + 0x1c) +
                                    *(int *)(unaff_r7 + 0x18) + *(int *)(unaff_r7 + 0xc)))) /
                          *(int *)(unaff_r7 + 0x14);
        }
      }
      *unaff_r8 = iVar3 + -1;
      unaff_r8[1] = iVar7;
      piVar5 = *(int **)(unaff_r7 + 0xa8);
      *piVar5 = (iVar3 + -1) - unaff_r5;
      piVar5[1] = iVar7;
      return;
    }
  }
  else {
    if (iVar1 == 1) {
      iVar7 = *(int *)(unaff_r7 + 0x20) + uVar6 + *(int *)(unaff_r4 + 0x20);
      iVar3 = *(int *)(unaff_r7 + 0x14) + *(int *)(unaff_r7 + 8) + iVar3;
    }
    else {
      iVar7 = (uVar6 - *(int *)(unaff_r7 + 0x1c)) + *(int *)(unaff_r4 + 0x28);
      iVar3 = *(int *)(unaff_r7 + 0x24) + *(int *)(unaff_r7 + 0x10) + iVar3;
      if (iVar1 == 0) goto LAB_0c0bf19e;
    }
    if (unaff_r6 != 0) {
      unaff_r5 = unaff_r9;
    }
    iVar4 = (*(ushort *)(unaff_r4 + 0x50) & 0x7fff) - 1;
  }
  if (unaff_r10 == iVar4) {
    iVar3 = *(int *)(unaff_r4 + 0x24) - (*(int *)(unaff_r7 + 0x24) + *(int *)(unaff_r7 + 0x10));
  }
  else if (unaff_r10 != 0) {
    *(int *)(unaff_r7 + 0x1c) = iVar3;
    *(int *)(unaff_r7 + 0x20) = iVar4;
    iVar1 = FUN_0c077b80();
    iVar3 = *(int *)(unaff_r7 + 0x1c) +
            (unaff_r10 *
            (iVar1 - (*(int *)(unaff_r7 + 0x14) + *(int *)(unaff_r7 + 0x24) + *(int *)(unaff_r7 + 8)
                     + *(int *)(unaff_r7 + 0x10)))) / *(int *)(unaff_r7 + 0x20);
  }
  *unaff_r8 = iVar3;
  unaff_r8[1] = iVar7;
  piVar5 = *(int **)(unaff_r7 + 0xa8);
  *piVar5 = iVar3;
  piVar5[1] = unaff_r8[1] + unaff_r5;
  return;
}


