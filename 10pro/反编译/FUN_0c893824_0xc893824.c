// FUN_0c893824 @ 0xc893824  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c893af4) overlaps instruction at (ram,0x0c893af2)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c893824(undefined4 param_1,undefined4 param_2,byte *param_3,uint param_4)

{
  char *pcVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  byte *pbVar9;
  undefined4 uVar10;
  undefined4 *unaff_r4;
  char *pcVar11;
  byte *unaff_r5;
  uint uVar12;
  int unaff_r7;
  byte *unaff_r8;
  byte *unaff_r9;
  byte *unaff_r10;
  int unaff_r11;
  byte *in_r12;
  bool bVar13;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined8 uVar14;
  
  while ((pbVar9 = param_3, (param_4 & 0xff) < 0x18 &&
         ((int)((0x800013U >> (param_4 & 0xff)) << 0x1f) < 0))) {
    param_3 = pbVar9 + 1;
    in_r12 = pbVar9;
    param_4 = *pbVar9 - 9;
  }
  *(byte **)(unaff_r7 + 0xc) = in_r12;
  uVar5 = *(undefined4 *)(unaff_r8 + 4);
  *unaff_r4 = *(undefined4 *)unaff_r8;
  unaff_r4[1] = uVar5;
  if (*in_r12 != 0) goto LAB_0c8939b6;
  in_r12 = *(byte **)(unaff_r7 + 0x5c);
  *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x34);
  *(undefined1 *)(unaff_r7 + 0x68) = 0;
  *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x20);
  if ((int)in_r12 - *(int *)(unaff_r7 + 0x58) != 0x10) goto LAB_0c8939aa;
  pbVar9 = in_r12 + -0x10;
  *(byte **)(unaff_r7 + 0x5c) = pbVar9;
  if (pbVar9 == unaff_r5) {
    FUN_0c124180(_FUN_0c893a44,0x2f5,0);
    pcVar11 = (char *)0x0;
    goto LAB_0c8939dc;
  }
  uVar5 = *(undefined4 *)(in_r12 + -0xc);
  uVar7 = *(undefined4 *)(in_r12 + -8);
  uVar10 = *(undefined4 *)(in_r12 + -4);
  *(undefined4 *)unaff_r5 = *(undefined4 *)pbVar9;
  *(undefined4 *)(unaff_r5 + 4) = uVar5;
  *(undefined4 *)(unaff_r5 + 8) = uVar7;
  *(undefined4 *)(unaff_r5 + 0xc) = uVar10;
  in_r12[-0xffffffff00000002] = 0;
  in_r12[-0xffffffff00000001] = 0;
  while( true ) {
    aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x58));
    *(undefined4 *)(unaff_r7 + 0x58) = 0;
    *(undefined4 *)(unaff_r7 + 0x5c) = 0;
    *(undefined4 *)(unaff_r7 + 0x60) = 0;
    aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x20));
    if (*(int *)(unaff_r7 + 0x1c) != 0) {
      FUN_0c688864(*(int *)(unaff_r7 + 0x1c),1);
    }
    unaff_r9 = (byte *)0x2cc9d458;
    pcVar1 = (char *)0x2cc9d458;
    do {
      pcVar11 = pcVar1;
      pcVar1 = pcVar11 + 1;
    } while (*pcVar1 != '\0');
    if (*(short *)(unaff_r7 + 0x46) == 3) break;
    FUN_0c124180(_FUN_0c893a44,0x483);
LAB_0c8939aa:
    FUN_0c124180(_FUN_0c893a44,0x872,0);
