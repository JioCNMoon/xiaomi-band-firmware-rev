// FUN_0c42c4e8 @ 0xc42c4e8  (thumb)

void FUN_0c42c4e8(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  uint *unaff_r7;
  int iVar11;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined1 auStack_2b8 [660];
  
  if (in_ZR || in_NG != in_OV) {
    register0x00000054 = (BADSPACEBASE *)auStack_2b8;
  }
  if (!in_ZR && in_NG == in_OV) {
    unaff_r7 = (uint *)((int)register0x00000054 + 0x10);
  }
  puVar7 = unaff_r7 + 0x18;
  FUN_0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c76d839);
  func_0x0c4349c0(puVar7,0,0xd0);
  iVar1 = FUN_0c42c470(puVar7);
  if (iVar1 < 0) {
    *(undefined4 *)register0x00000054 = 0x2c6daa07;
    FUN_0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c76d839);
    FUN_0c06b0e8(6,0x2c6daa30,0x2c6526b4,0x2c76d839);
  }
  *(uint *)register0x00000054 = unaff_r7[0x4a];
  FUN_0c06b0e8(6,0x2c76bffd,0x2c6526b4,0x2c76d839);
  *(uint *)register0x00000054 = (uint)(byte)unaff_r7[0x4b];
  FUN_0c06b0e8(6,0x2c6de494,0x2c6526b4,0x2c76d839);
  *(uint *)((int)register0x00000054 + 0xc) = (int)unaff_r7 + 0xf6;
  *(uint **)((int)register0x00000054 + 8) = unaff_r7 + 0x31;
  *(uint **)register0x00000054 = puVar7;
  *(uint *)((int)register0x00000054 + 4) = (int)unaff_r7 + 0x92;
  FUN_0c06b0e8(6,0x2c6df83d,0x2c6526b4,0x2c76d839);
  if ((char)unaff_r7[0x4b] != '\0') {
    iVar10 = 0;
    FUN_0c06b0e8(6,0x2c6df1ee,0x2c6526b4,0x2c76d839);
    func_0x0c4349c0(unaff_r7 + 0x4c,0,0x44);
    unaff_r7[5] = 0;
    iVar1 = FUN_0c2c8dfc(unaff_r7 + 5);
    if (iVar1 < 0) {
      *(undefined4 *)register0x00000054 = 0x2c6df20a;
      FUN_0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c76d839);
      return;
    }
    unaff_r7[2] = unaff_r7[5];
    *(uint *)register0x00000054 = unaff_r7[5];
    FUN_0c06b0e8(6,0x2c6df22f,0x2c6526b4,0x2c76d839);
    piVar2 = (int *)FUN_0c07110c(unaff_r7[2],0xc);
    unaff_r7[1] = (uint)piVar2;
    unaff_r7[3] = 0;
    piVar9 = piVar2;
    while ((int)unaff_r7[3] < (int)unaff_r7[2]) {
      if (iVar10 != 0) {
        FUN_0c070790(iVar10);
      }
      iVar10 = FUN_0c2c942c(unaff_r7[3]);
      if (iVar10 == 0) {
        *(undefined4 *)register0x00000054 = 0x2c652ea3;
        uVar5 = 0x2c63b1de;
LAB_0c42c718:
        FUN_0c06b0e8(3,uVar5,0x2c6526b4,0x2c76d839);
      }
      else {
        iVar1 = FUN_0c06756c();
        iVar11 = 0;
        *piVar9 = iVar1;
        *(undefined2 *)(piVar9 + 1) = 0;
        iVar1 = FUN_0c2c8b1c(iVar10,unaff_r7 + 0x4c);
        if (iVar1 < 0) {
          uVar5 = 0x2c68aed9;
LAB_0c42c746:
          *(undefined4 *)register0x00000054 = uVar5;
          uVar5 = 0x2c68ae73;
          goto LAB_0c42c718;
        }
        uVar4 = unaff_r7[0x59];
        if (0 < (int)uVar4) {
          *(short *)(piVar9 + 1) = (short)uVar4;
          if (5 < (uVar4 & 0xffff)) {
            uVar5 = 0x2c6df24b;
            goto LAB_0c42c746;
          }
          iVar1 = FUN_0c07110c(uVar4 & 0xffff,8);
          piVar9[2] = iVar1;
          puVar6 = unaff_r7 + 0x4c;
          while( true ) {
            if ((int)(uint)*(ushort *)(piVar9 + 1) <= iVar11) break;
            *(char *)(piVar9[2] + iVar11 * 8) = (char)puVar6[0xe];
            *(undefined1 *)(piVar9[2] + iVar11 * 8 + 1) = *(undefined1 *)((int)puVar6 + 0x39);
            iVar11 = iVar11 + 1;
            puVar6 = (uint *)((int)puVar6 + 2);
          }
          iVar1 = FUN_0c46ead4(*piVar9);
          if (iVar1 == 0) {
            uVar5 = 0x2c6df282;
          }
          else {
            uVar5 = 0x2c6df2ab;
          }
          FUN_0c06b0e8(6,uVar5,0x2c6526b4,0x2c76d839);
        }
      }
      piVar9 = piVar9 + 3;
      unaff_r7[3] = unaff_r7[3] + 1;
    }
    if (iVar10 != 0) {
      FUN_0c070790(iVar10);
    }
    for (iVar1 = 0; iVar1 < (int)unaff_r7[2]; iVar1 = iVar1 + 1) {
      if (*piVar2 != 0) {
        FUN_0c070790();
        *piVar2 = 0;
      }
      if (piVar2[2] != 0) {
        FUN_0c070790();
        piVar2[2] = 0;
      }
      piVar2 = piVar2 + 3;
    }
    if (unaff_r7[1] != 0) {
      FUN_0c070790(unaff_r7[1]);
    }
  }
  uVar4 = unaff_r7[0x4b];
  puVar3 = (undefined4 *)FUN_0c071170(0x40);
  iVar1 = func_0x0c434888(puVar7);
  if (iVar1 != 0) {
    *puVar3 = puVar7;
    *(uint **)((int)register0x00000054 + 4) = puVar7;
    *(undefined4 *)register0x00000054 = 0;
    FUN_0c06b0e8(6,0x2c76c01d,0x2c6526b4,0x2c76d839);
  }
  uVar8 = (uint)(iVar1 != 0);
  iVar1 = func_0x0c434888((int)unaff_r7 + 0x92);
  if (iVar1 != 0) {
    puVar3[uVar8] = (int)unaff_r7 + 0x92U;
    *(uint *)register0x00000054 = uVar8;
    *(uint *)((int)register0x00000054 + 4) = (int)unaff_r7 + 0x92U;
    FUN_0c06b0e8(6,0x2c76c01d,0x2c6526b4,0x2c76d839);
    uVar8 = uVar8 + 1;
  }
  iVar1 = func_0x0c434888(unaff_r7 + 0x31);
  if (iVar1 != 0) {
    puVar3[uVar8] = unaff_r7 + 0x31;
    *(uint *)register0x00000054 = uVar8;
    *(uint **)((int)register0x00000054 + 4) = unaff_r7 + 0x31;
    FUN_0c06b0e8(6,0x2c76c01d,0x2c6526b4,0x2c76d839);
    uVar8 = uVar8 + 1;
  }
  iVar1 = func_0x0c434888((int)unaff_r7 + 0xf6);
  if (iVar1 != 0) {
    puVar3[uVar8] = (int)unaff_r7 + 0xf6U;
    *(uint *)register0x00000054 = uVar8;
    *(uint *)((int)register0x00000054 + 4) = (int)unaff_r7 + 0xf6U;
    FUN_0c06b0e8(6,0x2c76c01d,0x2c6526b4,0x2c76d839);
    uVar8 = uVar8 + 1;
  }
  func_0x0c4349c0(unaff_r7 + 5,0,0x4c);
  func_0x0c4349c0(unaff_r7 + 0x4c,0,0x150);
  unaff_r7[0x4c] = 0x71505;
  *(undefined2 *)(unaff_r7 + 5) = 0x13;
  *(char *)(unaff_r7 + 6) = (char)uVar4;
  *(short *)((int)unaff_r7 + 0x1a) = (short)uVar8;
  unaff_r7[7] = (uint)puVar3;
  func_0x0c4349f0(unaff_r7 + 0x4e,unaff_r7 + 5,0x4c);
  FUN_0c44f53e(unaff_r7 + 0x4c);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0c070790(puVar3);
  }
  return;
}


