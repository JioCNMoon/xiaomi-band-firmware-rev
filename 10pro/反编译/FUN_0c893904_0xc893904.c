// FUN_0c893904 @ 0xc893904  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c893af4) overlaps instruction at (ram,0x0c893af2)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c893904(void)

{
  char *pcVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  char *pcVar9;
  char *in_r3;
  char *unaff_r4;
  int *piVar10;
  int *unaff_r5;
  int *piVar11;
  uint uVar12;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  bool bVar13;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined8 uVar14;
  
code_r0x0c893904:
  piVar10 = unaff_r5;
  piVar11 = unaff_r5;
  if (unaff_r4 != in_r3) goto LAB_0c8939e2;
LAB_0c89390a:
  if ((unaff_r5 != unaff_r9) &&
     (iVar4 = FUN_0c130b48(0x2cc9d460,unaff_r5,unaff_r4), piVar10 = piVar11, iVar4 != 0))
  goto LAB_0c8939e2;
  if (piVar11 != unaff_r8) {
    if (-1 < (int)((uint)*(ushort *)((int)piVar11 + 0x1e) << 0x1a)) {
LAB_0c893a20:
      uVar14 = FUN_0c124180(_FUN_0c893a44,0x66e,0);
      uVar7 = (undefined4)((ulonglong)uVar14 >> 0x20);
      iVar4 = (int)uVar14 << 2;
      if (iVar4 < 0) goto LAB_0c893b00;
      if (-1 < (int)(unaff_r4 + -0xc9)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      coprocessor_movefromRt(1,5,0,in_cr7,in_cr4);
      goto code_r0x0c893af8;
    }
    *(int *)(unaff_r11 + 0x274) = piVar11[4];
  }
LAB_0c8939e8:
  pcVar1 = (char *)0x2cc86e64;
  do {
    pcVar9 = pcVar1;
    pcVar1 = pcVar9 + 1;
  } while (*pcVar1 != '\0');
  unaff_r4 = pcVar9 + -0x2cc86e63;
  do {
    if (unaff_r10 == unaff_r8) {
LAB_0c893acc:
      piVar11 = *(int **)(unaff_r7 + 0x4c);
      if (piVar11 == (int *)0x0) goto LAB_0c893afe;
      iVar4 = *piVar11;
      if (iVar4 != 0) goto LAB_0c893ae2;
      goto LAB_0c893aec;
    }
    piVar6 = (int *)0x2cc86e64;
    if (-1 < (int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x15)) break;
    if ((int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x13) < 0) {
      piVar11 = unaff_r10;
      if (unaff_r4 == (char *)(0xd - (uint)*(byte *)((int)unaff_r10 + 0xd))) {
LAB_0c893a5c:
        if ((piVar11 == (int *)0x2cc86e64) ||
           (iVar4 = FUN_0c130b48(0x2cc86e64,piVar11,unaff_r4), iVar4 == 0)) {
          if (unaff_r10 == unaff_r8) goto LAB_0c893acc;
          if ((*(ushort *)((int)unaff_r10 + 0x1e) & 0x400) == 0) {
            FUN_0c124180(0x2cc8eadc,0x692);
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          if ((int)((uint)*(ushort *)((int)unaff_r10 + 0x1e) << 0x13) < 0) {
            piVar11 = unaff_r10 + 4;
          }
          else {
            piVar11 = (int *)unaff_r10[6];
          }
          uVar5 = func_0x0c4c85b0(piVar11);
          if (uVar5 < 0xb) {
            *(char *)(unaff_r7 + 0x18) = (char)(uVar5 << 1);
            iVar4 = unaff_r7 + 0x19;
            if (uVar5 != 0) goto LAB_0c893b46;
          }
          else {
            uVar12 = uVar5 + 0x10 & 0xfffffff0;
            iVar4 = FUN_0c689664(uVar12);
            *(uint *)(unaff_r7 + 0x18) = uVar12 | 1;
            *(uint *)(unaff_r7 + 0x1c) = uVar5;
            *(int *)(unaff_r7 + 0x20) = iVar4;
LAB_0c893b46:
            iVar4 = func_0x0c4c7d80(iVar4,piVar11,uVar5);
          }
          *(undefined1 *)(iVar4 + uVar5) = 0;
          if ((int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f) < 0) {
            iVar4 = *(int *)(unaff_r7 + 0x20);
          }
          else {
            iVar4 = unaff_r7 + 0x19;
          }
          iVar4 = FUN_0c96fbec(iVar4);
          if (iVar4 == 0x5a) {
            uVar8 = 0xc;
          }
          else {
            bVar13 = iVar4 == 0x10e;
            if (bVar13) {
              iVar4 = 0xc;
            }
            uVar8 = (undefined1)iVar4;
            if (!bVar13) {
              uVar8 = 3;
            }
          }
          bVar3 = *(byte *)(unaff_r7 + 0x18);
          *(undefined1 *)(unaff_r11 + 0x280) = uVar8;
          if ((int)((uint)bVar3 << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20),*(uint *)(unaff_r7 + 0x18) & 0xfffffffe);
          }
          goto LAB_0c893acc;
        }
      }
    }
    else if (unaff_r4 == (char *)*unaff_r10) {
      piVar11 = (int *)unaff_r10[2];
      goto LAB_0c893a5c;
    }
    unaff_r10 = unaff_r10 + 8;
  } while( true );
LAB_0c893990:
  piVar10 = unaff_r10;
  FUN_0c124180(_FUN_0c893a44,0x7ca,0);
  piVar11 = piVar6;
LAB_0c89399c:
  piVar6 = (int *)piVar11[2];
  while ((unaff_r10 = piVar10, piVar6 != unaff_r9 &&
         (iVar4 = FUN_0c130b48(0x2cc9d458,piVar6,unaff_r4), iVar4 != 0))) {
    do {
      while( true ) {
        piVar6 = piVar11 + 8;
        if (piVar6 == unaff_r8) goto LAB_0c8938dc;
        if (-1 < (int)((uint)*(ushort *)((int)piVar11 + 0x2e) << 0x15)) goto LAB_0c893990;
        if ((int)((uint)*(ushort *)((int)piVar11 + 0x2e) << 0x13) < 0) break;
        piVar11 = piVar6;
        if (unaff_r4 == (char *)*piVar6) goto LAB_0c89399c;
      }
      pbVar2 = (byte *)((int)piVar11 + 0x2d);
      piVar11 = piVar6;
    } while (unaff_r4 != (char *)(0xd - (uint)*pbVar2));
  }
  if (unaff_r8 != piVar11) {
    if (-1 < (int)((uint)*(ushort *)((int)piVar11 + 0x1e) << 0x1a)) goto LAB_0c893a20;
    *(int *)(unaff_r11 + 0x270) = piVar11[4];
  }
LAB_0c8938dc:
  unaff_r9 = (int *)0x2cc9d460;
  pcVar1 = (char *)0x2cc9d460;
  do {
    pcVar9 = pcVar1;
    pcVar1 = pcVar9 + 1;
  } while (*pcVar1 != '\0');
  unaff_r4 = pcVar9 + -0x2cc9d45f;
  if (piVar10 != unaff_r8) {
    while (piVar6 = piVar10, (int)((uint)*(ushort *)((int)piVar10 + 0xe) << 0x15) < 0) {
      if ((int)((uint)*(ushort *)((int)piVar10 + 0xe) << 0x13) < 0) {
        in_r3 = (char *)(0xd - (uint)*(byte *)((int)piVar10 + 0xd));
        unaff_r5 = piVar10;
        goto code_r0x0c893904;
      }
      if (unaff_r4 == (char *)*piVar10) {
        unaff_r5 = (int *)piVar10[2];
        piVar11 = piVar10;
        goto LAB_0c89390a;
      }
LAB_0c8939e2:
      piVar10 = piVar10 + 8;
      if (piVar10 == unaff_r8) goto LAB_0c8939e8;
    }
    goto LAB_0c893990;
  }
  goto LAB_0c8939e8;
  while( true ) {
    iVar4 = *(int *)(iVar4 + 8);
    aod_alarm_cb();
    *piVar11 = iVar4;
    if (iVar4 == 0) break;
LAB_0c893ae2:
    if (iVar4 == piVar11[2]) {
      *(undefined4 *)(iVar4 + 4) = 0;
      break;
    }
  }
LAB_0c893aec:
  if (piVar11[4] != 0) {
    FUN_0c688864(piVar11[4],1);
  }
  uVar7 = 0x14;
code_r0x0c893af8:
  FUN_0c688864(piVar11,uVar7);
LAB_0c893afe:
  iVar4 = *(int *)(unaff_r7 + 0x58);
LAB_0c893b00:
  aod_alarm_cb(iVar4);
  if (*(int *)(unaff_r7 + 0x54) != 0) {
    FUN_0c688864(*(int *)(unaff_r7 + 0x54),1);
  }
  return;
}