LAB_0c8939b6:
    iVar3 = (int)in_r12 - *(int *)(unaff_r7 + 4);
    *(int *)(unaff_r7 + 0x34) = iVar3;
    *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x20);
    *(int *)(unaff_r7 + 0x6c) = iVar3;
    *(undefined1 *)(unaff_r7 + 0x30) = 2;
    *(undefined1 *)(unaff_r7 + 0x68) = 2;
  }
  pbVar9 = *(byte **)(unaff_r7 + 0x40);
  unaff_r8 = pbVar9 + *(int *)(unaff_r7 + 0x38) * 0x20;
  unaff_r10 = pbVar9;
  if (pbVar9 == unaff_r8) goto LAB_0c8938dc;
  pcVar11 = pcVar11 + -0x2cc9d457;
  do {
    if (-1 < (int)((uint)*(ushort *)(pbVar9 + 0xe) << 0x15)) break;
    unaff_r5 = pbVar9;
    if ((int)((uint)*(ushort *)(pbVar9 + 0xe) << 0x13) < 0) {
      if (pcVar11 == (char *)(0xd - (uint)pbVar9[0xd])) goto LAB_0c893938;
    }
    else if (pcVar11 == *(char **)pbVar9) goto LAB_0c89399c;
LAB_0c8938d6:
    pbVar9 = pbVar9 + 0x20;
    if (pbVar9 == unaff_r8) {
LAB_0c8938dc:
      pbVar9 = unaff_r10;
      unaff_r9 = (byte *)0x2cc9d460;
      pcVar1 = (char *)0x2cc9d460;
      do {
        pcVar11 = pcVar1;
        pcVar1 = pcVar11 + 1;
      } while (*pcVar1 != '\0');
      pcVar11 = pcVar11 + -0x2cc9d45f;
      unaff_r10 = pbVar9;
      if (pbVar9 != unaff_r8) {
        do {
          if (-1 < (int)((uint)*(ushort *)(pbVar9 + 0xe) << 0x15)) goto LAB_0c893990;
          unaff_r5 = pbVar9;
          if ((int)((uint)*(ushort *)(pbVar9 + 0xe) << 0x13) < 0) {
            if (pcVar11 == (char *)(0xd - (uint)pbVar9[0xd])) {
LAB_0c89390a:
              if ((pbVar9 == unaff_r9) ||
                 (iVar3 = FUN_0c130b48(0x2cc9d460,pbVar9,pcVar11), iVar3 == 0)) {
                if (unaff_r5 != unaff_r8) {
                  if (-1 < (int)((uint)*(ushort *)(unaff_r5 + 0x1e) << 0x1a)) goto LAB_0c893a20;
                  *(undefined4 *)(unaff_r11 + 0x274) = *(undefined4 *)(unaff_r5 + 0x10);
                }
                break;
              }
            }
          }
          else {
LAB_0c8939dc:
            if (pcVar11 == *(char **)unaff_r5) {
              pbVar9 = *(byte **)(unaff_r5 + 8);
              goto LAB_0c89390a;
            }
          }
          pbVar9 = unaff_r5 + 0x20;
        } while (pbVar9 != unaff_r8);
      }
      pbVar9 = (byte *)0x2cc86e64;
      pcVar1 = (char *)0x2cc86e64;
      do {
        pcVar11 = pcVar1;
        pcVar1 = pcVar11 + 1;
      } while (*pcVar1 != '\0');
      pcVar11 = pcVar11 + -0x2cc86e63;
      do {
        if (unaff_r10 == unaff_r8) {
LAB_0c893acc:
          unaff_r5 = *(byte **)(unaff_r7 + 0x4c);
          if (unaff_r5 == (byte *)0x0) goto LAB_0c893afe;
          iVar3 = *(int *)unaff_r5;
          if (iVar3 != 0) goto LAB_0c893ae2;
          goto LAB_0c893aec;
        }
        if (-1 < (int)((uint)*(ushort *)(unaff_r10 + 0xe) << 0x15)) goto LAB_0c893990;
        if ((int)((uint)*(ushort *)(unaff_r10 + 0xe) << 0x13) < 0) {
          pbVar6 = unaff_r10;
          if (pcVar11 == (char *)(0xd - (uint)unaff_r10[0xd])) {
LAB_0c893a5c:
            if ((pbVar6 == (byte *)0x2cc86e64) ||
               (iVar3 = FUN_0c130b48(0x2cc86e64,pbVar6,pcVar11), iVar3 == 0)) {
              if (unaff_r10 == unaff_r8) goto LAB_0c893acc;
              if ((*(ushort *)(unaff_r10 + 0x1e) & 0x400) == 0) {
                FUN_0c124180(0x2cc8eadc,0x692);
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              if ((int)((uint)*(ushort *)(unaff_r10 + 0x1e) << 0x13) < 0) {
                pbVar9 = unaff_r10 + 0x10;
              }
              else {
                pbVar9 = *(byte **)(unaff_r10 + 0x18);
              }
              uVar4 = func_0x0c4c85b0(pbVar9);
              if (uVar4 < 0xb) {
                *(char *)(unaff_r7 + 0x18) = (char)(uVar4 << 1);
                iVar3 = unaff_r7 + 0x19;
                if (uVar4 != 0) goto LAB_0c893b46;
              }
              else {
                uVar12 = uVar4 + 0x10 & 0xfffffff0;
                iVar3 = FUN_0c689664(uVar12);
                *(uint *)(unaff_r7 + 0x18) = uVar12 | 1;
                *(uint *)(unaff_r7 + 0x1c) = uVar4;
                *(int *)(unaff_r7 + 0x20) = iVar3;
LAB_0c893b46:
                iVar3 = func_0x0c4c7d80(iVar3,pbVar9,uVar4);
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
                uVar8 = 0xc;
              }
              else {
                bVar13 = iVar3 == 0x10e;
                if (bVar13) {
                  iVar3 = 0xc;
                }
                uVar8 = (undefined1)iVar3;
                if (!bVar13) {
                  uVar8 = 3;
                }
              }
              bVar2 = *(byte *)(unaff_r7 + 0x18);
              *(undefined1 *)(unaff_r11 + 0x280) = uVar8;
              if ((int)((uint)bVar2 << 0x1f) < 0) {
                FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20),
                             *(uint *)(unaff_r7 + 0x18) & 0xfffffffe);
              }
              goto LAB_0c893acc;
            }
          }
        }
        else if (pcVar11 == *(char **)unaff_r10) {
          pbVar6 = *(byte **)(unaff_r10 + 8);
          goto LAB_0c893a5c;
        }
        unaff_r10 = unaff_r10 + 0x20;
      } while( true );
    }
  } while( true );
