// FUN_0c893a54 @ 0xc893a54  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c893af4) overlaps instruction at (ram,0x0c893af2)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c893a54(void)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  char *pcVar10;
  char *in_r3;
  char *unaff_r4;
  int *unaff_r5;
  uint uVar11;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  bool bVar12;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined8 uVar13;
  
code_r0x0c893a54:
  if (unaff_r4 != in_r3) goto LAB_0c893a16;
  piVar7 = (int *)unaff_r10[2];
  while ((piVar7 != unaff_r5 && (iVar4 = FUN_0c130b48(0x2cc86e64,piVar7,unaff_r4), iVar4 != 0))) {
LAB_0c893a16:
    do {
      piVar7 = unaff_r10 + 8;
      while( true ) {
        if (piVar7 == unaff_r8) goto LAB_0c893acc;
        if ((int)((uint)*(ushort *)((int)unaff_r10 + 0x2e) << 0x15) < 0) break;
LAB_0c893990:
        FUN_0c124180(_FUN_0c893a44,0x7ca,0);
        piVar6 = unaff_r5;
LAB_0c89399c:
        unaff_r5 = (int *)piVar6[2];
        while ((unaff_r5 != unaff_r9 &&
               (iVar4 = FUN_0c130b48(0x2cc9d458,unaff_r5,unaff_r4), iVar4 != 0))) {
          do {
            while( true ) {
              unaff_r5 = piVar6 + 8;
              if (unaff_r5 == unaff_r8) goto LAB_0c8938dc;
              if (-1 < (int)((uint)*(ushort *)((int)piVar6 + 0x2e) << 0x15)) goto LAB_0c893990;
              if ((int)((uint)*(ushort *)((int)piVar6 + 0x2e) << 0x13) < 0) break;
              piVar6 = unaff_r5;
              if (unaff_r4 == (char *)*unaff_r5) goto LAB_0c89399c;
            }
            pbVar1 = (byte *)((int)piVar6 + 0x2d);
            piVar6 = unaff_r5;
          } while (unaff_r4 != (char *)(0xd - (uint)*pbVar1));
        }
        if (unaff_r8 != piVar6) {
          unaff_r5 = piVar6;
          if (-1 < (int)((uint)*(ushort *)((int)piVar6 + 0x1e) << 0x1a)) {
LAB_0c893a20:
            uVar13 = FUN_0c124180(_FUN_0c893a44,0x66e,0);
            uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
            iVar4 = (int)uVar13 << 2;
            if (iVar4 < 0) goto LAB_0c893b00;
            if (-1 < (int)(unaff_r4 + -0xc9)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            coprocessor_movefromRt(1,5,0,in_cr7,in_cr4);
            goto code_r0x0c893af8;
          }
          *(int *)(unaff_r11 + 0x270) = piVar6[4];
        }
LAB_0c8938dc:
        unaff_r9 = (int *)0x2cc9d460;
        pcVar2 = (char *)0x2cc9d460;
        do {
          pcVar10 = pcVar2;
          pcVar2 = pcVar10 + 1;
        } while (*pcVar2 != '\0');
        unaff_r4 = pcVar10 + -0x2cc9d45f;
        unaff_r5 = piVar7;
joined_r0x0c8938f0:
        if (unaff_r5 == unaff_r8) goto LAB_0c8939e8;
        if (-1 < (int)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x15)) goto LAB_0c893990;
        if (-1 < (int)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x13)) {
          if (unaff_r4 == (char *)*unaff_r5) {
            piVar6 = (int *)unaff_r5[2];
            goto LAB_0c89390a;
          }
LAB_0c8939e2:
          unaff_r5 = unaff_r5 + 8;
          goto joined_r0x0c8938f0;
        }
        piVar6 = unaff_r5;
        if (unaff_r4 != (char *)(0xd - (uint)*(byte *)((int)unaff_r5 + 0xd))) goto LAB_0c8939e2;
LAB_0c89390a:
        if ((piVar6 != (int *)0x2cc9d460) &&
           (iVar4 = FUN_0c130b48(0x2cc9d460,piVar6,unaff_r4), iVar4 != 0)) goto LAB_0c8939e2;
        if (unaff_r5 == unaff_r8) goto LAB_0c8939e8;
        if (-1 < (int)((uint)*(ushort *)((int)unaff_r5 + 0x1e) << 0x1a)) goto LAB_0c893a20;
        *(int *)(unaff_r11 + 0x274) = unaff_r5[4];
LAB_0c8939e8:
        unaff_r5 = (int *)0x2cc86e64;
        pcVar2 = (char *)0x2cc86e64;
        do {
          pcVar10 = pcVar2;
          pcVar2 = pcVar10 + 1;
        } while (*pcVar2 != '\0');
        unaff_r4 = pcVar10 + -0x2cc86e63;
      }
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r10 + 0x2e) << 0x13)) {
        in_r3 = (char *)*piVar7;
        unaff_r10 = piVar7;
        goto code_r0x0c893a54;
      }
      pbVar1 = (byte *)((int)unaff_r10 + 0x2d);
      unaff_r10 = piVar7;
    } while (unaff_r4 != (char *)(0xd - (uint)*pbVar1));
  }
  if (unaff_r10 == unaff_r8) goto LAB_0c893acc;
  if ((*(ushort *)((int)unaff_r10 + 0x1e) & 0x400) == 0) {
    FUN_0c124180(0x2cc8eadc,0x692);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((int)((uint)*(ushort *)((int)unaff_r10 + 0x1e) << 0x13) < 0) {
    piVar7 = unaff_r10 + 4;
  }
  else {
    piVar7 = (int *)unaff_r10[6];
  }
  uVar5 = func_0x0c4c85b0(piVar7);
  if (uVar5 < 0xb) {
    *(char *)(unaff_r7 + 0x18) = (char)(uVar5 << 1);
    iVar4 = unaff_r7 + 0x19;
    if (uVar5 != 0) goto LAB_0c893b46;
  }
  else {
    uVar11 = uVar5 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c689664(uVar11);
    *(uint *)(unaff_r7 + 0x18) = uVar11 | 1;
    *(uint *)(unaff_r7 + 0x1c) = uVar5;
    *(int *)(unaff_r7 + 0x20) = iVar4;
LAB_0c893b46:
    iVar4 = func_0x0c4c7d80(iVar4,piVar7,uVar5);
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
    uVar9 = 0xc;
  }
  else {
    bVar12 = iVar4 == 0x10e;
    if (bVar12) {
      iVar4 = 0xc;
    }
    uVar9 = (undefined1)iVar4;
    if (!bVar12) {
      uVar9 = 3;
    }
  }
  bVar3 = *(byte *)(unaff_r7 + 0x18);
  *(undefined1 *)(unaff_r11 + 0x280) = uVar9;
  if ((int)((uint)bVar3 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20),*(uint *)(unaff_r7 + 0x18) & 0xfffffffe);
  }
LAB_0c893acc:
  unaff_r5 = *(int **)(unaff_r7 + 0x4c);
  if (unaff_r5 != (int *)0x0) {
    iVar4 = *unaff_r5;
    while (iVar4 != 0) {
      if (iVar4 == unaff_r5[2]) {
        *(undefined4 *)(iVar4 + 4) = 0;
        break;
      }
      iVar4 = *(int *)(iVar4 + 8);
      aod_alarm_cb();
      *unaff_r5 = iVar4;
    }
    if (unaff_r5[4] != 0) {
      FUN_0c688864(unaff_r5[4],1);
    }
    uVar8 = 0x14;
code_r0x0c893af8:
    FUN_0c688864(unaff_r5,uVar8);
  }
  iVar4 = *(int *)(unaff_r7 + 0x58);
LAB_0c893b00:
  aod_alarm_cb(iVar4);
  if (*(int *)(unaff_r7 + 0x54) != 0) {
    FUN_0c688864(*(int *)(unaff_r7 + 0x54),1);
  }
  return;
}


