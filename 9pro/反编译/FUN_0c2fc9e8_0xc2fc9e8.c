//  @ 0xc2fc9e8  (thumb)

int FUN_0c2fc9e8(undefined4 param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  ushort uVar6;
  uint uVar7;
  code *pcVar8;
  int *piVar9;
  int unaff_r7;
  uint *unaff_r8;
  uint unaff_r9;
  
  *(undefined4 *)(unaff_r7 + 0x1c) = param_2;
  *(byte *)(unaff_r7 + 0x34) = (byte)((uint)(param_3 << 0x13) >> 0x1f);
  iVar2 = FUN_0c2f9ffc();
  if (iVar2 < 0) {
LAB_0c2fcc66:
    iVar4 = *(int *)(unaff_r7 + 0x30);
    if (iVar4 == 0) {
      return iVar2;
    }
    goto LAB_0c2fcd3c;
  }
  piVar9 = *(int **)(unaff_r7 + 0x20);
  if (piVar9 != (int *)0x0) goto LAB_0c2fca10;
  uVar5 = 0x7e;
  uVar3 = 0x2c6f0661;
LAB_0c2fca0c:
  func_0x0c064b8a(uVar3,uVar5,0);
LAB_0c2fca10:
  uVar7 = *(ushort *)((int)piVar9 + 0xe) & 0xf;
  if ((*(char *)(unaff_r7 + 0x34) != '\0') && (uVar7 == 8)) {
    return -0x28;
  }
  if ((0x84U >> uVar7 & 1) == 0) {
    *(undefined4 *)(unaff_r7 + 4) = 0;
    iVar2 = FUN_0c2f83b4(piVar9);
    if (-1 < iVar2) {
      func_0x0c4349c0();
      *unaff_r8 = unaff_r9;
      unaff_r8[4] = (uint)piVar9;
      if ((unaff_r9 & 0x800) == 0) {
        uVar6 = *(ushort *)((int)piVar9 + 0xe) & 0xf;
        if (uVar6 == 3) {
          if (*(code **)piVar9[4] != (code *)0x0) {
            iVar2 = (**(code **)piVar9[4])();
            goto LAB_0c2fcc44;
          }
        }
        else {
          if (uVar6 != 1) {
            iVar2 = -6;
            goto LAB_0c2fcc5a;
          }
          if (*(code **)piVar9[4] != (code *)0x0) {
            iVar2 = (**(code **)piVar9[4])();
            goto LAB_0c2fcc44;
          }
        }
      }
      else {
        iVar2 = func_0x0c2fede8();
LAB_0c2fcc44:
        if (iVar2 == -0x15) {
          iVar2 = func_0x0c2fede8();
        }
        if (iVar2 < 0) goto LAB_0c2fcc5a;
      }
      iVar4 = *(int *)(unaff_r7 + 0x30);
      if (iVar4 == 0) {
        return 0;
      }
      goto LAB_0c2fcc0c;
    }
LAB_0c2fcc5a:
    unaff_r8[4] = 0;
    FUN_0c2f9d84(piVar9);
    goto LAB_0c2fcc66;
  }
  FUN_0c2f9d84(piVar9);
  if (*(int *)(unaff_r7 + 0x30) != 0) {
    func_0x0c0707a4();
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
  }
  piVar9 = (int *)0x200d3060;
  do {
    iVar2 = func_0x0c069dfc(0x200acdd0);
    if (iVar2 < 0) {
      func_0x0c06b0e8(3,0x2c5dadd9,0x2c6f09c1);
      goto LAB_0c2fca5a;
    }
    uVar7 = uRam200d3060 + 1;
    uRam200d3060 = uVar7;
    func_0x0c069e8c(0x200acdd0);
    func_0x0c068350(unaff_r7 + 0xc,0x10,0x2c6f066f,uVar7 & 0xffffff);
    iVar2 = func_0x0c2ffc1c(unaff_r7 + 0xc,unaff_r7 + 0x38,1);
  } while (-1 < iVar2);
  if (iVar2 != -2) {
    uVar5 = 0x6f;
    uVar3 = 0x2c6f067e;
    goto LAB_0c2fca0c;
  }
  iVar4 = func_0x0c067596(unaff_r7 + 0xc);
  if (iVar4 == 0) {
LAB_0c2fca5a:
    func_0x0c06b0e8(3,0x2c6f0695,0x2c6f09e8);
    return -0xc;
  }
  *(uint *)(unaff_r7 + 4) = unaff_r9 & 2;
  piVar9 = (int *)func_0x0c071140(0x28);
  if (piVar9 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c6f06c8,0x2c6f097e);
    iVar2 = -0xc;
    goto LAB_0c2fcae8;
  }
  iVar2 = func_0x0c30275c();
  if (iVar2 < 0) {
    func_0x0c06b0e8(3,0x2c6f06f5,0x2c6f097e);
    goto LAB_0c2fcb24;
  }
  iVar2 = *piVar9;
  if (((iVar2 == 0) || (*(int *)(iVar2 + 0x10) == 0)) ||
     (pcVar8 = *(code **)(*(int *)(iVar2 + 0x10) + 0x10), pcVar8 == (code *)0x0)) {
    uVar5 = 0x51;
    uVar3 = 0x2c6f071e;
    goto LAB_0c2fca0c;
  }
  iVar2 = (*pcVar8)(iVar2,unaff_r7 + 0x38);
  if (iVar2 < 0) {
    func_0x0c06b0e8(3,0x2c5d9cb8,0x2c6f097e,-iVar2);
LAB_0c2fcb24:
    func_0x0c0707a4(piVar9);
LAB_0c2fcae8:
    func_0x0c06b0e8(3,0x2c6f0785,0x2c6f098b,-iVar2);
  }
  else {
    if (*(char *)(unaff_r7 + 0x38) == '\0') {
      func_0x0c06b0e8(3,0x2c5d9cb8,0x2c6f097e,-iVar2);
      iVar2 = -0x13;
      goto LAB_0c2fcb24;
    }
    if ((*(int *)(unaff_r7 + 4) != 0) &&
       ((*(int *)(*(int *)(*piVar9 + 0x10) + 0xc) == 0 || (*(char *)(unaff_r7 + 0x3a) == '\0')))) {
      func_0x0c06b0e8(3,0x2c6f0731,0x2c6f097e);
      iVar2 = -0xd;
      goto LAB_0c2fcb24;
    }
    func_0x0c064c94(piVar9 + 4);
    piVar9[2] = *(int *)(unaff_r7 + 0x40);
    sVar1 = *(short *)(unaff_r7 + 0x48);
    piVar9[3] = -1;
    piVar9[1] = (int)sVar1;
    uVar3 = uRam200b0840;
    *(bool *)((int)piVar9 + 0x22) = (unaff_r9 & 2) == 0;
    iVar2 = func_0x0c070d58(uVar3,0x20);
    piVar9[9] = iVar2;
    if (iVar2 == 0) {
      func_0x0c06b0e8(3,0x2c6f0758,0x2c6f097e);
      iVar2 = -0xc;
      goto LAB_0c2fcb24;
    }
    iVar2 = func_0x0c4703f0(iVar4,0x2c6f0a24,piVar9);
    if (-1 < iVar2) {
      iVar2 = func_0x0c2fcdc4();
      if (iVar2 < 0) {
        func_0x0c06b0e8(3,0x2c5d9b46,0x2c6f09e8,iVar4);
        func_0x0c2ffd28(iVar4);
      }
      else {
        iVar2 = func_0x0c2ffd28(iVar4);
        if (-1 < iVar2) {
LAB_0c2fcc0c:
          func_0x0c0707a4(iVar4);
          return 0;
        }
        func_0x0c06b0e8(3,0x2c6f07a9,0x2c6f09e8,iVar4);
      }
      goto LAB_0c2fcd3c;
    }
    func_0x0c06b0e8(3,0x2c5d9865,0x2c6f098b,-iVar2);
    func_0x0c03fbc8(piVar9);
  }
  func_0x0c06b0e8(3,0x2c6f07cd,0x2c6f09e8);
LAB_0c2fcd3c:
  func_0x0c0707a4(iVar4);
  return iVar2;
}


