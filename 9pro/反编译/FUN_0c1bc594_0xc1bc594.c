//  @ 0xc1bc594  (thumb)

/* WARNING: Instruction at (ram,0x0c23c7cc) overlaps instruction at (ram,0x0c23c7ca)
    */

void FUN_0c1bc594(int param_1)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined *puVar6;
  uint uVar7;
  undefined4 uVar8;
  short sVar9;
  ushort uVar10;
  uint extraout_r1;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  undefined4 in_cr4;
  uint uStack_40;
  
  iVar3 = FUN_0c1baf70();
  if (iVar3 != 0) {
    return;
  }
  if (param_1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 4);
  }
  uStack_40 = FUN_0c1bae24(param_1,0);
  piVar4 = (int *)FUN_0c1bae32(param_1,0);
  if (iVar3 == 0) {
LAB_0c1bc5d6:
    FUN_0c1bc476(param_1,uStack_40,piVar4);
    return;
  }
  iVar5 = watch_sleep(iVar3);
  puVar6 = (undefined *)FUN_0c1bb024(iVar3);
  if (((uStack_40 & 0x6000) == 0x2000) &&
     (iVar14 = (int)(short)((ushort)uStack_40 & 0x9fff), iVar14 < 0x7d1)) {
    if (1000 < iVar14) {
      iVar14 = 1000 - iVar14;
    }
    uStack_40 = (uint)(short)((iVar14 * iVar5) / 100);
  }
  if ((((uint)piVar4 & 0x6000) == 0x2000) &&
     (iVar14 = (int)(short)((ushort)piVar4 & 0x9fff), iVar14 < 0x7d1)) {
    if (1000 < iVar14) {
      iVar14 = 1000 - iVar14;
    }
    piVar4 = (int *)(int)(short)((iVar14 * (int)puVar6) / 100);
  }
  uVar7 = func_0x0c44f230(param_1);
  uVar11 = uVar7;
  uVar2 = func_0x0c44f220(param_1);
  sVar1 = *(short *)(param_1 + 0x14);
  sVar9 = *(short *)(param_1 + 0x18) + 1;
  uVar10 = *(short *)(param_1 + 0x1a) + 1;
  uVar13 = (uint)uVar10;
  iVar15 = (int)(short)(sVar9 - sVar1);
  iVar14 = (int)(short)(uVar10 - *(short *)(param_1 + 0x16));
  if (((uVar7 & 0x6000) == 0x2000) &&
     (iVar17 = (int)(short)((ushort)uVar7 & 0x9fff), iVar17 < 0x7d1)) {
    if (1000 < iVar17) {
      iVar17 = 1000 - iVar17;
    }
    uVar11 = (uint)(short)((iVar17 * iVar15) / 100);
  }
  if (((uVar2 & 0x6000) == 0x2000) && (iVar17 = (int)(short)(uVar2 & 0x9fff), iVar17 < 0x7d1)) {
    if (1000 < iVar17) {
      iVar17 = 1000 - iVar17;
    }
    uVar2 = (ushort)((iVar14 * iVar17) / 100);
  }
  uVar2 = (short)piVar4 + uVar2;
  uVar12 = uStack_40 + uVar11 & 0xffff;
  uVar7 = (uint)uVar2;
  uStack_40 = (uint)(short)(uStack_40 + uVar11);
  iVar17 = func_0x0c44f210(param_1);
  piVar4 = (int *)(int)(short)uVar2;
  if (iVar17 == 0) {
    iVar3 = watch_stress(iVar3,0);
    if (iVar3 == 1) {
      uStack_40 = (uint)(short)((sVar1 - sVar9) + (short)iVar5 + (short)uVar12);
    }
    goto LAB_0c1bc5d6;
  }
  iVar17 = iVar17 + -2;
  switch(iVar17) {
  case 1:
    func_0x0c06b0e8(iVar17,0x2c6a722f);
    iVar3 = *piVar4;
    iVar5 = iVar3 + 1;
    if (10 < iVar5) {
      iVar5 = 0xb;
    }
    *(int *)(iVar14 + 0x14) = iVar5;
    func_0x0c06b0e8(6,0x2c6a7254,0x2c6a5183,0x2c6a8281,iVar3,iVar5);
    iVar15 = *(int *)(iVar14 + 0x14) * 0x1c;
    if (*(int *)(iVar14 + 0x18) != 0) {
      func_0x0c1d8498();
      *(undefined4 *)(iVar14 + 0x18) = 0;
    }
    iVar3 = func_0x0c1d78e8(iVar15);
    *(int *)(iVar14 + 0x18) = iVar3;
    if (iVar3 != 0) {
      func_0x0c066740(iVar3,iVar15);
      iVar15 = 0;
      uStack_40 = 0x1c;
      goto code_r0x0c23c798;
    }
    uVar13 = *(uint *)(iVar14 + 0x14);
  case 0:
    func_0x0c06b0e8(3,0x2c6a7285,0x2c6a70b6,0x2c6a8281,uVar13,iVar15);
    uVar12 = 0x2c6a5183;
    func_0x0c06b0e8(6,0x2c6a72b8,0x2c6a5183,0x2c6a8356);
    iVar17 = iVar14;
    uVar7 = extraout_r1;
    goto code_r0x0c23c782;
  case 2:
    iVar14 = 0;
code_r0x0c23c798:
    piVar4 = (int *)0x2c6ba5dc;
    puVar6 = &UNK_0c2bb791;
    while( true ) {
      uVar12 = *(uint *)(iVar14 + 0x14);
      uVar13 = uVar12 - 1;
code_r0x0c23c7a2:
      if ((int)uVar13 <= iVar15) break;
      iVar3 = func_0x0c237528(iVar15);
      iVar5 = uStack_40 * iVar15;
      *(undefined1 *)(*(int *)(iVar14 + 0x18) + iVar5 + 8) = *(undefined1 *)(iVar3 + 8);
      iVar15 = iVar15 + 1;
      *(undefined4 *)(*(int *)(iVar14 + 0x18) + iVar5 + 0x10) = 1;
      *(int **)(*(int *)(iVar14 + 0x18) + iVar5) = piVar4;
      *(int **)(*(int *)(iVar14 + 0x18) + iVar5 + 4) = piVar4;
      *(undefined **)(*(int *)(iVar14 + 0x18) + iVar5 + 0x18) = puVar6;
    }
    if (10 < (int)uVar12) {
      if (uVar12 == 0xb) {
        func_0x0c06b0e8(6,0x2c6a72d2,0x2c6a5183,0x2c6a8281);
        *(undefined4 *)(*(int *)(iVar14 + 0x14) * 0x1c + *(int *)(iVar14 + 0x18) + -0xc) = 10;
        *(undefined1 *)(*(int *)(iVar14 + 0x14) * 0x1c + *(int *)(iVar14 + 0x18) + -0x14) = 0;
        *(undefined4 *)(*(int *)(iVar14 + 0x14) * 0x1c + *(int *)(iVar14 + 0x18) + -0x1c) =
             0x2c6ba5dc;
        *(undefined4 *)(*(int *)(iVar14 + 0x14) * 0x1c + *(int *)(iVar14 + 0x18) + -0x18) =
             0x2c6ba5dc;
        *(undefined4 *)(*(int *)(iVar14 + 0x14) * 0x1c + *(int *)(iVar14 + 0x18) + -4) = 0;
      }
      goto code_r0x0c23c7f2;
    }
    uVar13 = 0x1c;
    *(undefined4 *)(uVar12 * 0x1c + *(int *)(iVar14 + 0x18) + -0xc) = 10;
    uVar7 = *(uint *)(iVar14 + 0x14);
    uVar12 = *(uint *)(iVar14 + 0x18);
    break;
  case 3:
    goto code_r0x0c23c782;
  case 4:
    goto code_r0x0c23c7a2;
  case 5:
    break;
  case 6:
    break;
  case 7:
    goto code_r0x0c23c7e0;
  default:
    goto LAB_0c1bc5d6;
  }
  iVar3 = uVar13 * uVar7;
  uVar7 = 0;
  *(undefined1 *)(iVar3 + uVar12 + -0x14) = 0;
  *(undefined4 *)(uVar13 * *(int *)(iVar14 + 0x14) + *(int *)(iVar14 + 0x18) + -0x1c) = 0x2c6ba5dc;
  uVar12 = uVar13 * *(int *)(iVar14 + 0x14) + *(int *)(iVar14 + 0x18);
