// FUN_0c545cbc @ 0xc545cbc  (thumb)

/* WARNING: Instruction at (ram,0x0c605f24) overlaps instruction at (ram,0x0c605f22)
    */

undefined4 FUN_0c545cbc(uint param_1)

{
  longlong lVar1;
  short sVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined *puVar12;
  int unaff_r4;
  int iVar13;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  uint unaff_r7;
  char *unaff_r9;
  undefined4 *unaff_r10;
  uint uVar14;
  int unaff_r11;
  uint uVar15;
  undefined4 in_lr;
  undefined4 *puVar16;
  int iVar17;
  longlong lVar18;
  uint in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 *in_stack_00000008;
  undefined4 *in_stack_0000000c;
  int iStack_10;
  
  if (99 < param_1) {
    if (param_1 == 0x12d) goto LAB_0c545e74;
    goto LAB_0c545d9e;
  }
  switch(param_1) {
  case 0:
  case 99:
    puVar5 = (undefined4 *)FUN_0c545a48();
    uVar9 = 0x2cbd229c;
    puVar16 = (undefined4 *)&UNK_0c545e4b;
    lVar18 = FUN_0c130d20(6,0x2cbd0040,0x2cbd229c,0x2cd357cc,puVar5);
    uVar4 = (undefined4)((ulonglong)lVar18 >> 0x20);
    puVar6 = (undefined4 *)lVar18;
    if (puVar5 < (undefined4 *)0x8) {
      puVar12 = &UNK_0c545e54;
      lVar1 = CONCAT44(uVar4,&UNK_0c545e54);
      switch(puVar5) {
      case (undefined4 *)0x0:
FUN_0c605f1c:
        puVar6 = (undefined4 *)lVar18;
        lVar1 = CONCAT44((int)((ulonglong)lVar18 >> 0x20),puVar12);
code_r0x0c605f26:
        uVar14 = (uint)((ulonglong)lVar1 >> 0x20);
        lVar18 = (ulonglong)*(uint *)((int)unaff_r6 + (int)puVar16) *
                 (ulonglong)*(uint *)((int)unaff_r6 + ((int)puVar5 - (int)puVar16));
        uVar15 = (uint)((ulonglong)lVar18 >> 0x20);
        lVar3 = lVar18 + lVar1;
        puVar12 = (undefined *)((ulonglong)lVar3 >> 0x20);
        puVar6 = (undefined4 *)
                 ((int)puVar6 +
                 (uint)(CARRY4(uVar14,uVar15) ||
                       CARRY4(uVar14 + uVar15,(uint)CARRY4((uint)lVar1,(uint)lVar18))));
        puVar16 = puVar16 + 1;
        if ((int)puVar16 <= (int)uVar9) goto code_r0x0c605f4a;
        goto code_r0x0c605f4e;
      case (undefined4 *)0x1:
        uVar9 = uVar9 << 2;
        unaff_r6 = in_stack_00000008;
      case (undefined4 *)0x2:
        goto FUN_0c605f18;
      case (undefined4 *)0x4:
        *puVar6 = &UNK_0c545e54;
        puVar6 = puVar6 + 1;
        goto code_r0x0c605f26;
      case (undefined4 *)0x5:
        unaff_r6 = (undefined4 *)0x0;
        lVar1 = CONCAT44(uVar4,&UNK_0c545e54);
        goto code_r0x0c605f26;
      case (undefined4 *)0x6:
        uVar9 = (uint)puVar6 >> 0x18;
        lVar1 = CONCAT44(uVar4,&UNK_0c545e54);
        goto code_r0x0c605f26;
      case (undefined4 *)0x7:
        puVar5 = (undefined4 *)((uint)puVar6 >> 0x18);
        lVar1 = lVar18;
        goto code_r0x0c605f22;
      }
      goto FUN_0c605d9e;
    }
  default:
LAB_0c545d9e:
    uVar4 = 0x2cbcff0c;
    break;
  case 1:
    uVar9 = FUN_0c545a48();
    FUN_0c130d20(6,0x2cbd0040,0x2cbd229c,0x2cd357cc,uVar9);
    if (uVar9 < 8) {
      return *(undefined4 *)(uVar9 * 4 + 0x2cd352b8);
    }
    goto LAB_0c545d9e;
  case 2:
    uVar4 = 0x2cbcfa3c;
    if ((uRam200da1bc & 2) == 0) {
      uVar4 = 0x2cbd0014;
    }
    break;
  case 3:
  case 7:
LAB_0c545e74:
    uVar4 = 0x2cbcfac0;
    if ((uRam200da1bc & 2) != 0) {
      uVar4 = 0x2cbcfb44;
    }
    break;
  case 4:
    uVar4 = 0x2cbcfc28;
    if ((uRam200da1bc & 2) != 0) {
      uVar4 = 0x2cbcfcac;
    }
    break;
  case 5:
    uVar4 = 0x2cbcfa10;
    if ((uRam200da1bc & 2) != 0) {
      uVar4 = 0x2cbcfa94;
    }
    break;
  case 6:
    uVar4 = 0x2cbcfb70;
    if ((uRam200da1bc & 2) != 0) {
      uVar4 = 0x2cbcfbf8;
    }
    break;
  case 8:
  case 0x15:
    uVar4 = 0x2cbcfbcc;
    if ((uRam200da1bc & 2) != 0) {
      uVar4 = 0x2cbcfc54;
    }
    break;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
    uVar4 = 0x2cbcfa68;
    if ((uRam200da1bc & 2) != 0) {
      uVar4 = 0x2cbcfaec;
    }
    break;
  case 0xd:
  case 0xe:
  case 0x21:
    uVar4 = 0x2cbcfd30;
    if ((uRam200da1bc & 2) != 0) {
      uVar4 = 0x2cbcfdb4;
    }
    break;
  case 0xf:
  case 0x1a:
    uVar4 = 0x2cbcfcd8;
    if ((uRam200da1bc & 2) != 0) {
      uVar4 = 0x2cbcfd5c;
    }
    break;
  case 0x10:
  case 0x11:
  case 0x1b:
  case 0x1c:
    uVar4 = 0x2cbcfc80;
    if ((uRam200da1bc & 2) != 0) {
      uVar4 = 0x2cbcfd04;
    }
    break;
  case 0x12:
  case 0x20:
  case 0x31:
  case 0x39:
  case 0x3a:
    uVar4 = 0x2cbcfe90;
    if ((uRam200da1bc & 2) != 0) {
      uVar4 = 0x2cbcfee4;
    }
    break;
  case 0x13:
    uVar4 = 0x2cbcfb18;
    if ((uRam200da1bc & 2) != 0) {
      uVar4 = 0x2cbcfba0;
    }
    break;
  case 0x14:
  case 0x1e:
  case 0x1f:
    uVar4 = 0x2cbcfde0;
    if ((uRam200da1bc & 2) != 0) {
      uVar4 = 0x2cbcfe64;
    }
    break;
  case 0x1d:
    uVar4 = 0x2cbcfd88;
    if ((uRam200da1bc & 2) != 0) {
      uVar4 = 0x2cbcfe0c;
    }
    break;
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
    uVar4 = 0x2cbcfe38;
    if ((uRam200da1bc & 2) != 0) {
      uVar4 = 0x2cbcfeb8;
    }
  }
  return uVar4;
code_r0x0c605f4a:
  lVar1 = lVar3;
  if ((int)puVar16 <= (int)puVar5) goto code_r0x0c605f26;
code_r0x0c605f4e:
  *(int *)(unaff_r11 + (int)puVar5) = (int)lVar3;
  lVar1 = ZEXT48(puVar6) << 0x20;
  lVar18 = ZEXT48(puVar6) << 0x20;
  puVar5 = puVar5 + 1;
  if ((int)uVar9 < (int)puVar5) {
    puVar16 = puVar5;
    if (puVar5 != (undefined4 *)(uVar9 * 2) &&
        (int)((int)puVar5 + uVar9 * -2) < 0 == SBORROW4((int)puVar5,(int)(uVar9 * 2))) {
      *(undefined **)(unaff_r11 + (int)puVar5) = puVar12;
      (**(code **)(unaff_r9 + 0xb0))();
      iVar7 = FUN_0c603c10();
      if (iVar7 != 0) {
        FUN_0c603ba0();
      }
      iVar7 = FUN_0c603c10();
      if (iVar7 != 0) {
        FUN_0c603ba0();
      }
      iVar7 = FUN_0c603c10(&stack0x00000030);
      if (iVar7 != 0) {
        FUN_0c603ba0(&stack0x00000030,&stack0x00000030,in_lr,in_stack_0000000c);
      }
      uVar4 = 0;
      iVar7 = 0;
      iVar10 = *unaff_r9 + -1;
      iVar13 = 0;
      iVar11 = iVar10 * 4;
      goto code_r0x0c605fc4;
    }
code_r0x0c605f22:
    puVar6 = (undefined4 *)lVar1;
    puVar16 = (undefined4 *)((int)puVar16 - uVar9);
    lVar1 = CONCAT44((int)((ulonglong)lVar1 >> 0x20),puVar12);
    goto code_r0x0c605f26;
  }
FUN_0c605f18:
  puVar16 = (undefined4 *)0x0;
  goto FUN_0c605f1c;
code_r0x0c605fc4:
  iVar17 = 0;
  iVar8 = 0;
  lVar18 = CONCAT44(iVar7,uVar4);
code_r0x0c605fd2:
  uVar9 = (uint)((ulonglong)lVar18 >> 0x20);
  lVar1 = (ulonglong)*(uint *)((int)in_stack_00000008 + iVar17) *
          (ulonglong)*(uint *)(&stack0x00000030 + (iVar13 - iVar17));
  uVar14 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar3 = lVar1 + lVar18;
  uVar4 = (undefined4)((ulonglong)lVar3 >> 0x20);
  iVar7 = iVar8 + (uint)(CARRY4(uVar9,uVar14) ||
                        CARRY4(uVar9 + uVar14,(uint)CARRY4((uint)lVar18,(uint)lVar1)));
  iVar17 = iVar17 + 4;
  if (iVar17 == iVar11 || iVar17 + iVar10 * -4 < 0 != SBORROW4(iVar17,iVar11))
  goto code_r0x0c605ff6;
  goto code_r0x0c605ffa;
code_r0x0c605ff6:
  iVar8 = iVar7;
  lVar18 = lVar3;
  if (iVar17 <= iVar13) goto code_r0x0c605fd2;
code_r0x0c605ffa:
  *(int *)(unaff_r11 + iVar13) = (int)lVar3;
  iVar8 = 0;
  iVar13 = iVar13 + 4;
  if (iVar13 == iVar11 || iVar13 + iVar10 * -4 < 0 != SBORROW4(iVar13,iVar11))
  goto code_r0x0c605fc4;
  if (iVar13 == iVar10 * 8 || iVar13 + iVar10 * -8 < 0 != SBORROW4(iVar13,iVar10 * 8)) {
    iVar17 = iVar13 + iVar10 * -4;
    lVar18 = CONCAT44(iVar7,uVar4);
    goto code_r0x0c605fd2;
  }
  *(undefined4 *)(unaff_r11 + iVar13) = uVar4;
  (**(code **)(unaff_r9 + 0xb0))(in_stack_00000008);
  iVar7 = FUN_0c603c10(&stack0x00000010,in_stack_00000008,&stack0x00000010,in_stack_0000000c);
  if (iVar7 != 0) {
    FUN_0c603ba0(&stack0x00000010,&stack0x00000010,in_lr,in_stack_0000000c);
  }
  if ((in_stack_00000000 < 7) || (in_stack_00000008 == unaff_r5 + 1)) {
    in_stack_00000008 = in_stack_00000008 + -1;
    puVar5 = unaff_r5;
    do {
      puVar16 = puVar5 + 1;
      in_stack_00000008 = in_stack_00000008 + 1;
      *in_stack_00000008 = *puVar5;
      puVar5 = puVar16;
    } while ((undefined4 *)(iStack_10 + (int)unaff_r5) != puVar16);
    if (6 < in_stack_00000000) goto code_r0x0c605db8;
  }
  else {
    puVar16 = unaff_r5;
    puVar6 = in_stack_00000008;
    do {
      uVar4 = puVar16[1];
      *puVar6 = *puVar16;
      puVar6[1] = uVar4;
      puVar6 = puVar6 + 2;
      puVar16 = puVar16 + 2;
      puVar5 = in_stack_00000008;
      unaff_r6 = in_stack_0000000c;
      unaff_r10 = in_stack_00000004;
    } while (in_stack_00000008 + (unaff_r7 & 0xfffffffe) != puVar6);
FUN_0c605d9e:
    in_stack_00000004 = unaff_r10;
    in_stack_0000000c = unaff_r6;
    if (unaff_r7 != ((uint)unaff_r6 & 0xfe)) {
      sVar2 = (short)((uint)unaff_r6 & 0xfe);
      puVar5[sVar2] = unaff_r5[sVar2];
    }
code_r0x0c605db8:
    if (unaff_r5 != in_stack_00000004 + 1) {
      puVar5 = in_stack_00000004;
      puVar16 = unaff_r5;
      do {
        uVar4 = puVar5[1];
        *puVar16 = *puVar5;
        puVar16[1] = uVar4;
        puVar16 = puVar16 + 2;
        puVar5 = puVar5 + 2;
      } while (unaff_r5 + (unaff_r7 & 0xfffffffe) != puVar16);
      if (unaff_r7 != ((uint)in_stack_0000000c & 0xfe)) {
        sVar2 = (short)((uint)in_stack_0000000c & 0xfe);
        unaff_r5[sVar2] = in_stack_00000004[sVar2];
      }
      goto code_r0x0c605dde;
    }
  }
  puVar5 = unaff_r5 + -1;
  puVar16 = in_stack_00000004;
  do {
    puVar6 = puVar16 + 1;
    puVar5 = puVar5 + 1;
    *puVar5 = *puVar16;
    puVar16 = puVar6;
  } while ((undefined4 *)(iStack_10 + (int)in_stack_00000004) != puVar6);
code_r0x0c605dde:
  uVar4 = func_0x0c4c8db0(in_stack_00000004,&stack0x00000010,unaff_r4 << 2);
  return uVar4;
}


