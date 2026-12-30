// FUN_0c1b863a @ 0xc1b863a  (thumb)

void FUN_0c1b863a(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int iVar5;
  int unaff_r6;
  
  (**(code **)(*(int *)(unaff_r6 + 0x10) + 4))
            (*(int *)(unaff_r6 + 0x10) + 0x10,*(undefined4 *)(unaff_r4 + 0x134));
  if (0xd3 < *(int *)(unaff_r4 + 0x70)) {
    FUN_0c1b64b4(*(undefined4 *)(unaff_r6 + 0x10));
  }
  iVar3 = *(int *)(unaff_r4 + 0x7c);
  iVar1 = *(int *)(unaff_r4 + 0x74);
  if (0 < iVar3) {
    iVar5 = 0;
    do {
      while (iVar4 = *(int *)(iVar1 + iVar5 * 0x10), 0xd3 < iVar4) {
        piVar2 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar4 * 4);
        iVar1 = *piVar2 + -1;
        *piVar2 = iVar1;
        if (iVar1 < 1) {
          FUN_0c1b3ab0();
        }
        iVar3 = *(int *)(unaff_r4 + 0x7c);
        iVar5 = iVar5 + 1;
        iVar1 = *(int *)(unaff_r4 + 0x74);
        if (iVar3 <= iVar5) goto LAB_0c1b8688;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar3);
  }
LAB_0c1b8688:
  (**(code **)(*(int *)(unaff_r6 + 0x10) + 4))(*(int *)(unaff_r6 + 0x10) + 0x10);
  iVar1 = *(int *)(unaff_r4 + 0x88);
  if (iVar1 < 1) {
    iVar3 = *(int *)(unaff_r4 + 0x80);
  }
  else {
    iVar5 = 0;
    iVar3 = *(int *)(unaff_r4 + 0x80);
    do {
      while (iVar4 = *(int *)(iVar3 + iVar5 * 0x10), 0xd3 < iVar4) {
        piVar2 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar4 * 4);
        iVar1 = *piVar2 + -1;
        *piVar2 = iVar1;
        if (iVar1 < 1) {
          FUN_0c1b3ab0();
        }
        iVar1 = *(int *)(unaff_r4 + 0x88);
        iVar5 = iVar5 + 1;
        iVar3 = *(int *)(unaff_r4 + 0x80);
        if (iVar1 <= iVar5) goto LAB_0c1b86d4;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
LAB_0c1b86d4:
  (**(code **)(*(int *)(unaff_r6 + 0x10) + 4))(*(int *)(unaff_r6 + 0x10) + 0x10,iVar3);
  iVar1 = *(int *)(unaff_r4 + 0xf4);
  if (iVar1 < 1) {
    iVar3 = *(int *)(unaff_r4 + 0xfc);
  }
  else {
    iVar5 = 0;
    iVar3 = *(int *)(unaff_r4 + 0xfc);
    do {
      while (iVar4 = *(int *)(iVar3 + iVar5 * 0x10 + 0xc), 0xd3 < iVar4) {
        piVar2 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar4 * 4);
        iVar1 = *piVar2 + -1;
        *piVar2 = iVar1;
        if (iVar1 < 1) {
          FUN_0c1b3ab0();
        }
        iVar1 = *(int *)(unaff_r4 + 0xf4);
        iVar5 = iVar5 + 1;
        iVar3 = *(int *)(unaff_r4 + 0xfc);
        if (iVar1 <= iVar5) goto LAB_0c1b8722;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
LAB_0c1b8722:
  (**(code **)(*(int *)(unaff_r6 + 0x10) + 4))(*(int *)(unaff_r6 + 0x10) + 0x10,iVar3);
  iVar1 = *(int *)(unaff_r4 + 0x140);
  if (iVar1 < 1) {
    iVar3 = *(int *)(unaff_r4 + 0x148);
  }
  else {
    iVar5 = 0;
    iVar3 = *(int *)(unaff_r4 + 0x148);
    do {
      while (iVar4 = *(int *)(iVar3 + iVar5 * 8 + 4), 0xd3 < iVar4) {
        piVar2 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar4 * 4);
        iVar1 = *piVar2 + -1;
        *piVar2 = iVar1;
        if (iVar1 < 1) {
          FUN_0c1b3ab0();
        }
        iVar1 = *(int *)(unaff_r4 + 0x140);
        iVar5 = iVar5 + 1;
        iVar3 = *(int *)(unaff_r4 + 0x148);
        if (iVar1 <= iVar5) goto LAB_0c1b876e;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
LAB_0c1b876e:
  (**(code **)(*(int *)(unaff_r6 + 0x10) + 4))(*(int *)(unaff_r6 + 0x10) + 0x10,iVar3);
  if (*(int *)(unaff_r4 + 0xcc) != unaff_r4 + 0xd0) {
    (**(code **)(*(int *)(unaff_r6 + 0x10) + 4))(*(int *)(unaff_r6 + 0x10) + 0x10);
  }
  if (0xd3 < *(int *)(unaff_r4 + 0x16c)) {
    FUN_0c1b64b4(*(undefined4 *)(unaff_r6 + 0x10));
  }
  FUN_0c21a344(unaff_r4 + 0x174);
  (**(code **)(*(int *)(unaff_r6 + 0x10) + 4))
            (*(int *)(unaff_r6 + 0x10) + 0x10,*(undefined4 *)(unaff_r4 + 0x18c));
  if (*(int *)(unaff_r4 + 4) != 0) {
    iVar1 = *(int *)(unaff_r4 + 0x18);
    piVar2 = *(int **)(unaff_r4 + 0x1c);
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *(undefined4 *)(unaff_r4 + 0x18) = 0;
    *(undefined4 *)(unaff_r4 + 0x1c) = 0;
  }
  (**(code **)(*(int *)(unaff_r6 + 0x10) + 4))(*(int *)(unaff_r6 + 0x10) + 0x10);
  return;
}