LAB_0c893990:
  FUN_0c124180(_FUN_0c893a44,0x7ca,0);
  unaff_r5 = pbVar9;
LAB_0c89399c:
  pbVar9 = *(byte **)(unaff_r5 + 8);
LAB_0c893938:
  if ((pbVar9 == unaff_r9) ||
     (iVar3 = FUN_0c130b48(0x2cc9d458,pbVar9,pcVar11), pbVar9 = unaff_r5, iVar3 == 0)) {
    if (unaff_r8 != unaff_r5) {
      if (-1 < (int)((uint)*(ushort *)(unaff_r5 + 0x1e) << 0x1a)) {
LAB_0c893a20:
        uVar14 = FUN_0c124180(_FUN_0c893a44,0x66e,0);
        uVar5 = (undefined4)((ulonglong)uVar14 >> 0x20);
        iVar3 = (int)uVar14 << 2;
        if (iVar3 < 0) goto LAB_0c893b00;
        if (-1 < (int)(pcVar11 + -0xc9)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        coprocessor_movefromRt(1,5,0,in_cr7,in_cr4);
        goto code_r0x0c893af8;
      }
      *(undefined4 *)(unaff_r11 + 0x270) = *(undefined4 *)(unaff_r5 + 0x10);
    }
    goto LAB_0c8938dc;
  }
  goto LAB_0c8938d6;
  while( true ) {
    iVar3 = *(int *)(iVar3 + 8);
    aod_alarm_cb();
    *(int *)unaff_r5 = iVar3;
    if (iVar3 == 0) break;
LAB_0c893ae2:
    if (iVar3 == *(int *)(unaff_r5 + 8)) {
      *(undefined4 *)(iVar3 + 4) = 0;
      break;
    }
  }
LAB_0c893aec:
  if (*(int *)(unaff_r5 + 0x10) != 0) {
    FUN_0c688864(*(int *)(unaff_r5 + 0x10),1);
  }
  uVar5 = 0x14;
code_r0x0c893af8:
  FUN_0c688864(unaff_r5,uVar5);
LAB_0c893afe:
  iVar3 = *(int *)(unaff_r7 + 0x58);
LAB_0c893b00:
  aod_alarm_cb(iVar3);
  if (*(int *)(unaff_r7 + 0x54) != 0) {
    FUN_0c688864(*(int *)(unaff_r7 + 0x54),1);
  }
  return;
}


