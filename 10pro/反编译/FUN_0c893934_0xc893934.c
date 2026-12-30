// FUN_0c893934 @ 0xc893934  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c893af4) overlaps instruction at (ram,0x0c893af2)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c893934(void)

{
  char *pcVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  char *pcVar8;
  char *unaff_r4;
  int *unaff_r5;
  int *piVar9;
  uint uVar10;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  char in_ZR;
  bool bVar11;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined8 uVar12;
  
code_r0x0c893934:
  piVar9 = unaff_r5;
  if (in_ZR == '\0') goto LAB_0c8938d6;
LAB_0c893938:
  if ((unaff_r5 != unaff_r9) &&
     (iVar3 = FUN_0c130b48(0x2cc9d458,unaff_r5,unaff_r4), unaff_r5 = piVar9, iVar3 != 0)) {
LAB_0c8938d6:
    do {
      piVar9 = unaff_r5 + 8;
      if (piVar9 == unaff_r8) goto LAB_0c8938dc;
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r5 + 0x2e) << 0x15)) goto LAB_0c893990;
      if ((int)((uint)*(ushort *)((int)unaff_r5 + 0x2e) << 0x13) < 0) {
        in_ZR = unaff_r4 == (char *)(0xd - (uint)*(byte *)((int)unaff_r5 + 0x2d));
        unaff_r5 = piVar9;
        goto code_r0x0c893934;
      }
      unaff_r5 = piVar9;
    } while (unaff_r4 != (char *)*piVar9);
    goto LAB_0c89399c;
  }
  if (unaff_r8 != piVar9) {
    if (-1 < (int)((uint)*(ushort *)((int)piVar9 + 0x1e) << 0x1a)) {
LAB_0c893a20:
      uVar12 = FUN_0c124180(_FUN_0c893a44,0x66e,0);
      uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
      iVar3 = (int)uVar12 << 2;
      if (iVar3 < 0) goto LAB_0c893b00;
      if (-1 < (int)(unaff_r4 + -0xc9)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      coprocessor_movefromRt(1,5,0,in_cr7,in_cr4);
      goto code_r0x0c893af8;
    }
    *(int *)(unaff_r11 + 0x270) = piVar9[4];
  }
LAB_0c8938dc:
  unaff_r9 = (int *)0x2cc9d460;
  pcVar1 = (char *)0x2cc9d460;
  do {
    pcVar8 = pcVar1;
    pcVar1 = pcVar8 + 1;
  } while (*pcVar1 != '\0');
  unaff_r4 = pcVar8 + -0x2cc9d45f;
  for (piVar9 = unaff_r10; piVar9 != unaff_r8; piVar9 = piVar9 + 8) {
    if (-1 < (int)((uint)*(ushort *)((int)piVar9 + 0xe) << 0x15)) goto LAB_0c893990;
    if ((int)((uint)*(ushort *)((int)piVar9 + 0xe) << 0x13) < 0) {
      piVar5 = piVar9;
      if (unaff_r4 == (char *)(0xd - (uint)*(byte *)((int)piVar9 + 0xd))) {
LAB_0c89390a:
        if ((piVar5 == (int *)0x2cc9d460) ||
           (iVar3 = FUN_0c130b48(0x2cc9d460,piVar5,unaff_r4), iVar3 == 0)) {
          if (piVar9 != unaff_r8) {
            if (-1 < (int)((uint)*(ushort *)((int)piVar9 + 0x1e) << 0x1a)) goto LAB_0c893a20;
            *(int *)(unaff_r11 + 0x274) = piVar9[4];
          }
          break;
        }
      }
    }
    else if (unaff_r4 == (char *)*piVar9) {
      piVar5 = (int *)piVar9[2];
      goto LAB_0c89390a;
    }
  }
  piVar9 = (int *)0x2cc86e64;
  pcVar1 = (char *)0x2cc86e64;
  do {
    pcVar8 = pcVar1;
    pcVar1 = pcVar8 + 1;
  } while (*pcVar1 != '\0');
  unaff_r4 = pcVar8 + -0x2cc86e63;
  do {
    if (unaff_r10 == unaff_r8) {
LAB_0c893acc:
      piVar9 = *(int **)(unaff_r7 + 0x4c);
      if (piVar9 == (int *)0x0) goto LAB_0c893afe;
      iVar3 = *piVar9;
      if (iVar3 != 0) goto LAB_0c893ae2;
      goto LAB_0c893aec;
    }
    if (-1 < (int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x15)) break;
    if ((int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x13) < 0) {
      piVar5 = unaff_r10;
      if (unaff_r4 == (char *)(0xd - (uint)*(byte *)((int)unaff_r10 + 0xd))) {
LAB_0c893a5c:
        if ((piVar5 == (int *)0x2cc86e64) ||
           (iVar3 = FUN_0c130b48(0x2cc86e64,piVar5,unaff_r4), iVar3 == 0)) {
          if (unaff_r10 == unaff_r8) goto LAB_0c893acc;
          if ((*(ushort *)((int)unaff_r10 + 0x1e) & 0x400) == 0) {
            FUN_0c124180(0x2cc8eadc,0x692);
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          if ((int)((uint)*(ushort *)((int)unaff_r10 + 0x1e) << 0x13) < 0) {
            piVar9 = unaff_r10 + 4;
          }
          else {
            piVar9 = (int *)unaff_r10[6];
          }
          uVar4 = func_0x0c4c85b0(piVar9);
          if (uVar4 < 0xb) {
            *(char *)(unaff_r7 + 0x18) = (char)(uVar4 << 1);
            iVar3 = unaff_r7 + 0x19;
            if (uVar4 != 0) goto LAB_0c893b46;
          }
          else {
            uVar10 = uVar4 + 0x10 & 0xfffffff0;
            iVar3 = FUN_0c689664(uVar10);
            *(uint *)(unaff_r7 + 0x18) = uVar10 | 1;
            *(uint *)(unaff_r7 + 0x1c) = uVar4;
            *(int *)(unaff_r7 + 0x20) = iVar3;
LAB_0c893b46:
            iVar3 = func_0x0c4c7d80(iVar3,piVar9,uVar4);
          }
          *(undefined1 *)(iVar3 + uVar4) = 0;
          if ((int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f) < 0) {
            iVar3 = *(int *)(unaff_r7 + 0x20);
          }
          else {
            iVar3 = unaff_r7 + 0x19;
          }
          iVar3 = FUN_0c96fbec(iVar3);
          if (iVar3 == 0x5a) {
            uVar7 = 0xc;
          }
          else {
            bVar11 = iVar3 == 0x10e;
            if (bVar11) {
              iVar3 = 0xc;
            }
            uVar7 = (undefined1)iVar3;
            if (!bVar11) {
              uVar7 = 3;
            }
          }
          bVar2 = *(byte *)(unaff_r7 + 0x18);
          *(undefined1 *)(unaff_r11 + 0x280) = uVar7;
          if ((int)((uint)bVar2 << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20),*(uint *)(unaff_r7 + 0x18) & 0xfffffffe);
          }
          goto LAB_0c893acc;
        }
      }
    }
    else if (unaff_r4 == (char *)*unaff_r10) {
      piVar5 = (int *)unaff_r10[2];
      goto LAB_0c893a5c;
    }
    unaff_r10 = unaff_r10 + 8;
  } while( true );
LAB_0c893990:
  FUN_0c124180(_FUN_0c893a44,0x7ca,0);
LAB_0c89399c:
  unaff_r5 = (int *)piVar9[2];
  goto LAB_0c893938;
  while( true ) {
    iVar3 = *(int *)(iVar3 + 8);
    aod_alarm_cb();
    *piVar9 = iVar3;
    if (iVar3 == 0) break;
LAB_0c893ae2:
    if (iVar3 == piVar9[2]) {
      *(undefined4 *)(iVar3 + 4) = 0;
      break;
    }
  }
LAB_0c893aec:
  if (piVar9[4] != 0) {
    FUN_0c688864(piVar9[4],1);
  }
  uVar6 = 0x14;
code_r0x0c893af8:
  FUN_0c688864(piVar9,uVar6);
LAB_0c893afe:
  iVar3 = *(int *)(unaff_r7 + 0x58);
LAB_0c893b00:
  aod_alarm_cb(iVar3);
  if (*(int *)(unaff_r7 + 0x54) != 0) {
    FUN_0c688864(*(int *)(unaff_r7 + 0x54),1);
  }
  return;
}


