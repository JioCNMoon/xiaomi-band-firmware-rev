// FUN_0c893a04 @ 0xc893a04  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c893af4) overlaps instruction at (ram,0x0c893af2)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c893a04(void)

{
  char *pcVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  char *pcVar9;
  uint in_r3;
  char *unaff_r4;
  int *unaff_r5;
  uint uVar10;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *piVar11;
  int unaff_r11;
  bool bVar12;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined8 uVar13;
  
code_r0x0c893a04:
  piVar11 = unaff_r10;
  if ((int)(in_r3 << 0x13) < 0) {
    piVar6 = piVar11;
    if (unaff_r4 == (char *)(0xd - (uint)*(byte *)((int)piVar11 + 0xd))) {
LAB_0c893a5c:
      if ((piVar6 == unaff_r5) || (iVar5 = FUN_0c130b48(0x2cc86e64,piVar6,unaff_r4), iVar5 == 0)) {
        if (piVar11 != unaff_r8) {
          if ((*(ushort *)((int)piVar11 + 0x1e) & 0x400) == 0) {
            FUN_0c124180(0x2cc8eadc,0x692);
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          if ((int)((uint)*(ushort *)((int)piVar11 + 0x1e) << 0x13) < 0) {
            piVar11 = piVar11 + 4;
          }
          else {
            piVar11 = (int *)piVar11[6];
          }
          uVar4 = func_0x0c4c85b0(piVar11);
          if (uVar4 < 0xb) {
            *(char *)(unaff_r7 + 0x18) = (char)(uVar4 << 1);
            iVar5 = unaff_r7 + 0x19;
            if (uVar4 != 0) goto LAB_0c893b46;
          }
          else {
            uVar10 = uVar4 + 0x10 & 0xfffffff0;
            iVar5 = FUN_0c689664(uVar10);
            *(uint *)(unaff_r7 + 0x18) = uVar10 | 1;
            *(uint *)(unaff_r7 + 0x1c) = uVar4;
            *(int *)(unaff_r7 + 0x20) = iVar5;
LAB_0c893b46:
            iVar5 = func_0x0c4c7d80(iVar5,piVar11,uVar4);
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
            uVar8 = 0xc;
          }
          else {
            bVar12 = iVar5 == 0x10e;
            if (bVar12) {
              iVar5 = 0xc;
            }
            uVar8 = (undefined1)iVar5;
            if (!bVar12) {
              uVar8 = 3;
            }
          }
          bVar3 = *(byte *)(unaff_r7 + 0x18);
          *(undefined1 *)(unaff_r11 + 0x280) = uVar8;
          if ((int)((uint)bVar3 << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20),*(uint *)(unaff_r7 + 0x18) & 0xfffffffe);
          }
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
          uVar7 = 0x14;
code_r0x0c893af8:
          FUN_0c688864(unaff_r5,uVar7);
        }
        iVar5 = *(int *)(unaff_r7 + 0x58);
LAB_0c893b00:
        aod_alarm_cb(iVar5);
        if (*(int *)(unaff_r7 + 0x54) != 0) {
          FUN_0c688864(*(int *)(unaff_r7 + 0x54),1);
        }
        return;
      }
    }
  }
  else if (unaff_r4 == (char *)*piVar11) {
    piVar6 = (int *)piVar11[2];
    goto LAB_0c893a5c;
  }
  unaff_r10 = piVar11 + 8;
  while( true ) {
    if (unaff_r10 == unaff_r8) goto LAB_0c893acc;
    in_r3 = (uint)*(ushort *)((int)piVar11 + 0x2e);
    if ((int)(in_r3 << 0x15) < 0) break;
LAB_0c893990:
    FUN_0c124180(_FUN_0c893a44,0x7ca,0);
    piVar6 = unaff_r5;
LAB_0c89399c:
    unaff_r5 = (int *)piVar6[2];
    while ((unaff_r5 != unaff_r9 && (iVar5 = FUN_0c130b48(0x2cc9d458,unaff_r5,unaff_r4), iVar5 != 0)
           )) {
      do {
        while( true ) {
          unaff_r5 = piVar6 + 8;
          if (unaff_r5 == unaff_r8) goto LAB_0c8938dc;
          if (-1 < (int)((uint)*(ushort *)((int)piVar6 + 0x2e) << 0x15)) goto LAB_0c893990;
          if ((int)((uint)*(ushort *)((int)piVar6 + 0x2e) << 0x13) < 0) break;
          piVar6 = unaff_r5;
          if (unaff_r4 == (char *)*unaff_r5) goto LAB_0c89399c;
        }
        pbVar2 = (byte *)((int)piVar6 + 0x2d);
        piVar6 = unaff_r5;
      } while (unaff_r4 != (char *)(0xd - (uint)*pbVar2));
    }
    if (unaff_r8 != piVar6) {
      unaff_r5 = piVar6;
      if (-1 < (int)((uint)*(ushort *)((int)piVar6 + 0x1e) << 0x1a)) {
LAB_0c893a20:
        uVar13 = FUN_0c124180(_FUN_0c893a44,0x66e,0);
        uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar5 = (int)uVar13 << 2;
        if (iVar5 < 0) goto LAB_0c893b00;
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
    pcVar1 = (char *)0x2cc9d460;
    do {
      pcVar9 = pcVar1;
      pcVar1 = pcVar9 + 1;
    } while (*pcVar1 != '\0');
    unaff_r4 = pcVar9 + -0x2cc9d45f;
    unaff_r5 = unaff_r10;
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
       (iVar5 = FUN_0c130b48(0x2cc9d460,piVar6,unaff_r4), iVar5 != 0)) goto LAB_0c8939e2;
    if (unaff_r5 != unaff_r8) {
      if ((int)((uint)*(ushort *)((int)unaff_r5 + 0x1e) << 0x1a) < 0) {
        *(int *)(unaff_r11 + 0x274) = unaff_r5[4];
        goto LAB_0c8939e8;
      }
      goto LAB_0c893a20;
    }
LAB_0c8939e8:
    unaff_r5 = (int *)0x2cc86e64;
    pcVar1 = (char *)0x2cc86e64;
    do {
      pcVar9 = pcVar1;
      pcVar1 = pcVar9 + 1;
    } while (*pcVar1 != '\0');
    unaff_r4 = pcVar9 + -0x2cc86e63;
  }
  goto code_r0x0c893a04;
}


