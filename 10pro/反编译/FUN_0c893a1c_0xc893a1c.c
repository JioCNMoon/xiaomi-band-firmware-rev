// FUN_0c893a1c @ 0xc893a1c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c893af4) overlaps instruction at (ram,0x0c893af2)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c893a1c(void)

{
  char *pcVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  char *pcVar8;
  char *unaff_r4;
  int *unaff_r5;
  uint uVar9;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *piVar10;
  int unaff_r11;
  char in_ZR;
  bool bVar11;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined8 uVar12;
  
  while (in_ZR == '\0') {
    while (-1 < (int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x15)) {
LAB_0c893990:
      FUN_0c124180(_FUN_0c893a44,0x7ca,0);
      piVar10 = unaff_r5;
LAB_0c89399c:
      unaff_r5 = (int *)piVar10[2];
      while ((unaff_r5 != unaff_r9 &&
             (iVar5 = FUN_0c130b48(0x2cc9d458,unaff_r5,unaff_r4), iVar5 != 0))) {
        do {
          while( true ) {
            unaff_r5 = piVar10 + 8;
            if (unaff_r5 == unaff_r8) goto LAB_0c8938dc;
            if (-1 < (int)((uint)*(ushort *)((int)piVar10 + 0x2e) << 0x15)) goto LAB_0c893990;
            if ((int)((uint)*(ushort *)((int)piVar10 + 0x2e) << 0x13) < 0) break;
            piVar10 = unaff_r5;
            if (unaff_r4 == (char *)*unaff_r5) goto LAB_0c89399c;
          }
          pbVar2 = (byte *)((int)piVar10 + 0x2d);
          piVar10 = unaff_r5;
        } while (unaff_r4 != (char *)(0xd - (uint)*pbVar2));
      }
      if (unaff_r8 != piVar10) {
        unaff_r5 = piVar10;
        if (-1 < (int)((uint)*(ushort *)((int)piVar10 + 0x1e) << 0x1a)) {
LAB_0c893a20:
          uVar12 = FUN_0c124180(_FUN_0c893a44,0x66e,0);
          uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
          iVar5 = (int)uVar12 << 2;
          if (iVar5 < 0) goto LAB_0c893b00;
          if (-1 < (int)(unaff_r4 + -0xc9)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          coprocessor_movefromRt(1,5,0,in_cr7,in_cr4);
          goto code_r0x0c893af8;
        }
        *(int *)(unaff_r11 + 0x270) = piVar10[4];
      }
LAB_0c8938dc:
      unaff_r9 = (int *)0x2cc9d460;
      pcVar1 = (char *)0x2cc9d460;
      do {
        pcVar8 = pcVar1;
        pcVar1 = pcVar8 + 1;
      } while (*pcVar1 != '\0');
      unaff_r4 = pcVar8 + -0x2cc9d45f;
      unaff_r5 = unaff_r10;
joined_r0x0c8938f0:
      if (unaff_r5 == unaff_r8) goto LAB_0c8939e8;
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x15)) goto LAB_0c893990;
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x13)) {
        if (unaff_r4 == (char *)*unaff_r5) {
          piVar10 = (int *)unaff_r5[2];
          goto LAB_0c89390a;
        }
LAB_0c8939e2:
        unaff_r5 = unaff_r5 + 8;
        goto joined_r0x0c8938f0;
      }
      piVar10 = unaff_r5;
      if (unaff_r4 != (char *)(0xd - (uint)*(byte *)((int)unaff_r5 + 0xd))) goto LAB_0c8939e2;
LAB_0c89390a:
      if ((piVar10 != (int *)0x2cc9d460) &&
         (iVar5 = FUN_0c130b48(0x2cc9d460,piVar10,unaff_r4), iVar5 != 0)) goto LAB_0c8939e2;
      if (unaff_r5 == unaff_r8) goto LAB_0c8939e8;
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r5 + 0x1e) << 0x1a)) goto LAB_0c893a20;
      *(int *)(unaff_r11 + 0x274) = unaff_r5[4];
