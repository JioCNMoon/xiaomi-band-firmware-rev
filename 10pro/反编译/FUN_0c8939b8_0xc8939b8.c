// FUN_0c8939b8 @ 0xc8939b8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c893af4) overlaps instruction at (ram,0x0c893af2)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8939b8(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  char *pcVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  uint uVar9;
  int unaff_r7;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int unaff_r11;
  int in_r12;
  bool bVar14;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined8 uVar15;
  
  while( true ) {
    iVar6 = in_r12 - *(int *)(unaff_r7 + 4);
    *(int *)(unaff_r7 + 0x34) = iVar6;
    *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x20);
    *(int *)(unaff_r7 + 0x6c) = iVar6;
    *(undefined1 *)(unaff_r7 + 0x30) = param_3;
    *(undefined1 *)(unaff_r7 + 0x68) = param_3;
    aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x58));
    *(undefined4 *)(unaff_r7 + 0x58) = 0;
    *(undefined4 *)(unaff_r7 + 0x5c) = 0;
    *(undefined4 *)(unaff_r7 + 0x60) = 0;
    aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x20));
    if (*(int *)(unaff_r7 + 0x1c) != 0) {
      FUN_0c688864(*(int *)(unaff_r7 + 0x1c),1);
    }
    piVar11 = (int *)0x2cc9d458;
    pcVar1 = (char *)0x2cc9d458;
    do {
      pcVar7 = pcVar1;
      pcVar1 = pcVar7 + 1;
    } while (*pcVar1 != '\0');
    if (*(short *)(unaff_r7 + 0x46) == 3) break;
    FUN_0c124180(_FUN_0c893a44,0x483);
    FUN_0c124180(_FUN_0c893a44,0x872,0);
    param_3 = 2;
  }
  piVar12 = *(int **)(unaff_r7 + 0x40);
  piVar10 = piVar12 + *(int *)(unaff_r7 + 0x38) * 8;
  piVar13 = piVar12;
  if (piVar12 == piVar10) goto LAB_0c8938dc;
  pcVar7 = pcVar7 + -0x2cc9d457;
  do {
    if (-1 < (int)((uint)*(ushort *)((int)piVar12 + 0xe) << 0x15)) break;
    piVar8 = piVar12;
    if ((int)((uint)*(ushort *)((int)piVar12 + 0xe) << 0x13) < 0) {
      if (pcVar7 == (char *)(0xd - (uint)*(byte *)((int)piVar12 + 0xd))) goto LAB_0c893938;
    }
    else if (pcVar7 == (char *)*piVar12) goto LAB_0c89399c;
LAB_0c8938d6:
    piVar12 = piVar12 + 8;
    if (piVar12 == piVar10) {
LAB_0c8938dc:
      piVar11 = (int *)0x2cc9d460;
      pcVar1 = (char *)0x2cc9d460;
      do {
        pcVar7 = pcVar1;
        pcVar1 = pcVar7 + 1;
      } while (*pcVar1 != '\0');
      pcVar7 = pcVar7 + -0x2cc9d45f;
      for (piVar12 = piVar13; piVar12 != piVar10; piVar12 = piVar12 + 8) {
        if (-1 < (int)((uint)*(ushort *)((int)piVar12 + 0xe) << 0x15)) goto LAB_0c893990;
        if ((int)((uint)*(ushort *)((int)piVar12 + 0xe) << 0x13) < 0) {
          piVar8 = piVar12;
          if (pcVar7 == (char *)(0xd - (uint)*(byte *)((int)piVar12 + 0xd))) {
LAB_0c89390a:
            if ((piVar8 == (int *)0x2cc9d460) ||
               (iVar6 = FUN_0c130b48(0x2cc9d460,piVar8,pcVar7), iVar6 == 0)) {
              if (piVar12 != piVar10) {
                piVar8 = piVar12;
                if (-1 < (int)((uint)*(ushort *)((int)piVar12 + 0x1e) << 0x1a)) goto LAB_0c893a20;
                *(int *)(unaff_r11 + 0x274) = piVar12[4];
              }
              break;
            }
          }
        }
        else if (pcVar7 == (char *)*piVar12) {
          piVar8 = (int *)piVar12[2];
          goto LAB_0c89390a;
        }
      }
      piVar12 = (int *)0x2cc86e64;
      pcVar1 = (char *)0x2cc86e64;
      do {
        pcVar7 = pcVar1;
        pcVar1 = pcVar7 + 1;
      } while (*pcVar1 != '\0');
      pcVar7 = pcVar7 + -0x2cc86e63;
      do {
        if (piVar13 == piVar10) {
LAB_0c893acc:
          piVar8 = *(int **)(unaff_r7 + 0x4c);
          if (piVar8 == (int *)0x0) goto LAB_0c893afe;
          iVar6 = *piVar8;
          if (iVar6 != 0) goto LAB_0c893ae2;
          goto LAB_0c893aec;
        }
        if (-1 < (int)((uint)*(ushort *)((int)piVar13 + 0xe) << 0x15)) goto LAB_0c893990;
        if ((int)((uint)*(ushort *)((int)piVar13 + 0xe) << 0x13) < 0) {
          piVar8 = piVar13;
          if (pcVar7 == (char *)(0xd - (uint)*(byte *)((int)piVar13 + 0xd))) {
LAB_0c893a5c:
            if ((piVar8 == (int *)0x2cc86e64) ||
               (iVar6 = FUN_0c130b48(0x2cc86e64,piVar8,pcVar7), iVar6 == 0)) {
              if (piVar13 == piVar10) goto LAB_0c893acc;
              if ((*(ushort *)((int)piVar13 + 0x1e) & 0x400) == 0) {
                FUN_0c124180(0x2cc8eadc,0x692);
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              if ((int)((uint)*(ushort *)((int)piVar13 + 0x1e) << 0x13) < 0) {
                piVar13 = piVar13 + 4;
              }
              else {
                piVar13 = (int *)piVar13[6];
              }
              uVar3 = func_0x0c4c85b0(piVar13);
              if (uVar3 < 0xb) {
                *(char *)(unaff_r7 + 0x18) = (char)(uVar3 << 1);
                iVar6 = unaff_r7 + 0x19;
                if (uVar3 != 0) goto LAB_0c893b46;
              }
              else {
                uVar9 = uVar3 + 0x10 & 0xfffffff0;
                iVar6 = FUN_0c689664(uVar9);
                *(uint *)(unaff_r7 + 0x18) = uVar9 | 1;
                *(uint *)(unaff_r7 + 0x1c) = uVar3;
                *(int *)(unaff_r7 + 0x20) = iVar6;
LAB_0c893b46:
                iVar6 = func_0x0c4c7d80(iVar6,piVar13,uVar3);
              }
              *(undefined1 *)(iVar6 + uVar3) = 0;
              if ((int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f) < 0) {
                iVar6 = *(int *)(unaff_r7 + 0x20);
              }
              else {
                iVar6 = unaff_r7 + 0x19;
              }
              iVar6 = FUN_0c96fbec(iVar6);
              if (iVar6 == 0x5a) {
                uVar5 = 0xc;
              }
              else {
                bVar14 = iVar6 == 0x10e;
                if (bVar14) {
                  iVar6 = 0xc;
                }
                uVar5 = (undefined1)iVar6;
                if (!bVar14) {
                  uVar5 = 3;
                }
              }
              bVar2 = *(byte *)(unaff_r7 + 0x18);
              *(undefined1 *)(unaff_r11 + 0x280) = uVar5;
              if ((int)((uint)bVar2 << 0x1f) < 0) {
                FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20),
                             *(uint *)(unaff_r7 + 0x18) & 0xfffffffe);
              }
              goto LAB_0c893acc;
            }
          }
        }
        else if (pcVar7 == (char *)*piVar13) {
          piVar8 = (int *)piVar13[2];
          goto LAB_0c893a5c;
        }
        piVar13 = piVar13 + 8;
      } while( true );
    }
  } while( true );
