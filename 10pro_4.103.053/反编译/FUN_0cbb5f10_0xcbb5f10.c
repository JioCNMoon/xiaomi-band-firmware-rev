// FUN_0cbb5f10 @ 0xcbb5f10  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0cb60c1a) overlaps instruction at (ram,0x0cb60c18)
    */
/* WARNING: Removing unreachable block (ram,0x0cb60cca) */
/* WARNING: Removing unreachable block (ram,0x0cb60cce) */
/* WARNING: Removing unreachable block (ram,0x0cb60cd2) */
/* WARNING: Removing unreachable block (ram,0x0cb60cd6) */
/* WARNING: Removing unreachable block (ram,0x0cb60cda) */
/* WARNING: Removing unreachable block (ram,0x0cb60cde) */
/* WARNING: Removing unreachable block (ram,0x0cb60ce0) */
/* WARNING: Removing unreachable block (ram,0x0cb60ce4) */
/* WARNING: Removing unreachable block (ram,0x0cb60ce8) */
/* WARNING: Removing unreachable block (ram,0x0cb60cec) */
/* WARNING: Removing unreachable block (ram,0x0cb60cee) */
/* WARNING: Removing unreachable block (ram,0x0cb60cf4) */
/* WARNING: Removing unreachable block (ram,0x0cb60cf8) */
/* WARNING: Removing unreachable block (ram,0x0cb60cfe) */
/* WARNING: Removing unreachable block (ram,0x0cb60d02) */
/* WARNING: Removing unreachable block (ram,0x0cb60d06) */
/* WARNING: Removing unreachable block (ram,0x0cb60d0a) */
/* WARNING: Removing unreachable block (ram,0x0cb60d0e) */
/* WARNING: Removing unreachable block (ram,0x0cb60d12) */
/* WARNING: Removing unreachable block (ram,0x0cb60d16) */
/* WARNING: Removing unreachable block (ram,0x0cb60d1a) */
/* WARNING: Removing unreachable block (ram,0x0cb60d1e) */
/* WARNING: Removing unreachable block (ram,0x0cb60cbe) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0cbb5f10(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 extraout_r1;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint unaff_r4;
  undefined4 unaff_r5;
  uint unaff_r6;
  undefined4 unaff_r7;
  undefined4 *unaff_r8;
  uint uVar12;
  uint unaff_r9;
  undefined4 unaff_r10;
  int unaff_r11;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 *in_r12;
  undefined4 uVar15;
  undefined4 in_lr;
  bool in_CY;
  bool in_OV;
  bool bVar16;
  undefined1 uVar17;
  char cVar18;
  undefined1 uVar19;
  bool bVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr11;
  undefined4 in_cr14;
  undefined8 uVar23;
  code *in_stack_00000000;
  
  uVar6 = 0;
  if (in_OV) {
    *in_r12 = in_lr;
    in_r12[-1] = unaff_r10;
    in_r12[-2] = unaff_r9;
    in_r12[-3] = unaff_r7;
    in_r12 = in_r12 + -4;
  }
  if (in_CY) {
    *(undefined4 *)(param_1 + -4) = 0xcb60c0e;
    *(undefined1 **)(param_1 + -8) = &stack0xffffffe0;
    *(int *)(param_1 + -0xc) = unaff_r11;
    *(undefined4 *)(param_1 + -0x10) = unaff_r10;
    *(uint *)(param_1 + -0x14) = unaff_r9;
    *(undefined4 **)(param_1 + -0x18) = unaff_r8;
  }
  bVar20 = unaff_r8 <= (undefined4 *)(param_1 * 0x1000000);
  iVar7 = param_1 * 0x1000000 - (int)unaff_r8;
  bVar16 = iVar7 < 0;
  cVar18 = iVar7 == 0;
  uVar11 = unaff_r4;
  if (bVar16) {
    uVar11 = coprocessor_movefromRt(6,2,in_cr0);
    uVar6 = coprocessor_movefromRt2(6,2,in_cr0);
  }
  uVar15 = 0xcb60c19;
  uVar23 = FUN_0cbb5f88(param_1,uVar6);
  puVar3 = (uint *)((ulonglong)uVar23 >> 0x20);
  puVar4 = puVar3;
  if (bVar16) {
    puVar4 = (uint *)((int)puVar3 + (unaff_r6 >> 0x10));
    unaff_r6 = *puVar3;
  }
  do {
    uVar12 = unaff_r9;
    if (bVar20) {
      coprocessor_moveto(8,0,1,unaff_r6,in_cr0,in_cr6);
    }
    unaff_r9 = unaff_r6;
  } while (cVar18 == '\0');
  uVar9 = (uint)*(byte *)(uVar12 + 5);
  uVar8 = (uint)*(byte *)(uVar12 + 4);
  uVar21 = uVar9 <= uVar8;
  uVar22 = SBORROW4(uVar8,uVar9);
  uVar17 = (int)(uVar8 - uVar9) < 0;
  uVar19 = uVar8 == uVar9;
  if ((bool)uVar17) {
    *(undefined4 *)(unaff_r11 + -4) = 0xcb60c34;
    *(undefined4 *)(unaff_r11 + -8) = uVar15;
    *(undefined4 **)(unaff_r11 + -0xc) = in_r12;
    *(uint *)(unaff_r11 + -0x10) = unaff_r6;
    *(undefined4 *)(unaff_r11 + -0x14) = 0x2014f4e4;
    *(uint *)(unaff_r11 + -0x18) = uVar11;
    *(uint *)(unaff_r11 + -0x1c) = uVar9;
    *(uint *)(unaff_r11 + -0x20) = uVar8;
  }
  func_0x0b3a7da2((int)uVar23,puVar4);
  if ((bool)uVar19) {
    *(undefined4 **)(uVar12 - 4) = unaff_r8;
    *(undefined4 *)(uVar12 - 8) = extraout_r1;
  }
  uVar8 = uVar8 & 0xff;
  uVar23 = func_0x0cc28c4e();
  uVar5 = (uint)((ulonglong)uVar23 >> 0x20);
  iVar7 = (int)uVar23;
  if ((bool)uVar19) {
    uVar13 = uVar9 * 0x80;
    uVar21 = CARRY4(uVar12,uVar13);
    uVar22 = SCARRY4(uVar12,uVar13);
    iVar7 = uVar12 + uVar13;
    uVar17 = iVar7 < 0;
    uVar19 = iVar7 == 0;
  }
  if ((bool)uVar17) {
    coprocessor_moveto(1,2,0,uVar9,in_cr4,in_cr0);
  }
  uVar13 = uVar12 + uVar5;
                    /* WARNING: Could not recover jumptable at 0x0cb60c56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if ((bool)uVar19) {
    iVar7 = (*(code *)(unaff_r6 & uVar12 << 0x11))();
    return iVar7;
  }
  *(int *)(uVar9 + 8) = iVar7;
                    /* WARNING: Could not recover jumptable at 0x0cb60c5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if ((bool)uVar22) {
    iVar7 = (*(code *)(uVar5 & (int)uVar12 >> 0x10))();
    return iVar7;
  }
                    /* WARNING: Could not recover jumptable at 0x0cb60c60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if ((bool)uVar22) {
    iVar7 = (*(code *)(uVar11 & (int)uVar13 >> 0x11))();
    return iVar7;
  }
  *(char *)(uVar9 + 0x18) = (char)iVar7;
                    /* WARNING: Could not recover jumptable at 0x0cb60c66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if ((bool)uVar21 && !(bool)uVar19) {
    iVar7 = (*(code *)(uVar13 & (int)uVar9 >> 0x11))();
    return iVar7;
  }
                    /* WARNING: Could not recover jumptable at 0x0cb60c6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if ((bool)uVar21) {
    iVar7 = (*(code *)((uVar12 & 0x100a) << 0x11))();
    return iVar7;
  }
  iVar7 = func_0x0b15cdca();
  puVar14 = &uRam2014f4ec;
  if ((bool)uVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar6 = 0xcb60c84;
  uVar23 = func_0x0b50d78a(iVar7 + (int)unaff_r8,uRam2014f4ec);
  iVar7 = (int)uVar23;
  if ((bool)uVar19) {
    coprocessor_function(3,1,0,in_cr14,in_cr11,in_cr1);
  }
  iVar10 = (int)((ulonglong)uVar23 >> 0x20) - uVar8 * uVar9;
  uVar21 = SBORROW4(iVar7,1);
  puVar1 = (undefined4 *)(iVar7 + -1);
  uVar17 = (int)puVar1 < 0;
  uVar19 = puVar1 == (undefined4 *)0x0;
  if ((bool)uVar19) {
    switch(iVar7 == 0) {
    case false:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case true:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + -5) = 0xcb60c9e;
    *(undefined4 *)(iVar7 + -9) = uVar6;
    *(undefined4 **)(iVar7 + -0xd) = puVar14;
    *(undefined4 **)(iVar7 + -0x11) = unaff_r8;
    *(undefined4 *)(iVar7 + -0x15) = unaff_r7;
    *(uint *)(iVar7 + -0x19) = unaff_r6;
    *(undefined4 *)(iVar7 + -0x1d) = 0x2014f4e4;
    *(uint *)(iVar7 + -0x21) = uVar11;
    *(uint *)(iVar7 + -0x25) = uVar8;
  }
  if ((bool)uVar21) {
    *puVar1 = &stack0xffffffe0;
    *(undefined4 **)(iVar7 + -5) = unaff_r8;
    *(int *)(iVar7 + -9) = iVar10 * iVar10;
    *(undefined4 **)(iVar7 + -0xd) = puVar1;
    puVar1 = (undefined4 *)(iVar7 + -0x11);
  }
  else {
    *(undefined4 *)(uVar8 - 4) = uVar6;
    *(int *)(uVar8 - 8) = unaff_r11;
    *(uint *)(uVar8 - 0xc) = uVar12;
    *(undefined4 **)(uVar8 - 0x10) = unaff_r8;
    *(undefined4 *)(uVar8 - 0x14) = 0x2014f4e4;
    *(int *)(uVar8 - 0x18) = iVar10;
    *(uint *)(uVar8 - 0x1c) = uVar8;
    *(int *)(uVar8 - 0x20) = iVar10 * iVar10;
  }
  func_0x0cc23120(puVar1);
  uVar15 = 0xcb60cb4;
  uVar23 = func_0x0b3e1ac4();
  uVar6 = (undefined4)((ulonglong)uVar23 >> 0x20);
  uVar11 = (uint)uVar23;
  if ((bool)uVar17) {
    uVar21 = SCARRY4(uVar11,0x30000008);
    uVar11 = uVar11 + 0x30000008;
    uVar19 = uVar11 == 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0cb60cb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (!(bool)uVar19) {
    iVar7 = (*(code *)(uVar11 & (int)puVar14 >> 0x11))();
    return iVar7;
  }
  if ((bool)uVar21) {
    *unaff_r8 = &UNK_0cb60cc4;
    unaff_r8[-1] = uVar15;
    unaff_r8[-2] = puVar14;
    unaff_r8[-3] = 0x2014f4e4;
    unaff_r8[-4] = iVar10;
    unaff_r8[-5] = uVar8;
    unaff_r8[-6] = uVar6;
    unaff_r8[-7] = uVar11;
  }
  piVar2 = (int *)(*in_stack_00000000)(unaff_r4,uVar6,unaff_r5);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  if (piVar2 == (int *)0x0) {
LAB_0ca46370:
    puVar14 = (undefined4 *)FUN_0ca40254();
    *puVar14 = 0x16;
    return -1;
  }
  iVar7 = *piVar2;
  if ((piVar2[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    goto LAB_0ca46370;
  }
  if (-1 < iVar7) {
    if (iVar7 == 0x7fffffff) {
      iVar7 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piVar2);
    iVar10 = *piVar2;
    if (iVar10 == iVar7) {
      *piVar2 = iVar7 + 1;
      puVar14 = (undefined4 *)0x0;
    }
    if (iVar10 == iVar7 && puVar14 == (undefined4 *)0x0) {
      return 0;
    }
  }
  iVar7 = FUN_0ca67ffc(piVar2);
  if (-1 < iVar7) {
    return iVar7;
  }
  iVar7 = -iVar7;
LAB_0ca46358:
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = iVar7;
  return -1;
}