LAB_0c8939e8:
      unaff_r5 = (int *)0x2cc86e64;
      pcVar1 = (char *)0x2cc86e64;
      do {
        pcVar8 = pcVar1;
        pcVar1 = pcVar8 + 1;
      } while (*pcVar1 != '\0');
      unaff_r4 = pcVar8 + -0x2cc86e63;
      if (unaff_r10 == unaff_r8) goto LAB_0c893acc;
    }
    if ((int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x13) < 0) {
      piVar10 = unaff_r10;
      if (unaff_r4 == (char *)(0xd - (uint)*(byte *)((int)unaff_r10 + 0xd))) goto LAB_0c893a5c;
    }
    else if (unaff_r4 == (char *)*unaff_r10) {
      piVar10 = (int *)unaff_r10[2];
LAB_0c893a5c:
      if ((piVar10 == unaff_r5) || (iVar5 = FUN_0c130b48(0x2cc86e64,piVar10,unaff_r4), iVar5 == 0))
      {
        if (unaff_r10 != unaff_r8) {
          if ((*(ushort *)((int)unaff_r10 + 0x1e) & 0x400) == 0) {
            FUN_0c124180(0x2cc8eadc,0x692);
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          if ((int)((uint)*(ushort *)((int)unaff_r10 + 0x1e) << 0x13) < 0) {
            piVar10 = unaff_r10 + 4;
          }
          else {
            piVar10 = (int *)unaff_r10[6];
          }
          uVar4 = func_0x0c4c85b0(piVar10);
          if (uVar4 < 0xb) {
            *(char *)(unaff_r7 + 0x18) = (char)(uVar4 << 1);
            iVar5 = unaff_r7 + 0x19;
            if (uVar4 != 0) goto LAB_0c893b46;
          }
          else {
            uVar9 = uVar4 + 0x10 & 0xfffffff0;
            iVar5 = FUN_0c689664(uVar9);
            *(uint *)(unaff_r7 + 0x18) = uVar9 | 1;
            *(uint *)(unaff_r7 + 0x1c) = uVar4;
            *(int *)(unaff_r7 + 0x20) = iVar5;
LAB_0c893b46:
            iVar5 = func_0x0c4c7d80(iVar5,piVar10,uVar4);
          }
          *(undefined1 *)(iVar5 + uVar4) = 0;
          if ((int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f) < 0) {
            iVar5 = *(int *)(unaff_r7 + 0x20);
          }
          else {
            iVar5 = unaff_r7 + 0x19;
          }
          iVar5 = FUN_0c96fbec(iVar5);
          if (iVar5 == 0x5a) {
            uVar7 = 0xc;
          }
          else {
            bVar11 = iVar5 == 0x10e;
            if (bVar11) {
              iVar5 = 0xc;
            }
            uVar7 = (undefined1)iVar5;
            if (!bVar11) {
              uVar7 = 3;
            }
          }
          bVar3 = *(byte *)(unaff_r7 + 0x18);
          *(undefined1 *)(unaff_r11 + 0x280) = uVar7;
          if ((int)((uint)bVar3 << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20),*(uint *)(unaff_r7 + 0x18) & 0xfffffffe);
          }
        }
        break;
      }
    }
    unaff_r10 = unaff_r10 + 8;
    in_ZR = unaff_r10 == unaff_r8;
  }
LAB_0c893acc:
  unaff_r5 = *(int **)(unaff_r7 + 0x4c);
  if (unaff_r5 != (int *)0x0) {
    iVar5 = *unaff_r5;
    while (iVar5 != 0) {
      if (iVar5 == unaff_r5[2]) {
        *(undefined4 *)(iVar5 + 4) = 0;
        break;
      }
      iVar5 = *(int *)(iVar5 + 8);
      aod_alarm_cb();
      *unaff_r5 = iVar5;
    }
    if (unaff_r5[4] != 0) {
      FUN_0c688864(unaff_r5[4],1);
    }
    uVar6 = 0x14;
code_r0x0c893af8:
    FUN_0c688864(unaff_r5,uVar6);
  }
  iVar5 = *(int *)(unaff_r7 + 0x58);
LAB_0c893b00:
  aod_alarm_cb(iVar5);
  if (*(int *)(unaff_r7 + 0x54) != 0) {
    FUN_0c688864(*(int *)(unaff_r7 + 0x54),1);
  }
  return;
}