code_r0x0c23c7e0:
  *(uint *)(uVar12 - 0x18) = uVar7;
  *(undefined **)(uVar13 * *(int *)(iVar14 + 0x14) + *(int *)(iVar14 + 0x18) + -4) = &UNK_0c2bcb29;
code_r0x0c23c7f2:
  if (*(int *)(iVar14 + 0xc) == 0) {
    func_0x0c06b0e8(6,0x2c6a72e9,0x2c6a5183,0x2c6a8356);
    uVar16 = *(undefined4 *)(iVar14 + 4);
    func_0x0c06b0e8(6,0x2c6a7304,0x2c6a5183,0x2c6a8a02);
    func_0x0c23674c(iVar14);
    FUN_0c1bba44(*(undefined4 *)(iVar14 + 8),1);
    uVar16 = func_0x0c3bdbdc(uVar16);
    *(undefined4 *)(iVar14 + 0xc) = uVar16;
    uVar8 = func_0x0c3c8734(0x28);
    func_0x0c4340b0(uVar16,uVar8,0,0);
    func_0x0c1bea14(*(undefined4 *)(iVar14 + 0xc),0xc);
    func_0x0c3be6bc(*(undefined4 *)(iVar14 + 0xc),1);
    func_0x0c43401c(*(undefined4 *)(iVar14 + 0xc),0x14);
    func_0x0c434f40(*(undefined4 *)(iVar14 + 0xc),8);
    func_0x0c1c2eea(*(undefined4 *)(iVar14 + 0xc),0x38,0);
    func_0x0c1c2efa(*(undefined4 *)(iVar14 + 0xc),0,0);
    *(byte *)(*(int *)(iVar14 + 0xc) + 0x93) = *(byte *)(*(int *)(iVar14 + 0xc) + 0x93) | 0x10;
    iRam200a4354 = iVar14;
    FUN_0c1bafe2(*(undefined4 *)(iVar14 + 0xc),2,0,0);
    func_0x0c3bdbf8(*(undefined4 *)(iVar14 + 0xc),0x200a4354);
    *(undefined2 *)(*(int *)(iVar14 + 0xc) + 0xb2) = 4;
  }
  else {
    func_0x0c06b0e8(6,0x2c6a731d,0x2c6a5183,0x2c6a8356,*(undefined4 *)(iVar14 + 0x14));
  }
  func_0x0c3c1ff2(*(undefined4 *)(iVar14 + 0xc));
  return;
code_r0x0c23c782:
  coprocessor_load(6,in_cr4,uVar12);
  func_0x0c1d8498(iVar17,uVar7,uVar12 + 0x80);
  return;
}


