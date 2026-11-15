/* pE @ 0xc042040 */

/* WARNING: Possible PIC construction at 0x0c041eac: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c041eb0) */
/* WARNING: Removing unreachable block (ram,0x0c041eb6) */
/* WARNING: Removing unreachable block (ram,0x0c041ebe) */
/* WARNING: Removing unreachable block (ram,0x0c041c5e) */
/* WARNING: Removing unreachable block (ram,0x0c041ec0) */
/* WARNING: Removing unreachable block (ram,0x0c041ed0) */
/* WARNING: Removing unreachable block (ram,0x0c041ee0) */
/* WARNING: Removing unreachable block (ram,0x0c041c66) */
/* WARNING: Removing unreachable block (ram,0x0c041f2a) */
/* WARNING: Removing unreachable block (ram,0x0c041f32) */
/* WARNING: Removing unreachable block (ram,0x0c041f38) */
/* WARNING: Removing unreachable block (ram,0x0c041f78) */
/* WARNING: Removing unreachable block (ram,0x0c041f8c) */
/* WARNING: Removing unreachable block (ram,0x0c041c6e) */
/* WARNING: Removing unreachable block (ram,0x0c041c80) */
/* WARNING: Removing unreachable block (ram,0x0c041c94) */

int pE(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  float *in_r3;
  int unaff_r4;
  undefined4 *unaff_r5;
  int iVar7;
  int unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  int iVar8;
  undefined4 unaff_r9;
  float in_s12;
  float fVar9;
  float in_s14;
  float fVar10;
  float in_s15;
  float fVar11;
  undefined8 unaff_d8;
  float unaff_s22;
  undefined8 unaff_d12;
  int in_stack_00000028;
  undefined4 *in_stack_0000002c;
  int in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000044;
  
  fVar10 = (float)((ulonglong)unaff_d8 >> 0x20) - in_s14;
  fVar9 = (float)unaff_d8 - *in_r3;
  fVar11 = fVar10 * in_s15 + in_s12 * fVar9;
  if (fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) {
    bVar4 = true;
    puVar3 = (undefined4 *)unaff_r5[7];
    uVar5 = 0xc041eb1;
    iVar1 = unaff_r4;
    goto code_r0x0c04197a;
  }
  *(float *)(unaff_r4 + 100) = fVar9;
  *(float *)(unaff_r4 + 0x68) = fVar10;
  if (unaff_s22 == fRam0c041e78 || unaff_s22 < fRam0c041e78 != (NAN(unaff_s22) || NAN(fRam0c041e78))
     ) {
    *(undefined1 *)(*(int *)(unaff_r4 + 0x3c) + 9) = 3;
    *(undefined4 *)(*(int *)(unaff_r4 + 0x3c) + 0xc) = *unaff_r5;
    *(undefined4 *)(*(int *)(unaff_r4 + 0x3c) + 0x10) = unaff_r5[1];
  }
  iVar1 = Semaphore();
  if (iVar1 != 0) {
    return iVar1;
  }
  *(int *)(unaff_r4 + 0x7c) = *(int *)(unaff_r4 + 0x7c) + 1;
  if (unaff_r6 == 0x1801) {
    if (unaff_s22 == fRam0c041e78 ||
        unaff_s22 < fRam0c041e78 != (NAN(unaff_s22) || NAN(fRam0c041e78))) {
      *(undefined1 *)(*(int *)(unaff_r4 + 0x38) + 9) = 3;
      *(undefined4 *)(*(int *)(unaff_r4 + 0x38) + 0xc) = *unaff_r5;
      *(undefined4 *)(*(int *)(unaff_r4 + 0x38) + 0x10) = unaff_r5[1];
    }
code_r0x0c041e60:
    iVar1 = func_0x0c041926();
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  else {
    if (unaff_r6 == 0x1802) goto code_r0x0c041e60;
    if (unaff_r6 == 0x1800) {
      if (*(float *)(unaff_r4 + 0x28) < (float)unaff_d12 !=
          (NAN(*(float *)(unaff_r4 + 0x28)) || NAN((float)unaff_d12))) goto code_r0x0c041e60;
      func_0x0c041504();
    }
  }
  if (*(char *)(unaff_r4 + 0x80) != '\0') {
    *(float *)(unaff_r4 + 0x74) = *(float *)(unaff_r4 + 0x74) + (float)unaff_r5[5];
  }
  in_r3 = *(float **)(unaff_r4 + 0x60);
  if (in_r3 == (float *)0x0) {
    return 0;
  }
  if (*(char *)(unaff_r5 + 2) != '\x03') {
    if (in_r3 == (float *)0x1) {
      fVar9 = *(float *)(unaff_r4 + 0x74);
      fVar10 = (float)((ulonglong)unaff_d12 >> 0x20);
      if (fVar9 != fVar10 && fVar9 < fVar10 == (NAN(fVar9) || NAN(fVar10))) goto code_r0x0c041ff0;
    }
    fVar9 = *(float *)(unaff_r4 + 0x78) + (float)unaff_r5[5];
    *(float *)(unaff_r4 + 0x78) = fVar9;
    if (fVar9 == 0.125 || fVar9 < 0.125 != NAN(fVar9)) {
      return 0;
    }
  }
code_r0x0c041ff0:
  register0x00000054 = (BADSPACEBASE *)&stack0x00000048;
  bVar4 = false;
  puVar3 = unaff_r5;
  iVar1 = in_stack_00000028;
  unaff_r5 = in_stack_0000002c;
  unaff_r6 = in_stack_00000030;
  unaff_r7 = in_stack_00000034;
  unaff_r8 = in_stack_00000038;
  unaff_r9 = in_stack_0000003c;
  uVar5 = in_stack_00000044;
code_r0x0c04197a:
  *(undefined4 *)((int)register0x00000054 + -4) = uVar5;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r9;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r8;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r7;
  *(int *)((int)register0x00000054 + -0x14) = unaff_r6;
  *(undefined4 **)((int)register0x00000054 + -0x18) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x1c) = iVar1;
  *(float **)((int)register0x00000054 + -0x20) = in_r3;
  if (unaff_r4 == 0) {
    return 1;
  }
  iVar1 = *(int *)(unaff_r4 + 0x70);
  if (*(char *)(unaff_r4 + 0x81) == '\0') {
    if (bVar4) {
      iVar7 = *(int *)(unaff_r4 + 0x3c);
      iVar6 = *(int *)(iVar7 + 0x1c);
      *(int *)(unaff_r4 + 0x3c) = iVar6;
      *(undefined4 *)(iVar6 + 0x18) = 0;
    }
    else {
      iVar7 = 0;
    }
    iVar6 = Semaphore(*puVar3,puVar3[1],unaff_r4);
    if (iVar6 != 0) {
      return iVar6;
    }
    iVar8 = *(int *)(unaff_r4 + 0x3c);
    iVar6 = iVar1;
    while (iVar6 != 0) {
      iVar2 = *(int *)(iVar6 + 0x18);
      *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar6 + 0x1c);
      *(int *)(iVar6 + 0x1c) = iVar2;
      iVar6 = iVar2;
    }
    iVar6 = *(int *)(iVar1 + 0x18);
    *(int *)(iVar8 + 0x1c) = iVar6;
    *(int *)(iVar6 + 0x18) = iVar8;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(int *)(unaff_r4 + 0x3c) = iVar1;
    iVar1 = Semaphore(*puVar3,puVar3[1],unaff_r4);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = Semaphore(**(undefined4 **)(unaff_r4 + 0x6c),(*(undefined4 **)(unaff_r4 + 0x6c))[1],
                      unaff_r4);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = Semaphore(**(undefined4 **)(iVar8 + 0x18),(*(undefined4 **)(iVar8 + 0x18))[1],unaff_r4);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (bVar4) {
      iVar1 = *(int *)(unaff_r4 + 0x3c);
      *(int *)(iVar7 + 0x1c) = iVar1;
      *(int *)(iVar1 + 0x18) = iVar7;
      *(int *)(unaff_r4 + 0x3c) = iVar7;
    }
  }
  else {
    if (bVar4) {
      iVar7 = *(int *)(unaff_r4 + 0x38);
      iVar6 = *(int *)(iVar7 + 0x18);
      *(int *)(unaff_r4 + 0x38) = iVar6;
      *(undefined4 *)(iVar6 + 0x1c) = 0;
    }
    else {
      iVar7 = 0;
    }
    iVar6 = func_0x0c041926(*puVar3,puVar3[1],unaff_r4);
    if (iVar6 != 0) {
      return iVar6;
    }
    iVar8 = *(int *)(unaff_r4 + 0x38);
    iVar6 = iVar1;
    while (iVar6 != 0) {
      uVar5 = *(undefined4 *)(iVar6 + 0x18);
      iVar2 = *(int *)(iVar6 + 0x1c);
      *(int *)(iVar6 + 0x18) = iVar2;
      *(undefined4 *)(iVar6 + 0x1c) = uVar5;
      iVar6 = iVar2;
    }
    if (iVar8 != 0) {
      *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar1 + 0x1c);
    }
    *(int *)(*(int *)(iVar1 + 0x1c) + 0x1c) = iVar8;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(int *)(unaff_r4 + 0x38) = iVar1;
    iVar1 = func_0x0c041926(*puVar3,puVar3[1],unaff_r4);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = func_0x0c041926(**(undefined4 **)(unaff_r4 + 0x6c),
                            (*(undefined4 **)(unaff_r4 + 0x6c))[1],unaff_r4);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = func_0x0c041926(**(undefined4 **)(iVar8 + 0x1c),(*(undefined4 **)(iVar8 + 0x1c))[1],
                            unaff_r4);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (bVar4) {
      if (iVar7 != 0) {
        *(undefined4 *)(iVar7 + 0x18) = *(undefined4 *)(unaff_r4 + 0x38);
      }
      *(int *)(*(int *)(unaff_r4 + 0x38) + 0x1c) = iVar7;
      *(int *)(unaff_r4 + 0x38) = iVar7;
    }
  }
  *(undefined4 *)(unaff_r4 + 0x60) = 0;
  return 0;
}

