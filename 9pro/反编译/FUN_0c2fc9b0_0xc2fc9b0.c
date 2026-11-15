//  @ 0xc2fc9b0  (thumb)

int FUN_0c2fc9b0(uint *param_1,int param_2,uint param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ushort uVar4;
  uint *puVar5;
  uint uVar6;
  code *pcVar7;
  int *piVar8;
  uint unaff_r11;
  bool bVar9;
  undefined1 auStack_cc [16];
  int iStack_bc;
  int *piStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  uint *puStack_a8;
  byte bStack_a4;
  char acStack_a0 [2];
  char cStack_9e;
  int iStack_98;
  short sStack_90;
  
  if (param_2 == 0) {
    return -0x16;
  }
  bVar9 = (param_3 & 6) != 0;
  puVar5 = param_4;
  if (bVar9) {
    puVar5 = param_5;
  }
  if (bVar9) {
    unaff_r11 = *puVar5;
  }
  piStack_b8 = (int *)0x0;
  uStack_b4 = 0;
  uStack_b0 = 0;
  uStack_ac = 0;
  puStack_a8 = (uint *)0x0;
  if (!bVar9) {
    unaff_r11 = 0x1b6;
  }
  bStack_a4 = (byte)((param_3 << 0x13) >> 0x1f);
  iStack_bc = param_2;
  iVar1 = FUN_0c2f9ffc(&iStack_bc);
  if (iVar1 < 0) {
LAB_0c2fcc66:
    param_4 = puStack_a8;
    if (puStack_a8 == (uint *)0x0) {
      return iVar1;
    }
    goto LAB_0c2fcd3c;
  }
  piVar8 = piStack_b8;
  if (piStack_b8 != (int *)0x0) goto LAB_0c2fca10;
  uVar3 = 0x7e;
  uVar2 = 0x2c6f0661;
LAB_0c2fca0c:
  func_0x0c064b8a(uVar2,uVar3,0);
LAB_0c2fca10:
  uVar6 = *(ushort *)((int)piVar8 + 0xe) & 0xf;
  if ((bStack_a4 != 0) && (uVar6 == 8)) {
    return -0x28;
  }
  if ((0x84U >> uVar6 & 1) == 0) {
    iVar1 = FUN_0c2f83b4(piVar8,param_3);
    if (-1 < iVar1) {
      func_0x0c4349c0(param_1,0,0x18);
      *param_1 = param_3;
      param_1[4] = (uint)piVar8;
      if ((param_3 & 0x800) == 0) {
        uVar4 = *(ushort *)((int)piVar8 + 0xe) & 0xf;
        if (uVar4 == 3) {
          if (*(code **)piVar8[4] != (code *)0x0) {
            iVar1 = (**(code **)piVar8[4])(param_1,uStack_ac,param_3,unaff_r11 & ~(uint)param_4);
            goto LAB_0c2fcc44;
          }
        }
        else {
          if (uVar4 != 1) {
            iVar1 = -6;
            goto LAB_0c2fcc5a;
          }
          if (*(code **)piVar8[4] != (code *)0x0) {
            iVar1 = (**(code **)piVar8[4])(param_1);
            goto LAB_0c2fcc44;
          }
        }
      }
      else {
        iVar1 = func_0x0c2fede8(param_1,uStack_ac);
LAB_0c2fcc44:
        if (iVar1 == -0x15) {
          iVar1 = func_0x0c2fede8(param_1,uStack_ac);
        }
        if (iVar1 < 0) goto LAB_0c2fcc5a;
      }
      param_4 = puStack_a8;
      if (puStack_a8 == (uint *)0x0) {
        return 0;
      }
      goto LAB_0c2fcc0c;
    }
LAB_0c2fcc5a:
    param_1[4] = 0;
    FUN_0c2f9d84(piVar8);
    goto LAB_0c2fcc66;
  }
  FUN_0c2f9d84(piVar8);
  if (puStack_a8 != (uint *)0x0) {
    func_0x0c0707a4();
    puStack_a8 = (uint *)0x0;
  }
  piVar8 = (int *)0x200d3060;
  param_4 = (uint *)0x2c6f066f;
  do {
    iVar1 = func_0x0c069dfc(0x200acdd0);
    if (iVar1 < 0) {
      func_0x0c06b0e8(3,0x2c5dadd9,0x2c6f09c1);
      goto LAB_0c2fca5a;
    }
    unaff_r11 = uRam200d3060 + 1;
    uRam200d3060 = unaff_r11;
    func_0x0c069e8c(0x200acdd0);
    func_0x0c068350(auStack_cc,0x10,0x2c6f066f,unaff_r11 & 0xffffff);
    iVar1 = func_0x0c2ffc1c(auStack_cc,acStack_a0,1);
  } while (-1 < iVar1);
  if (iVar1 != -2) {
    uVar3 = 0x6f;
    uVar2 = 0x2c6f067e;
    goto LAB_0c2fca0c;
  }
  param_4 = (uint *)func_0x0c067596(auStack_cc);
  if (param_4 == (uint *)0x0) {
LAB_0c2fca5a:
    func_0x0c06b0e8(3,0x2c6f0695,0x2c6f09e8);
    return -0xc;
  }
  uVar6 = param_3 & 2;
  unaff_r11 = (uint)(uVar6 == 0);
  piVar8 = (int *)func_0x0c071140(0x28);
  if (piVar8 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c6f06c8,0x2c6f097e);
    iVar1 = -0xc;
    goto LAB_0c2fcae8;
  }
  iVar1 = func_0x0c30275c(param_2,unaff_r11,piVar8);
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c6f06f5,0x2c6f097e,param_2,-iVar1);
    goto LAB_0c2fcb24;
  }
  iVar1 = *piVar8;
  if (((iVar1 == 0) || (*(int *)(iVar1 + 0x10) == 0)) ||
     (pcVar7 = *(code **)(*(int *)(iVar1 + 0x10) + 0x10), pcVar7 == (code *)0x0)) {
    uVar3 = 0x51;
    uVar2 = 0x2c6f071e;
    goto LAB_0c2fca0c;
  }
  iVar1 = (*pcVar7)(iVar1,acStack_a0);
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c5d9cb8,0x2c6f097e,-iVar1);
LAB_0c2fcb24:
    func_0x0c0707a4(piVar8);
