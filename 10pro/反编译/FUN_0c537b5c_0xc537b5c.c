// FUN_0c537b5c @ 0xc537b5c  (thumb)

void FUN_0c537b5c(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int *piVar9;
  int *piVar10;
  undefined4 unaff_r11;
  
  iVar2 = FUN_0c9a131c();
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x28) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x24);
    }
  }
  FUN_0c130ab8(0x20119910,iVar2 + 8,0x40);
  if (*(byte *)(*unaff_r6 + 0x10) == 0) {
    FUN_0c130d20(6,0x2cbcc9e8,0x2cbcc9dc,0x2cd2f3b8);
    *(undefined4 *)(unaff_r7 + 0x10) = 0x20119aac;
  }
  else {
    iVar2 = *unaff_r5;
    *(uint *)(unaff_r7 + 0x1c) = (uint)*(byte *)(*unaff_r6 + 0x10);
    uVar3 = FUN_0c9a12d0(iVar2);
    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(iVar2 + 0x70);
    *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
    piVar4 = (int *)FUN_0c9d5b4c();
    piVar8 = (int *)piVar4[1];
    iVar2 = *(int *)(unaff_r7 + 0x1c);
    *(undefined4 *)(unaff_r7 + 0x10) = 0x20119aac;
    if (piVar4 != piVar8) {
      uVar6 = (uint)bRam20119aac;
      if (uVar6 == 0) {
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        *(undefined4 *)(unaff_r7 + 4) = unaff_r11;
        iVar7 = 0;
        piVar9 = (int *)0x0;
        piVar10 = (int *)0x0;
        do {
          if (((char)piVar8[0x22] != '\x02') &&
             (((char)piVar8[0x22] != '\0' || (*(char *)((int)piVar8 + 0x91) == '\0')))) {
            *(int *)(unaff_r7 + 0x14) = iVar7;
            *(int **)(unaff_r7 + 0x18) = piVar4;
            iVar5 = func_0x0c4c9518(piVar8 + 2,0x20119950);
            iVar7 = *(int *)(unaff_r7 + 0x1c);
            if (iVar5 == 0) {
              piVar9 = piVar8;
              iVar7 = iVar2;
            }
            *(int *)(unaff_r7 + 0x1c) = iVar7;
            iVar5 = func_0x0c4c9518(piVar8 + 2,0x20119910);
            iVar7 = *(int *)(unaff_r7 + 0x14);
            if (iVar5 == 0) {
              iVar7 = iVar2;
              piVar10 = piVar8;
            }
            piVar4 = *(int **)(unaff_r7 + 0x18);
          }
          piVar8 = (int *)piVar8[1];
        } while (piVar4 != piVar8);
        unaff_r11 = *(undefined4 *)(unaff_r7 + 4);
      }
      else {
        *(undefined4 *)(unaff_r7 + 4) = unaff_r11;
        piVar10 = (int *)0x0;
        piVar9 = (int *)0x0;
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        *(int **)(unaff_r7 + 0x14) = piVar4;
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
        do {
          piVar4 = piVar8 + 2;
          if (((char)piVar8[0x22] == '\x02') &&
             (iVar2 = func_0x0c4c9518(piVar4,0x2cbcc2f4), iVar2 != 0)) {
            iVar2 = func_0x0c4c9518(piVar4,0x20119950);
            uVar1 = *(uint *)(unaff_r7 + 0x1c);
            if (iVar2 == 0) {
              piVar9 = piVar8;
              uVar1 = uVar6;
            }
            *(uint *)(unaff_r7 + 0x1c) = uVar1;
            iVar2 = func_0x0c4c9518(piVar4,0x20119910);
            uVar1 = *(uint *)(unaff_r7 + 0x18);
            if (iVar2 == 0) {
              piVar10 = piVar8;
              uVar1 = uVar6;
            }
            *(uint *)(unaff_r7 + 0x18) = uVar1;
          }
          piVar8 = (int *)piVar8[1];
        } while (*(int **)(unaff_r7 + 0x14) != piVar8);
        unaff_r11 = *(undefined4 *)(unaff_r7 + 4);
        iVar7 = *(int *)(unaff_r7 + 0x18);
      }
      if ((iVar7 != 0) && (*(int *)(unaff_r7 + 0x1c) != 0)) {
        if (((*(int *)(unaff_r7 + 0xc) == *(int *)(unaff_r7 + 8) + -1) || (cRam20119998 != '\0')) &&
           (cRam20119990 != '\0')) {
          FUN_0c130d20(6,0x2cbcca0c,0x2cbcca04,0x2cd2f3b8);
          iVar2 = *piVar9;
          *(int *)piVar9[1] = iVar2;
          cRam20119998 = '\0';
          *(int *)(iVar2 + 4) = piVar9[1];
          *piVar9 = 0;
          piVar9[1] = 0;
          *(int **)piVar10[1] = piVar9;
          *piVar9 = (int)piVar10;
          piVar9[1] = piVar10[1];
          piVar10[1] = (int)piVar9;
        }
        else {
          FUN_0c130d20(6,0x2cbcca34,0x2cbcca04,0x2cd2f3b8);
          iVar2 = *piVar9;
          *(int *)piVar9[1] = iVar2;
          *(int *)(iVar2 + 4) = piVar9[1];
          *piVar9 = 0;
          piVar9[1] = 0;
          *(int **)(*piVar10 + 4) = piVar9;
          piVar9[1] = (int)piVar10;
          *piVar9 = *piVar10;
          *piVar10 = (int)piVar9;
        }
      }
    }
  }
  func_0x0c4c7c08(*unaff_r5,0);
  func_0x0c4c8420(*unaff_r5,0x150);
  func_0x0c4c7b20(*unaff_r5,0);
  func_0x0c4c89c0(*unaff_r5,0x2e,0);
  func_0x0c4c7c60(*unaff_r5,0x2e,0);
  func_0x0c4c8ff0(*unaff_r5,0x18,0);
  if (*(int *)(*unaff_r6 + 0x14) < 4) {
    FUN_0c9a0c68(*unaff_r5);
    FUN_0c535f24(*unaff_r5);
    uVar3 = FUN_0c535e64();
    iVar2 = *unaff_r5;
    if (**(char **)(unaff_r7 + 0x10) == '\0') {
      func_0x0c4c8980(unaff_r7 + 0x58,0,0x28);
      *(undefined **)(unaff_r7 + 0x50) = &UNK_0c5f6aa5;
      *(undefined **)(unaff_r7 + 0x54) = &UNK_0c5f5a01;
      FUN_0c9a05b0(iVar2,unaff_r7 + 0x50);
      iVar2 = *unaff_r5;
    }
    FUN_0c9a0aa0(iVar2,uVar3);
  }
  else {
    func_0x0c4c8980(unaff_r7 + 0x30,0,0x20);
    *(undefined **)(unaff_r7 + 0x20) = &UNK_0c5f73b1;
    iVar2 = *unaff_r5;
    *(undefined **)(unaff_r7 + 0x24) = &UNK_0c5f68f9;
    *(undefined **)(unaff_r7 + 0x28) = &UNK_0c5f6759;
    *(undefined **)(unaff_r7 + 0x2c) = &UNK_0c5f66d9;
    FUN_0c9a05b0(iVar2,unaff_r7 + 0x20);
    uVar3 = FUN_0c535e64();
    iVar2 = *unaff_r5;
    if (**(char **)(unaff_r7 + 0x10) == '\0') {
      *(int *)(unaff_r7 + 0x1c) = iVar2;
      func_0x0c4c8980(unaff_r7 + 0x58,0,0x28);
      *(undefined **)(unaff_r7 + 0x54) = &UNK_0c5f5a01;
      *(undefined **)(unaff_r7 + 0x50) = &UNK_0c5f6aa5;
      FUN_0c9a05b0(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x50);
      iVar2 = *unaff_r5;
    }
    *(undefined1 *)(*unaff_r6 + 0x10) = 0;
    FUN_0c9a0aa0(iVar2,uVar3);
    FUN_0c9a2b9c(*unaff_r5,uVar3);
  }
  uRam20119999 = 0;
  FUN_0c537910();
  uRam20119994 = 0;
  cRam20119990 = 0;
  cRam20119998 = 0;
  func_0x0c4c8768(unaff_r11,unaff_r7 + 0x50);
  FUN_0c53694c(unaff_r11,0,0);
  func_0x0c4c8a30(uRam201199a0);
  func_0x0c4c82c0(uRam20119a9c);
  func_0x0c4c80f0(uRam20119a9c);
  return;
}


