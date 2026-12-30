// FUN_0c893748 @ 0xc893748  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c893af4) overlaps instruction at (ram,0x0c893af2)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c893748(int param_1,byte *param_2)

{
  char *pcVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  uint uVar6;
  byte **ppbVar7;
  char *pcVar8;
  uint uVar9;
  byte **ppbVar10;
  byte **unaff_r9;
  byte **unaff_r10;
  byte **ppbVar11;
  byte *pbVar12;
  bool bVar13;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined8 uVar14;
  byte *pbStack_98;
  byte *pbStack_94;
  byte *pbStack_8c;
  byte *pbStack_88;
  undefined4 uStack_80;
  uint uStack_7c;
  int iStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  byte bStack_68;
  int iStack_64;
  byte *pbStack_60;
  undefined4 uStack_5c;
  byte **ppbStack_58;
  undefined4 uStack_54;
  byte **ppbStack_50;
  byte **ppbStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  byte bStack_30;
  int iStack_2c;
  
  FUN_0c15d974(param_1 + 0x288);
  ppbVar11 = &pbStack_60;
  pbStack_60 = (byte *)0x0;
  uStack_48 = 0;
  iStack_44 = 0;
  uStack_40 = 0;
  ppbStack_50 = (byte **)0x0;
  ppbStack_4c = (byte **)0x0;
  uStack_38 = 0;
  uStack_34 = 0x400;
  uStack_5c = 0;
  ppbStack_58 = (byte **)0x0;
  bStack_30 = 0;
  iStack_2c = 0;
  uStack_54 = 0;
  ppbStack_50 = (byte **)FUN_0c689664(0x14);
  if (ppbStack_50 != (byte **)0x0) {
    ppbStack_50[2] = (byte *)0x0;
    ppbStack_50[3] = (byte *)0x0;
    *ppbStack_50 = (byte *)0x0;
    ppbStack_50[4] = (byte *)0x0;
    ppbStack_50[1] = (byte *)0x10000;
  }
  ppbVar10 = &pbStack_8c;
  uStack_80 = uStack_48;
  uStack_7c = 0;
  iStack_78 = 0;
  iStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0x100;
  bStack_68 = 0;
  iStack_64 = 0;
  pbVar12 = param_2;
  do {
    pbStack_98 = pbVar12;
    pbVar12 = pbStack_98 + 1;
    uVar6 = (uint)(byte)(*pbStack_98 - 9);
    pbStack_94 = param_2;
    pbStack_8c = pbStack_98;
    pbStack_88 = param_2;
    ppbStack_4c = ppbStack_50;
    if (0x17 < uVar6) {
      if (*pbStack_98 == 0) {
        iStack_2c = (int)pbStack_98 - (int)param_2;
        bStack_68 = 1;
        bStack_30 = 1;
        iStack_74 = 0;
        goto LAB_0c89387a;
      }
      break;
    }
  } while ((int)((0x800013U >> uVar6) << 0x1f) < 0);
  FUN_0c797140(&uStack_80,&pbStack_98,ppbVar11);
  if (bStack_68 == 0) {
    pbStack_88 = pbStack_94;
    pbVar12 = pbStack_98;
    do {
      pbStack_98 = pbVar12;
      uVar6 = *pbStack_98 - 9 & 0xff;
      if (0x17 < uVar6) break;
      pbVar12 = pbStack_98 + 1;
    } while ((int)((0x800013U >> uVar6) << 0x1f) < 0);
    bStack_30 = *pbStack_98;
    pbVar12 = pbStack_98;
    pbStack_8c = pbStack_98;
    if (bStack_30 != 0) goto LAB_0c8939b6;
    pbVar12 = uStack_40._4_4_;
    iStack_2c = iStack_64;
    iStack_74 = iStack_78;
    bVar2 = 0;
    if ((int)uStack_40._4_4_ - (int)uStack_40 != 0x10) goto LAB_0c8939aa;
    ppbVar7 = (byte **)(uStack_40._4_4_ + -0x10);
    uStack_40 = CONCAT44(ppbVar7,(int)uStack_40);
    if (ppbVar7 == ppbVar11) {
      FUN_0c124180(_FUN_0c893a44,0x2f5,0);
      pbVar12 = (byte *)0x0;
      goto LAB_0c8939dc;
    }
    pbStack_60 = *ppbVar7;
    uStack_5c = *(undefined4 *)(pbVar12 + -0xc);
    ppbStack_58 = *(byte ***)(pbVar12 + -8);
    uStack_54 = *(undefined4 *)(pbVar12 + -4);
    pbVar12[-0xffffffff00000002] = 0;
    pbVar12[-0xffffffff00000001] = 0;
  }
  else {
    bStack_30 = bStack_68;
    iStack_74 = iStack_78;
    iStack_2c = iStack_64;
  }
LAB_0c89387a:
  while( true ) {
    iStack_78 = iStack_74;
    iStack_64 = iStack_2c;
    aod_alarm_cb((int)uStack_40);
    uStack_40 = 0;
    uStack_38 = 0;
    aod_alarm_cb(iStack_78);
    if (uStack_7c != 0) {
      FUN_0c688864(uStack_7c,1);
    }
    unaff_r9 = (byte **)0x2cc9d458;
    pcVar1 = (char *)0x2cc9d458;
    do {
      pcVar8 = pcVar1;
      pcVar1 = pcVar8 + 1;
    } while (*pcVar1 != '\0');
    if (uStack_54._2_2_ == 3) break;
    FUN_0c124180(_FUN_0c893a44,0x483);
    bVar2 = bStack_30;
LAB_0c8939aa:
    bStack_30 = bVar2;
    FUN_0c124180(_FUN_0c893a44,0x872,0);
LAB_0c8939b6:
    iStack_74 = iStack_78;
    iStack_2c = (int)pbVar12 - (int)pbStack_94;
    bStack_68 = 2;
    bStack_30 = 2;
  }
  ppbVar10 = ppbStack_58 + (int)pbStack_60 * 8;
  unaff_r10 = ppbStack_58;
  if (ppbStack_58 == ppbVar10) goto LAB_0c8938dc;
  pbVar12 = (byte *)(pcVar8 + -0x2cc9d457);
  ppbVar7 = ppbStack_58;
  do {
    if (-1 < (int)((uint)*(ushort *)((int)ppbVar7 + 0xe) << 0x15)) break;
    ppbVar11 = ppbVar7;
    if ((int)((uint)*(ushort *)((int)ppbVar7 + 0xe) << 0x13) < 0) {
      if (pbVar12 == (byte *)(0xd - (uint)*(byte *)((int)ppbVar7 + 0xd))) goto LAB_0c893938;
    }
    else if (pbVar12 == *ppbVar7) goto LAB_0c89399c;
LAB_0c8938d6:
    ppbVar7 = ppbVar7 + 8;
    if (ppbVar7 == ppbVar10) {
LAB_0c8938dc:
      ppbVar7 = unaff_r10;
      unaff_r9 = (byte **)0x2cc9d460;
      pcVar1 = (char *)0x2cc9d460;
      do {
        pcVar8 = pcVar1;
        pcVar1 = pcVar8 + 1;
      } while (*pcVar1 != '\0');
      pbVar12 = (byte *)(pcVar8 + -0x2cc9d45f);
      unaff_r10 = ppbVar7;
      if (ppbVar7 != ppbVar10) {
        do {
          if (-1 < (int)((uint)*(ushort *)((int)ppbVar7 + 0xe) << 0x15)) goto LAB_0c893990;
          ppbVar11 = ppbVar7;
          if ((int)((uint)*(ushort *)((int)ppbVar7 + 0xe) << 0x13) < 0) {
            if (pbVar12 == (byte *)(0xd - (uint)*(byte *)((int)ppbVar7 + 0xd))) {
LAB_0c89390a:
              if ((ppbVar7 == unaff_r9) ||
                 (iVar3 = FUN_0c130b48(0x2cc9d460,ppbVar7,pbVar12), iVar3 == 0)) {
                if (ppbVar11 != ppbVar10) {
                  if (-1 < (int)((uint)*(ushort *)((int)ppbVar11 + 0x1e) << 0x1a))
                  goto LAB_0c893a20;
                  *(byte **)(param_1 + 0x274) = ppbVar11[4];
                }
                break;
              }
            }
          }
          else {
LAB_0c8939dc:
            if (pbVar12 == *ppbVar11) {
              ppbVar7 = (byte **)ppbVar11[2];
              goto LAB_0c89390a;
            }
          }
          ppbVar7 = ppbVar11 + 8;
        } while (ppbVar7 != ppbVar10);
      }
      ppbVar7 = (byte **)0x2cc86e64;
      pcVar1 = (char *)0x2cc86e64;
      do {
        pcVar8 = pcVar1;
        pcVar1 = pcVar8 + 1;
      } while (*pcVar1 != '\0');
      pbVar12 = (byte *)(pcVar8 + -0x2cc86e63);
      do {
        if (unaff_r10 == ppbVar10) {
LAB_0c893acc:
          ppbVar11 = ppbStack_4c;
          if (ppbStack_4c == (byte **)0x0) goto LAB_0c893afe;
          pbVar12 = *ppbStack_4c;
          if (pbVar12 != (byte *)0x0) goto LAB_0c893ae2;
          goto LAB_0c893aec;
        }
        if (-1 < (int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x15)) goto LAB_0c893990;
        if ((int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x13) < 0) {
          ppbVar11 = unaff_r10;
          if (pbVar12 == (byte *)(0xd - (uint)*(byte *)((int)unaff_r10 + 0xd))) {
LAB_0c893a5c:
            if ((ppbVar11 == (byte **)0x2cc86e64) ||
               (iVar3 = FUN_0c130b48(0x2cc86e64,ppbVar11,pbVar12), iVar3 == 0)) {
              if (unaff_r10 == ppbVar10) goto LAB_0c893acc;
              if ((*(ushort *)((int)unaff_r10 + 0x1e) & 0x400) == 0) {
                FUN_0c124180(0x2cc8eadc,0x692);
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              if ((int)((uint)*(ushort *)((int)unaff_r10 + 0x1e) << 0x13) < 0) {
                ppbVar11 = unaff_r10 + 4;
              }
              else {
                ppbVar11 = (byte **)unaff_r10[6];
              }
              uVar6 = func_0x0c4c85b0(ppbVar11);
              if (uVar6 < 0xb) {
                uStack_80 = CONCAT31(uStack_80._1_3_,(char)(uVar6 << 1));
                iVar3 = (int)&uStack_80 + 1;
                if (uVar6 != 0) goto LAB_0c893b46;
              }
              else {
                uVar9 = uVar6 + 0x10 & 0xfffffff0;
                iVar3 = FUN_0c689664(uVar9);
                uStack_80 = uVar9 | 1;
                uStack_7c = uVar6;
                iStack_78 = iVar3;
LAB_0c893b46:
                iVar3 = func_0x0c4c7d80(iVar3,ppbVar11,uVar6);
              }
              *(undefined1 *)(iVar3 + uVar6) = 0;
              iVar3 = iStack_78;
              if (-1 < (int)(uStack_80 << 0x1f)) {
                iVar3 = (int)&uStack_80 + 1;
              }
              iVar3 = FUN_0c96fbec(iVar3);
              if (iVar3 == 0x5a) {
                uVar5 = 0xc;
              }
              else {
                bVar13 = iVar3 == 0x10e;
                if (bVar13) {
                  iVar3 = 0xc;
                }
                uVar5 = (undefined1)iVar3;
                if (!bVar13) {
                  uVar5 = 3;
                }
              }
              *(undefined1 *)(param_1 + 0x280) = uVar5;
              if ((int)(uStack_80 << 0x1f) < 0) {
                FUN_0c688864(iStack_78,uStack_80 & 0xfffffffe);
              }
              goto LAB_0c893acc;
            }
          }
        }
        else if (pbVar12 == *unaff_r10) {
          ppbVar11 = (byte **)unaff_r10[2];
          goto LAB_0c893a5c;
        }
        unaff_r10 = unaff_r10 + 8;
      } while( true );
    }
  } while( true );
LAB_0c893990:
  FUN_0c124180(_FUN_0c893a44,0x7ca,0);
  ppbVar11 = ppbVar7;
LAB_0c89399c:
  ppbVar7 = (byte **)ppbVar11[2];
LAB_0c893938:
  if ((ppbVar7 == unaff_r9) ||
     (iVar3 = FUN_0c130b48(0x2cc9d458,ppbVar7,pbVar12), ppbVar7 = ppbVar11, iVar3 == 0)) {
    if (ppbVar10 != ppbVar11) {
      if (-1 < (int)((uint)*(ushort *)((int)ppbVar11 + 0x1e) << 0x1a)) {
LAB_0c893a20:
        uVar14 = FUN_0c124180(_FUN_0c893a44,0x66e,0);
        uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
        iVar3 = (int)uVar14 << 2;
        if (iVar3 < 0) goto LAB_0c893b00;
        if (-1 < (int)(pbVar12 + -0xc9)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        coprocessor_movefromRt(1,5,0,in_cr7,in_cr4);
        goto code_r0x0c893af8;
      }
      *(byte **)(param_1 + 0x270) = ppbVar11[4];
    }
    goto LAB_0c8938dc;
  }
  goto LAB_0c8938d6;
  while( true ) {
    pbVar12 = *(byte **)(pbVar12 + 8);
    aod_alarm_cb();
    *ppbVar11 = pbVar12;
    if (pbVar12 == (byte *)0x0) break;
LAB_0c893ae2:
    if (pbVar12 == ppbVar11[2]) {
      pbVar12[4] = 0;
      pbVar12[5] = 0;
      pbVar12[6] = 0;
      pbVar12[7] = 0;
      break;
    }
  }
LAB_0c893aec:
  if (ppbVar11[4] != (byte *)0x0) {
    FUN_0c688864(ppbVar11[4],1);
  }
  uVar4 = 0x14;
code_r0x0c893af8:
  FUN_0c688864(ppbVar11,uVar4);
LAB_0c893afe:
  iVar3 = (int)uStack_40;
LAB_0c893b00:
  aod_alarm_cb(iVar3);
  if (iStack_44 != 0) {
    FUN_0c688864(iStack_44,1);
  }
  return;
}