LAB_0c893990:
  FUN_0c124180(_FUN_0c893a44,0x7ca,0);
  piVar8 = piVar12;
LAB_0c89399c:
  piVar12 = (int *)piVar8[2];
LAB_0c893938:
  if ((piVar12 == piVar11) ||
     (iVar6 = FUN_0c130b48(0x2cc9d458,piVar12,pcVar7), piVar12 = piVar8, iVar6 == 0)) {
    if (piVar10 != piVar8) {
      if (-1 < (int)((uint)*(ushort *)((int)piVar8 + 0x1e) << 0x1a)) {
LAB_0c893a20:
        uVar15 = FUN_0c124180(_FUN_0c893a44,0x66e,0);
        uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
        iVar6 = (int)uVar15 << 2;
        if (iVar6 < 0) goto LAB_0c893b00;
        if (-1 < (int)(pcVar7 + -0xc9)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        coprocessor_movefromRt(1,5,0,in_cr7,in_cr4);
        goto code_r0x0c893af8;
      }
      *(int *)(unaff_r11 + 0x270) = piVar8[4];
    }
    goto LAB_0c8938dc;
  }
  goto LAB_0c8938d6;
  while( true ) {
    iVar6 = *(int *)(iVar6 + 8);
    aod_alarm_cb();
    *piVar8 = iVar6;
    if (iVar6 == 0) break;
LAB_0c893ae2:
    if (iVar6 == piVar8[2]) {
      *(undefined4 *)(iVar6 + 4) = 0;
      break;
    }
  }
LAB_0c893aec:
  if (piVar8[4] != 0) {
    FUN_0c688864(piVar8[4],1);
  }
  uVar4 = 0x14;
code_r0x0c893af8:
  FUN_0c688864(piVar8,uVar4);
LAB_0c893afe:
  iVar6 = *(int *)(unaff_r7 + 0x58);
LAB_0c893b00:
  aod_alarm_cb(iVar6);
  if (*(int *)(unaff_r7 + 0x54) != 0) {
    FUN_0c688864(*(int *)(unaff_r7 + 0x54),1);
  }
  return;
}


