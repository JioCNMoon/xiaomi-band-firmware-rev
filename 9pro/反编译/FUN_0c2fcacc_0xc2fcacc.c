//  @ 0xc2fcacc  (thumb)

int FUN_0c2fcacc(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  short sVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ushort uVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  int unaff_r6;
  int unaff_r7;
  uint *unaff_r8;
  uint unaff_r9;
  undefined1 uVar9;
  uint unaff_r11;
  char in_ZR;
  
code_r0x0c2fcacc:
  uVar9 = (undefined1)unaff_r11;
  if (in_ZR == '\0') {
    uVar9 = 0;
  }
  *(uint *)(unaff_r7 + 4) = param_4;
  piVar2 = (int *)func_0x0c071140(param_1);
  if (piVar2 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c6f06c8,0x2c6f097e);
    iVar8 = -0xc;
LAB_0c2fcae8:
    func_0x0c06b0e8(3,0x2c6f0785,0x2c6f098b,-iVar8);
  }
  else {
    iVar8 = func_0x0c30275c();
    if (iVar8 < 0) {
      func_0x0c06b0e8(3,0x2c6f06f5,0x2c6f097e);
      goto LAB_0c2fcb24;
    }
    iVar8 = *piVar2;
    if (((iVar8 == 0) || (*(int *)(iVar8 + 0x10) == 0)) ||
       (pcVar7 = *(code **)(*(int *)(iVar8 + 0x10) + 0x10), pcVar7 == (code *)0x0)) {
      uVar4 = 0x51;
      uVar3 = 0x2c6f071e;
      while( true ) {
        func_0x0c064b8a(uVar3,uVar4,0);
        uVar6 = *(ushort *)((int)piVar2 + 0xe) & 0xf;
        if ((*(char *)(unaff_r7 + 0x34) != '\0') && (uVar6 == 8)) {
          return -0x28;
        }
        if ((0x84U >> uVar6 & 1) == 0) break;
        FUN_0c2f9d84(piVar2);
        if (*(int *)(unaff_r7 + 0x30) != 0) {
          func_0x0c0707a4();
          *(undefined4 *)(unaff_r7 + 0x30) = 0;
        }
        piVar2 = (int *)0x200d3060;
        do {
          iVar8 = func_0x0c069dfc(0x200acdd0);
          if (iVar8 < 0) {
            func_0x0c06b0e8(3,0x2c5dadd9,0x2c6f09c1);
            goto LAB_0c2fca5a;
          }
          unaff_r11 = uRam200d3060 + 1;
          uRam200d3060 = unaff_r11;
          func_0x0c069e8c(0x200acdd0);
          func_0x0c068350(unaff_r7 + 0xc,0x10,0x2c6f066f,unaff_r11 & 0xffffff);
          iVar8 = func_0x0c2ffc1c(unaff_r7 + 0xc,unaff_r7 + 0x38,1);
        } while (-1 < iVar8);
        if (iVar8 == -2) goto LAB_0c2fcab0;
        uVar4 = 0x6f;
        uVar3 = 0x2c6f067e;
      }
      *(undefined4 *)(unaff_r7 + 4) = 0;
      iVar8 = FUN_0c2f83b4(piVar2);
      if (-1 < iVar8) {
        func_0x0c4349c0();
        *unaff_r8 = unaff_r9;
        unaff_r8[4] = (uint)piVar2;
        if ((unaff_r9 & 0x800) == 0) {
          uVar5 = *(ushort *)((int)piVar2 + 0xe) & 0xf;
          if (uVar5 == 3) {
            if (*(code **)piVar2[4] != (code *)0x0) {
              iVar8 = (**(code **)piVar2[4])();
              goto LAB_0c2fcc44;
            }
          }
          else {
            if (uVar5 != 1) {
              iVar8 = -6;
              goto LAB_0c2fcc5a;
            }
            if (*(code **)piVar2[4] != (code *)0x0) {
              iVar8 = (**(code **)piVar2[4])();
              goto LAB_0c2fcc44;
            }
          }
        }
        else {
          iVar8 = func_0x0c2fede8();
LAB_0c2fcc44:
          if (iVar8 == -0x15) {
            iVar8 = func_0x0c2fede8();
          }
          if (iVar8 < 0) goto LAB_0c2fcc5a;
        }
        unaff_r6 = *(int *)(unaff_r7 + 0x30);
        if (unaff_r6 == 0) {
          return 0;
        }
LAB_0c2fcc0c:
        func_0x0c0707a4(unaff_r6);
        return 0;
      }
LAB_0c2fcc5a:
      unaff_r8[4] = 0;
      FUN_0c2f9d84(piVar2);
      unaff_r6 = *(int *)(unaff_r7 + 0x30);
      if (unaff_r6 == 0) {
        return iVar8;
      }
      goto LAB_0c2fcd3c;
    }
    iVar8 = (*pcVar7)(iVar8,unaff_r7 + 0x38);
    if (iVar8 < 0) {
      func_0x0c06b0e8(3,0x2c5d9cb8,0x2c6f097e,-iVar8);
LAB_0c2fcb24:
      func_0x0c0707a4(piVar2);
      goto LAB_0c2fcae8;
    }
    if (*(char *)(unaff_r7 + 0x38) == '\0') {
      func_0x0c06b0e8(3,0x2c5d9cb8,0x2c6f097e,-iVar8);
      iVar8 = -0x13;
      goto LAB_0c2fcb24;
    }
    if ((*(int *)(unaff_r7 + 4) != 0) &&
       ((*(int *)(*(int *)(*piVar2 + 0x10) + 0xc) == 0 || (*(char *)(unaff_r7 + 0x3a) == '\0')))) {
      func_0x0c06b0e8(3,0x2c6f0731,0x2c6f097e);
      iVar8 = -0xd;
      goto LAB_0c2fcb24;
    }
    func_0x0c064c94(piVar2 + 4);
    piVar2[2] = *(int *)(unaff_r7 + 0x40);
    sVar1 = *(short *)(unaff_r7 + 0x48);
    piVar2[3] = -1;
    piVar2[1] = (int)sVar1;
    uVar3 = uRam200b0840;
    *(undefined1 *)((int)piVar2 + 0x22) = uVar9;
    iVar8 = func_0x0c070d58(uVar3,0x20);
    piVar2[9] = iVar8;
    if (iVar8 == 0) {
      func_0x0c06b0e8(3,0x2c6f0758,0x2c6f097e);
      iVar8 = -0xc;
      goto LAB_0c2fcb24;
    }
    iVar8 = func_0x0c4703f0(unaff_r6,0x2c6f0a24,piVar2);
    if (-1 < iVar8) {
      iVar8 = func_0x0c2fcdc4();
      if (iVar8 < 0) {
        func_0x0c06b0e8(3,0x2c5d9b46,0x2c6f09e8,unaff_r6);
        func_0x0c2ffd28(unaff_r6);
      }
      else {
        iVar8 = func_0x0c2ffd28(unaff_r6);
        if (-1 < iVar8) goto LAB_0c2fcc0c;
        func_0x0c06b0e8(3,0x2c6f07a9,0x2c6f09e8,unaff_r6);
      }
      goto LAB_0c2fcd3c;
    }
    func_0x0c06b0e8(3,0x2c5d9865,0x2c6f098b,-iVar8);
    func_0x0c03fbc8(piVar2);
  }
  func_0x0c06b0e8(3,0x2c6f07cd,0x2c6f09e8);
LAB_0c2fcd3c:
  func_0x0c0707a4(unaff_r6);
  return iVar8;
LAB_0c2fcab0:
  unaff_r6 = func_0x0c067596(unaff_r7 + 0xc);
  if (unaff_r6 == 0) {
LAB_0c2fca5a:
    func_0x0c06b0e8(3,0x2c6f0695,0x2c6f09e8);
    return -0xc;
  }
  param_4 = unaff_r9 & 2;
  in_ZR = param_4 == 0;
  param_1 = 0x28;
  if ((bool)in_ZR) {
    unaff_r11 = 1;
  }
  goto code_r0x0c2fcacc;
}


