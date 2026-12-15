// FUN_0c64756c @ 0xc64756c  (thumb)

/* WARNING: Instruction at (ram,0x0c647650) overlaps instruction at (ram,0x0c64764e)
    */
/* WARNING: Removing unreachable block (ram,0x0c647626) */
/* WARNING: Removing unreachable block (ram,0x0c6475f4) */
/* WARNING: Removing unreachable block (ram,0x0c8fcc46) */
/* WARNING: Removing unreachable block (ram,0x0c647634) */

int * FUN_0c64756c(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  byte extraout_var;
  ushort *puVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  code *pcVar11;
  undefined4 *puVar12;
  int *piVar13;
  uint unaff_r4;
  uint uVar14;
  ushort *puVar15;
  undefined4 uVar16;
  uint uVar17;
  undefined1 *puVar18;
  uint unaff_r6;
  int iVar19;
  undefined1 *puVar20;
  undefined4 uVar21;
  uint unaff_r8;
  int iVar22;
  uint unaff_r9;
  uint unaff_r10;
  uint uVar23;
  int unaff_r11;
  uint *in_r12;
  uint *puVar24;
  uint *puVar25;
  uint uVar26;
  uint uVar27;
  undefined *puVar28;
  undefined1 uVar29;
  undefined1 uVar30;
  undefined1 uVar31;
  char cVar32;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr14;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 uVar33;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  undefined2 extraout_var_05;
  undefined2 uVar34;
  undefined2 extraout_var_06;
  undefined2 extraout_var_07;
  undefined2 extraout_var_08;
  undefined2 uVar35;
  undefined8 unaff_d8;
  undefined2 in_register_000003fa;
  undefined8 uVar36;
  
  puVar20 = &stack0xffffffe8;
  uVar26 = 0xc64757b;
  uVar36 = FUN_0c6467a4();
  puVar6 = (ushort *)uVar36;
  if (puVar6 == (ushort *)0x0) {
    return (int *)0x0;
  }
  pcVar11 = (code *)(param_1 + -6);
  uVar31 = (code *)0xf < pcVar11;
  cVar32 = SBORROW4((int)pcVar11,0x10);
  puVar25 = (uint *)puVar20;
  puVar24 = (uint *)puVar20;
  switch(param_1) {
  case 6:
    if ((bool)cVar32) {
      coprocessor_storelong(1,in_cr2,param_1 + 0x12);
    }
    (*pcVar11)(puVar6,(int)((ulonglong)uVar36 >> 0x20),0);
    if ((bool)uVar31) {
      uVar31 = extraout_var >> 6 & 1;
    }
    puVar24 = (uint *)&stack0x0000000c;
    uVar26 = unaff_r4 >> (unaff_r6 & 0x1f) | unaff_r4 << 0x20 - (unaff_r6 & 0x1f);
    uVar36 = CONCAT44(extraout_r1,uVar26);
    uVar31 = (unaff_r6 & 0xff) == 0 && (bool)uVar31 ||
             (unaff_r6 & 0xff) != 0 && (uVar26 & 0x80000000) != 0;
    if ((int)uVar26 < 0 != (bool)cVar32) {
      return *(int **)(unaff_r8 - 0x3c);
    }
  case 7:
    uVar27 = (uint)((ulonglong)uVar36 >> 0x20);
    if ((bool)uVar31) {
      unaff_r6 = (uint)uVar36 & 0x30c0;
      uVar31 = (byte)((ulonglong)uVar36 >> 0x18) >> 6 & 1;
    }
    uVar10 = puVar24[1];
    pcVar11 = (code *)puVar24[2];
    uVar14 = puVar24[3];
    uVar17 = puVar24[4];
    puVar20 = (undefined1 *)puVar24[5];
    unaff_r9 = puVar24[6];
    uVar23 = puVar24[7];
    uVar26 = puVar24[8];
    puVar25 = puVar24 + 9;
    uVar1 = *puVar24 >> (unaff_r6 & 0x1f) | *puVar24 << 0x20 - (unaff_r6 & 0x1f);
    uVar31 = (unaff_r6 & 0xff) == 0 && (bool)uVar31 ||
             (unaff_r6 & 0xff) != 0 && (uVar1 & 0x80000000) != 0;
    uVar36 = CONCAT44(uVar27,uVar1);
    if ((int)uVar1 < 0 != (bool)cVar32) {
      in_r12[-1] = 0xc6475dc;
      in_r12[-2] = uVar26;
      in_r12[-3] = (uint)puVar25;
      in_r12[-4] = (uint)in_r12;
      in_r12[-5] = uVar23;
      in_r12[-6] = unaff_r9;
      in_r12[-7] = unaff_r8;
      in_r12[-8] = (uint)puVar20;
      in_r12[-9] = unaff_r6;
      in_r12[-10] = uVar17;
      in_r12[-0xb] = uVar14;
      in_r12[-0xc] = (uint)pcVar11;
      in_r12[-0xd] = uVar10;
      in_r12[-0xe] = uVar27;
      in_r12 = in_r12 + -0xf;
      *in_r12 = uVar1;
      uVar36 = CONCAT44(uVar27,uVar1);
    }
  case 10:
    puVar12 = (undefined4 *)uVar36;
    if ((bool)cVar32) {
      coprocessor_storelong(1,in_cr2,pcVar11 + 0x28);
    }
    VectorShiftLeft(unaff_d8,0x35,0x40,0);
    if ((bool)uVar31) {
      *puVar12 = 0xc6475ea;
      puVar12[-1] = uVar26;
      puVar12[-2] = puVar25;
      puVar12[-3] = in_r12;
      puVar12[-4] = unaff_r11;
      puVar12[-5] = unaff_r9;
      puVar12[-6] = puVar20;
      puVar12[-7] = unaff_r6;
      puVar12[-8] = pcVar11;
      puVar12[-9] = (int)((ulonglong)uVar36 >> 0x20);
      uVar31 = false;
    }
    if ((bool)cVar32) {
      coprocessor_storelong(7,in_cr14,pcVar11 + 0x388);
    }
    break;
  default:
                    /* WARNING: Could not recover jumptable at 0x0c6475a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    piVar5 = (int *)(**(code **)(puVar6 + 6))(puVar6,param_1);
    return piVar5;
  case 0xb:
    break;
  case 0xd:
    goto code_r0x0c647608;
  case 0x16:
    goto code_r0x0c647620;
  }
  pcVar11 = (code *)puVar25[2];
  puVar24 = puVar25 + 9;
  puVar6 = (ushort *)(*puVar25 >> (unaff_r6 & 0x1f) | *puVar25 << 0x20 - (unaff_r6 & 0x1f));
  uVar31 = (unaff_r6 & 0xff) == 0 && (bool)uVar31 ||
           (unaff_r6 & 0xff) != 0 && ((uint)puVar6 & 0x80000000) != 0;
  if ((int)puVar6 < 0 != (bool)cVar32) {
    return *(int **)(puVar25[3] - 0x3c);
  }
code_r0x0c647608:
  if ((bool)uVar31) {
    unaff_r6 = (uint)puVar6 & 0x30c0;
  }
  (*pcVar11)(puVar6,0x10);
  param_3 = puVar24[1];
  pcVar11 = (code *)puVar24[2];
  uVar26 = puVar24[3];
  param_2 = puVar24[4];
  puVar20 = (undefined1 *)puVar24[5];
  unaff_r9 = puVar24[6];
  unaff_r10 = puVar24[7];
  uVar27 = puVar24[8];
  puVar25 = puVar24 + 9;
  puVar6 = (ushort *)(*puVar24 >> (unaff_r6 & 0x1f) | *puVar24 << 0x20 - (unaff_r6 & 0x1f));
  uVar31 = (unaff_r6 & 0xff) == 0 && (bool)uVar31 ||
           (unaff_r6 & 0xff) != 0 && ((uint)puVar6 & 0x80000000) != 0;
  if ((int)puVar6 < 0 != (bool)cVar32) {
    *(undefined **)(unaff_r8 - 4) = &UNK_0c647624;
    *(uint *)(unaff_r8 - 8) = uVar27;
    *(uint **)(unaff_r8 - 0xc) = puVar25;
    *(uint **)(unaff_r8 - 0x10) = in_r12;
    *(uint *)(unaff_r8 - 0x14) = unaff_r10;
    *(uint *)(unaff_r8 - 0x18) = unaff_r9;
    *(uint *)(unaff_r8 - 0x1c) = unaff_r8;
    *(undefined1 **)(unaff_r8 - 0x20) = puVar20;
    *(uint *)(unaff_r8 - 0x24) = unaff_r6;
    *(uint *)(unaff_r8 - 0x28) = param_2;
    *(uint *)(unaff_r8 - 0x2c) = uVar26;
    *(code **)(unaff_r8 - 0x30) = pcVar11;
    *(uint *)(unaff_r8 - 0x34) = param_3;
    *(undefined4 *)(unaff_r8 - 0x38) = extraout_r1_00;
    *(ushort **)(unaff_r8 - 0x3c) = puVar6;
  }
code_r0x0c647620:
  uVar30 = 0;
  uVar29 = 0;
  if ((bool)cVar32) {
    unaff_r9 = *(uint *)(unaff_r11 + 4);
    puVar25 = *(uint **)(unaff_r11 + 8);
  }
  puVar12 = *(undefined4 **)(pcVar11 + 0xb4);
  puVar28 = &UNK_0c647643;
  uVar36 = FUN_0c1ff808(puVar6,0x2cc52ce0);
  puVar7 = (undefined4 *)((ulonglong)uVar36 >> 0x20);
  iVar19 = (int)uVar36;
  if (iVar19 == 0) {
    iVar19 = 3;
    uVar29 = false;
    uVar33 = extraout_var_00;
    uVar34 = extraout_var_03;
    uVar35 = extraout_var_06;
  }
  else {
    puVar28 = (undefined *)0xc64764b;
    uVar36 = FUN_0c200298();
    puVar8 = puVar12;
    uVar33 = extraout_var_01;
    uVar34 = extraout_var_04;
    uVar35 = extraout_var_07;
    if ((bool)uVar31 && !(bool)uVar30) {
      puVar28 = (undefined *)0xc64764e;
      uVar36 = func_0x0d3f3a72();
      puVar8 = puVar12;
      uVar33 = extraout_var_02;
      uVar34 = extraout_var_05;
      uVar35 = extraout_var_08;
    }
    puVar7 = (undefined4 *)((ulonglong)uVar36 >> 0x20);
    puVar12 = puVar8;
    if ((bool)uVar31) {
      puVar12 = (undefined4 *)((int)puVar8 - (int)uVar36);
      *puVar8 = puVar28;
    }
  }
  *(undefined2 *)in_r12 = in_register_000003fa;
  *(undefined2 *)((int)in_r12 + 2) = uVar33;
  *(undefined2 *)(in_r12 + 1) = uVar34;
  *(undefined2 *)((int)in_r12 + 6) = uVar35;
  puVar8 = puVar7;
  puVar15 = puVar6;
  puVar24 = puVar25;
  if ((bool)uVar29) {
    puVar8 = (undefined4 *)((int)puVar7 - (unaff_r10 >> 0xc));
    puVar15 = (ushort *)*puVar7;
    puVar24 = puVar25 + 0x3191d99;
    param_3 = *puVar25;
    puVar6 = (ushort *)((int)puVar6 + 0x8d);
    puVar28 = (undefined *)(uint)*puVar6;
  }
  if (uVar29 != cVar32) {
    *(ushort **)puVar15 = puVar6;
    *(undefined4 **)(puVar15 + 2) = puVar8;
    *(uint *)(puVar15 + 4) = param_3;
    *(undefined4 **)(puVar15 + 6) = puVar12;
    *(ushort **)(puVar15 + 8) = puVar15;
    *(uint *)(puVar15 + 10) = param_2;
    *(int *)(puVar15 + 0xc) = iVar19;
    *(undefined1 **)(puVar15 + 0xe) = puVar20;
    *(uint *)(puVar15 + 0x10) = unaff_r8;
    *(uint *)(puVar15 + 0x12) = unaff_r9;
    *(uint *)(puVar15 + 0x14) = unaff_r10;
    *(undefined1 **)(puVar15 + 0x16) = (undefined1 *)((int)in_r12 + (int)puVar20);
    *(uint **)(puVar15 + 0x18) = puVar24;
    *(undefined **)(puVar15 + 0x1a) = puVar28;
    puVar15[0x1c] = 0x766c;
    puVar15[0x1d] = 0xc64;
    puVar15 = puVar15 + 0x1e;
  }
  puVar18 = (undefined1 *)(param_2 + (int)puVar12 * 0x1000);
  uVar29 = *puVar18;
  if ((bool)uVar31) {
    coprocessor_storelong(0xc,in_cr2,puVar18);
    coprocessor_storelong(4,in_cr4,puVar15);
    coprocessor_storelong(0xc,in_cr2,puVar18);
  }
  *(undefined **)((int)puVar24 + -4) = puVar28;
  *(undefined1 **)((int)puVar24 + -8) = puVar20;
  puVar25 = (uint *)((int)puVar24 + -0xc);
  *puVar25 = (uint)puVar18;
  *(undefined4 *)((int)puVar24 + -0x10) = puVar15;
  piVar5 = (int *)FUN_0c6467a4(puVar6,puVar8,uVar29);
  if (piVar5 == (int *)0x0) {
LAB_0c6476a8:
    return piVar5;
  }
  piVar5 = (int *)((int)puVar6 + -1);
  switch(puVar6) {
  case (ushort *)0x1:
    iVar9 = 0x15;
    break;
  default:
    goto LAB_0c6476a8;
  case (ushort *)0x3:
    iVar9 = 0xf;
    break;
  case (ushort *)0x6:
    iVar9 = 0;
    break;
  case (ushort *)0x7:
    iVar9 = 0;
    sVar2 = 0x1a;
    goto FUN_0c646830;
  case (ushort *)0xa:
    piVar5 = (int *)FUN_0c8fcb78();
    if (piVar5 != (int *)0x0) {
      return piVar5;
    }
    iVar9 = 0x2c;
    break;
  case (ushort *)0xb:
    iVar9 = 0;
    sVar2 = 0x27;
    goto FUN_0c646830;
  case (ushort *)0xd:
    iVar9 = 0;
    sVar2 = 0x28;
    goto FUN_0c646830;
  case (ushort *)0xe:
    iVar9 = 0x10;
  }
  sVar2 = 0x16;
FUN_0c646830:
  uVar16 = *(undefined4 *)((int)puVar24 + -0x10);
  uVar26 = *puVar25;
  uVar21 = *(undefined4 *)((int)puVar24 + -8);
  *(undefined4 *)((int)puVar24 + -4) = *(undefined4 *)((int)puVar24 + -4);
  *(uint *)((int)puVar24 + -8) = unaff_r10;
  *puVar25 = unaff_r9;
  *(uint *)((int)puVar24 + -0x10) = unaff_r8;
  *(undefined4 *)((int)puVar24 + -0x14) = uVar21;
  *(int *)((int)puVar24 + -0x18) = iVar19;
  *(uint *)((int)puVar24 + -0x1c) = uVar26;
  puVar12 = (undefined4 *)((int)puVar24 + -0x20);
  *puVar12 = uVar16;
  if (sVar2 == 0xf) {
    iVar19 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc52ce0,0);
    if (iVar19 == 0) {
      iVar4 = 3;
    }
    else {
      iVar4 = FUN_0c1ff808(iVar19,0x2cc52cf0);
      if ((iVar4 == 0) || (iVar22 = FUN_0c200298(), iVar22 == 0)) {
        iVar4 = 3;
      }
      else {
        iVar4 = *(int *)(iVar4 + 0x18);
      }
      FUN_0c1feff0(iVar19);
    }
    if (iVar9 == iVar4) {
      iVar19 = FUN_0c8fcc64(0xf,0);
      if (iVar19 != 0) {
        *(undefined4 *)((int)puVar24 + -4) = *(undefined4 *)((int)puVar24 + -4);
        *(undefined4 *)((int)puVar24 + -8) = *(undefined4 *)((int)puVar24 + -0x14);
        *(undefined4 *)((int)puVar24 + -0xc) = *(undefined4 *)((int)puVar24 + -0x1c);
        *(undefined4 *)((int)puVar24 + -0x10) = *puVar12;
        iVar19 = func_0x0c596e18(0x2011906e,0,0x80);
        *(undefined2 *)(iVar19 + -2) = 0xf;
        FUN_0c8f7474(0x20,0x2011906c,0);
        return (int *)0x1;
      }
      uVar16 = FUN_0c20010c();
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc52cf8,uVar16);
      FUN_0c1feff0(uVar16);
      piVar5 = (int *)FUN_0c20010c();
      if (piVar5 == (int *)0x0) {
        return (int *)0x0;
      }
      FUN_0c1ffbe0(piVar5,0x2ccd01b8,0x2cc1bd54);
      pcVar11 = *(code **)(iRam200eb21c + 0xb0);
      (*pcVar11)(0x2cc4b9b8,0x2cc52a50,piVar5);
      if (piVar5 == (int *)0x0) {
        return piVar5;
      }
      *(undefined4 *)((int)puVar24 + -4) = *(undefined4 *)((int)puVar24 + -4);
      *(undefined4 *)((int)puVar24 + -8) = *(undefined4 *)((int)puVar24 + -0x14);
      *(undefined4 *)((int)puVar24 + -0xc) = *(undefined4 *)((int)puVar24 + -0x18);
      *(undefined4 *)((int)puVar24 + -0x10) = *(undefined4 *)((int)puVar24 + -0x1c);
      *(undefined4 *)((int)puVar24 + -0x14) = *puVar12;
      *(code **)((int)puVar24 + -0x18) = pcVar11;
      do {
        iVar19 = piVar5[3];
        piVar13 = (int *)*piVar5;
        if (-1 < iVar19 << 0x17) {
          if (piVar5[2] != 0) {
            FUN_0c1feff0();
            iVar19 = piVar5[3];
            if (iVar19 << 0x17 < 0) goto LAB_0c1ff01c;
          }
          if (piVar5[4] != 0) {
            (*pcRam200d2c80)();
            iVar19 = piVar5[3];
          }
        }
LAB_0c1ff01c:
        if ((-1 < iVar19 << 0x16) && (piVar5[10] != 0)) {
          (*pcRam200d2c80)();
        }
        piVar3 = (int *)(*pcRam200d2c80)(piVar5);
        piVar5 = piVar13;
        if (piVar13 == (int *)0x0) {
          return piVar3;
        }
      } while( true );
    }
  }
  iVar19 = func_0x0c596de8(puVar8);
  iVar4 = func_0x0c596fa0(puVar8);
  iVar22 = puVar8[7] + (iVar19 >> 1);
  iVar19 = puVar8[8] + (iVar4 >> 1);
  FUN_0c870834((undefined1 *)((int)puVar24 + -0x138));
  *(undefined4 *)((int)puVar24 + -0x130) = 0x33;
  *(int *)((int)puVar24 + -0x114) = iVar22;
  *(int *)((int)puVar24 + -0x110) = iVar19;
  func_0x0c596e18((undefined1 *)((int)puVar24 + -400),0,0x2c);
  *(undefined1 **)((int)puVar24 + -0x178) = (undefined1 *)((int)puVar24 + -0x138);
  *(undefined **)((int)puVar24 + -0x17c) = &UNK_0c871e81;
  *(undefined1 *)((int)puVar24 + -0x188) = 3;
  *(undefined **)((int)puVar24 + -0x170) = &UNK_0c871f11;
  *(short *)((int)puVar24 + -0x18c) = (short)iVar9;
  *(short *)((int)puVar24 + -0x18a) = sVar2;
  (*pcRam200eae94)((undefined1 *)((int)puVar24 + -400));
  *(int *)((int)puVar24 + -0x198) = iVar22;
  *(int *)((int)puVar24 + -0x194) = iVar19;
  piVar5 = (int *)(**(code **)(iRam200eade4 + 0x50))
                            (0x100000,*(undefined4 *)((int)puVar24 + -0x198),
                             *(undefined4 *)((int)puVar24 + -0x194));
  if (((sVar2 != 0x4f) && (sVar2 != 0x1a)) && ((sVar2 != 0x16 || (iVar9 != 0x2d)))) {
    func_0x0c596e18((undefined1 *)((int)puVar24 + -0x164),0,0x2c);
    *(undefined2 *)((int)puVar24 + -0x15e) = 0x4f;
    (*pcRam200eae90)((undefined1 *)((int)puVar24 + -0x164));
    piVar5 = (int *)FUN_0c20010c();
    if (piVar5 != (int *)0x0) {
      FUN_0c1ffbe0(piVar5,0x2ccd01b8,0x2cc1bd54);
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc52a50,piVar5);
      piVar5 = (int *)FUN_0c1feff0(piVar5);
    }
  }
  return piVar5;
}


