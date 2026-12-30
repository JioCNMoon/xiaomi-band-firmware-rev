// FUN_0c8937d4 @ 0xc8937d4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c893af4) overlaps instruction at (ram,0x0c893af2)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8937d4(void)

{
  char *pcVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  uint uVar8;
  byte *pbVar9;
  undefined4 uVar10;
  undefined4 *unaff_r4;
  char *pcVar11;
  byte *unaff_r5;
  uint uVar12;
  int unaff_r6;
  undefined4 *unaff_r7;
  byte *unaff_r8;
  byte *unaff_r9;
  byte *unaff_r10;
  int unaff_r11;
  byte *in_r12;
  byte *in_lr;
  bool bVar13;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined8 uVar14;
  
  do {
    pbVar9 = in_lr;
    in_lr = in_r12 + 1;
    bVar2 = *in_r12;
    uVar8 = (uint)(byte)(bVar2 - 9);
    if (0x17 < uVar8) {
      unaff_r7[3] = pbVar9;
      uVar4 = *(undefined4 *)(unaff_r8 + 4);
      *unaff_r4 = *(undefined4 *)unaff_r8;
      unaff_r4[1] = uVar4;
      if (bVar2 != 0) goto LAB_0c8937fa;
      unaff_r7[0xd] = (int)pbVar9 - unaff_r6;
      unaff_r7[9] = 0;
      unaff_r7[0x1b] = (int)pbVar9 - unaff_r6;
      *(undefined1 *)(unaff_r7 + 0xc) = 1;
      *(undefined1 *)(unaff_r7 + 0x1a) = 1;
      goto LAB_0c89387a;
    }
    in_r12 = in_lr;
  } while ((int)((0x800013U >> uVar8) << 0x1f) < 0);
  unaff_r7[3] = pbVar9;
  uVar4 = *(undefined4 *)(unaff_r8 + 4);
  *unaff_r4 = *(undefined4 *)unaff_r8;
  unaff_r4[1] = uVar4;
LAB_0c8937fa:
  FUN_0c797140(unaff_r7 + 6);
  if (*(char *)(unaff_r7 + 0xc) == '\0') {
    uVar4 = unaff_r4[1];
    *(undefined4 *)unaff_r8 = *unaff_r4;
    *(undefined4 *)(unaff_r8 + 4) = uVar4;
    pbVar9 = (byte *)*unaff_r7;
    do {
      in_lr = pbVar9;
      uVar8 = *in_lr - 9 & 0xff;
      if (0x17 < uVar8) break;
      pbVar9 = in_lr + 1;
    } while ((int)((0x800013U >> uVar8) << 0x1f) < 0);
    unaff_r7[3] = in_lr;
    uVar4 = *(undefined4 *)(unaff_r8 + 4);
    *unaff_r4 = *(undefined4 *)unaff_r8;
    unaff_r4[1] = uVar4;
    if (*in_lr != 0) goto LAB_0c8939b6;
    in_lr = (byte *)unaff_r7[0x17];
    unaff_r7[0x1b] = unaff_r7[0xd];
    *(undefined1 *)(unaff_r7 + 0x1a) = 0;
    unaff_r7[9] = unaff_r7[8];
    if ((int)in_lr - unaff_r7[0x16] != 0x10) goto LAB_0c8939aa;
    pbVar9 = in_lr + -0x10;
    unaff_r7[0x17] = pbVar9;
    if (pbVar9 == unaff_r5) {
      FUN_0c124180(_FUN_0c893a44,0x2f5,0);
      pcVar11 = (char *)0x0;
      goto LAB_0c8939dc;
    }
    uVar4 = *(undefined4 *)(in_lr + -0xc);
    uVar6 = *(undefined4 *)(in_lr + -8);
    uVar10 = *(undefined4 *)(in_lr + -4);
    *(undefined4 *)unaff_r5 = *(undefined4 *)pbVar9;
    *(undefined4 *)(unaff_r5 + 4) = uVar4;
    *(undefined4 *)(unaff_r5 + 8) = uVar6;
    *(undefined4 *)(unaff_r5 + 0xc) = uVar10;
    in_lr[-0xffffffff00000002] = 0;
    in_lr[-0xffffffff00000001] = 0;
  }
  else {
    *(char *)(unaff_r7 + 0x1a) = *(char *)(unaff_r7 + 0xc);
    unaff_r7[9] = unaff_r7[8];
    unaff_r7[0x1b] = unaff_r7[0xd];
  }
LAB_0c89387a:
  while( true ) {
    aod_alarm_cb(unaff_r7[0x16]);
    unaff_r7[0x16] = 0;
    unaff_r7[0x17] = 0;
    unaff_r7[0x18] = 0;
    aod_alarm_cb(unaff_r7[8]);
    if (unaff_r7[7] != 0) {
      FUN_0c688864(unaff_r7[7],1);
    }
    unaff_r9 = (byte *)0x2cc9d458;
    pcVar1 = (char *)0x2cc9d458;
    do {
      pcVar11 = pcVar1;
      pcVar1 = pcVar11 + 1;
    } while (*pcVar1 != '\0');
    if (*(short *)((int)unaff_r7 + 0x46) == 3) break;
    FUN_0c124180(_FUN_0c893a44,0x483);
LAB_0c8939aa:
    FUN_0c124180(_FUN_0c893a44,0x872,0);
LAB_0c8939b6:
    unaff_r7[0xd] = (int)in_lr - unaff_r7[1];
    unaff_r7[9] = unaff_r7[8];
    unaff_r7[0x1b] = (int)in_lr - unaff_r7[1];
    *(undefined1 *)(unaff_r7 + 0xc) = 2;
    *(undefined1 *)(unaff_r7 + 0x1a) = 2;
  }
  pbVar9 = (byte *)unaff_r7[0x10];
  unaff_r8 = pbVar9 + unaff_r7[0xe] * 0x20;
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
          unaff_r5 = (byte *)unaff_r7[0x13];
          if (unaff_r5 == (byte *)0x0) goto LAB_0c893afe;
          iVar3 = *(int *)unaff_r5;
          if (iVar3 != 0) goto LAB_0c893ae2;
          goto LAB_0c893aec;
        }
        if (-1 < (int)((uint)*(ushort *)(unaff_r10 + 0xe) << 0x15)) goto LAB_0c893990;
        if ((int)((uint)*(ushort *)(unaff_r10 + 0xe) << 0x13) < 0) {
          pbVar5 = unaff_r10;
          if (pcVar11 == (char *)(0xd - (uint)unaff_r10[0xd])) {
LAB_0c893a5c:
            if ((pbVar5 == (byte *)0x2cc86e64) ||
               (iVar3 = FUN_0c130b48(0x2cc86e64,pbVar5,pcVar11), iVar3 == 0)) {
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
              uVar8 = func_0x0c4c85b0(pbVar9);
              if (uVar8 < 0xb) {
                *(char *)(unaff_r7 + 6) = (char)(uVar8 << 1);
                iVar3 = (int)unaff_r7 + 0x19;
                if (uVar8 != 0) goto LAB_0c893b46;
              }
              else {
                uVar12 = uVar8 + 0x10 & 0xfffffff0;
                iVar3 = FUN_0c689664(uVar12);
                unaff_r7[6] = uVar12 | 1;
                unaff_r7[7] = uVar8;
                unaff_r7[8] = iVar3;
LAB_0c893b46:
                iVar3 = func_0x0c4c7d80(iVar3,pbVar9,uVar8);
              }
              *(undefined1 *)(iVar3 + uVar8) = 0;
              if ((int)((uint)*(byte *)(unaff_r7 + 6) << 0x1f) < 0) {
                iVar3 = unaff_r7[8];
              }
              else {
                iVar3 = (int)unaff_r7 + 0x19;
              }
              iVar3 = FUN_0c96fbec(iVar3);
              if (iVar3 == 0x5a) {
                uVar7 = 0xc;
              }
              else {
                bVar13 = iVar3 == 0x10e;
                if (bVar13) {
                  iVar3 = 0xc;
                }
                uVar7 = (undefined1)iVar3;
                if (!bVar13) {
                  uVar7 = 3;
                }
              }
              bVar2 = *(byte *)(unaff_r7 + 6);
              *(undefined1 *)(unaff_r11 + 0x280) = uVar7;
              if ((int)((uint)bVar2 << 0x1f) < 0) {
                FUN_0c688864(unaff_r7[8],unaff_r7[6] & 0xfffffffe);
              }
              goto LAB_0c893acc;
            }
          }
        }
        else if (pcVar11 == *(char **)unaff_r10) {
          pbVar5 = *(byte **)(unaff_r10 + 8);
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
        uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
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
  uVar4 = 0x14;
code_r0x0c893af8:
  FUN_0c688864(unaff_r5,uVar4);
LAB_0c893afe:
  iVar3 = unaff_r7[0x16];
LAB_0c893b00:
  aod_alarm_cb(iVar3);
  if (unaff_r7[0x15] != 0) {
    FUN_0c688864(unaff_r7[0x15],1);
  }
  return;
}