LAB_0c2fcae8:
    func_0x0c06b0e8(3,0x2c6f0785,0x2c6f098b,-iVar1);
  }
  else {
    if (acStack_a0[0] == '\0') {
      func_0x0c06b0e8(3,0x2c5d9cb8,0x2c6f097e,-iVar1);
      iVar1 = -0x13;
      goto LAB_0c2fcb24;
    }
    if ((uVar6 != 0) && ((*(int *)(*(int *)(*piVar8 + 0x10) + 0xc) == 0 || (cStack_9e == '\0')))) {
      func_0x0c06b0e8(3,0x2c6f0731,0x2c6f097e);
      iVar1 = -0xd;
      goto LAB_0c2fcb24;
    }
    func_0x0c064c94(piVar8 + 4);
    piVar8[2] = iStack_98;
    piVar8[3] = -1;
    piVar8[1] = (int)sStack_90;
    uVar2 = uRam200b0840;
    *(bool *)((int)piVar8 + 0x22) = uVar6 == 0;
    iVar1 = func_0x0c070d58(uVar2,0x20);
    piVar8[9] = iVar1;
    if (iVar1 == 0) {
      func_0x0c06b0e8(3,0x2c6f0758,0x2c6f097e);
      iVar1 = -0xc;
      goto LAB_0c2fcb24;
    }
    iVar1 = func_0x0c4703f0(param_4,0x2c6f0a24,piVar8);
    if (-1 < iVar1) {
      iVar1 = func_0x0c2fcdc4(param_1,param_4,param_3 & 0xffffffc3);
      if (iVar1 < 0) {
        func_0x0c06b0e8(3,0x2c5d9b46,0x2c6f09e8,param_4,iVar1);
        func_0x0c2ffd28(param_4);
      }
      else {
        iVar1 = func_0x0c2ffd28(param_4);
        if (-1 < iVar1) {
LAB_0c2fcc0c:
          func_0x0c0707a4(param_4);
          return 0;
        }
        func_0x0c06b0e8(3,0x2c6f07a9,0x2c6f09e8,param_4,iVar1);
      }
      goto LAB_0c2fcd3c;
    }
    func_0x0c06b0e8(3,0x2c5d9865,0x2c6f098b,-iVar1);
    func_0x0c03fbc8(piVar8);
  }
  func_0x0c06b0e8(3,0x2c6f07cd,0x2c6f09e8,param_2,param_4,iVar1);
LAB_0c2fcd3c:
  func_0x0c0707a4(param_4);
  return iVar1;
}


