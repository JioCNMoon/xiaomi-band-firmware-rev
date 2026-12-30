// FUN_0c2fb7a4 @ 0xc2fb7a4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c37b8ec) overlaps instruction at (ram,0x0c37b8ea)
    */
/* WARNING: Type propagation algorithm not settling */

byte * FUN_0c2fb7a4(byte *param_1,uint param_2)

{
  short sVar1;
  undefined2 uVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  char cVar10;
  byte bVar11;
  undefined4 *puVar12;
  uint uVar13;
  char cVar14;
  int iVar15;
  byte *pbVar16;
  byte *unaff_r4;
  byte *pbVar17;
  byte *unaff_r5;
  undefined4 *puVar18;
  byte *unaff_r6;
  uint *unaff_r7;
  short *unaff_r8;
  byte *unaff_r9;
  uint unaff_r10;
  undefined4 *puVar19;
  byte *unaff_r11;
  uint uVar20;
  char in_ZR;
  bool bVar21;
  bool bVar22;
  undefined8 uVar23;
  
code_r0x0c2fb7a4:
  if (in_ZR == '\0') goto LAB_0c2fbc8e;
  bVar21 = (*(byte *)((int)unaff_r8 + 0xd) & 0x3f) == 2;
LAB_0c2fbc8a:
  if (!bVar21) {
LAB_0c2fbc8e:
    *unaff_r7 = param_2;
    unaff_r7[1] = (uint)(unaff_r8 + 2);
    unaff_r11 = (byte *)FUN_0c1e828c(unaff_r8 + 2);
    param_1 = (byte *)FUN_0c1e828c(unaff_r4 + 0x28);
    if (unaff_r11 != param_1) {
      uVar6 = *unaff_r7;
      pbVar16 = (byte *)unaff_r7[1];
      if (-1 < (int)unaff_r11 - (int)param_1) {
        if (4 < unaff_r10) goto LAB_0c2fb7c2;
LAB_0c2fbad2:
        FUN_0c2f7530();
        goto LAB_0c2fb432;
      }
      bVar11 = *(byte *)((int)unaff_r8 + 0xd);
      puVar19 = (undefined4 *)(uint)bVar11;
      uVar13 = (int)param_1 - (int)unaff_r11;
      uVar20 = (uint)puVar19 & 2;
      unaff_r7[1] = (uint)(ushort)unaff_r8[9];
      if ((bVar11 & 2) == 0) {
LAB_0c2fbcde:
        uVar7 = uVar6;
        if (uVar13 <= uVar6) {
          uVar7 = uVar13;
        }
        uVar13 = uVar13 - uVar7;
        unaff_r11 = unaff_r11 + uVar7;
        uVar20 = uVar20 + uVar7;
        *(uint *)(unaff_r5 + 0x38) = *(int *)(unaff_r5 + 0x38) + uVar7;
        *(short *)(unaff_r5 + 0x3c) = (short)uVar6 - (short)uVar7;
        if ((uVar13 != 0) && (((uint)puVar19 & 1) != 0)) {
          unaff_r11 = unaff_r11 + 1;
          uVar20 = uVar20 + 1;
          uVar13 = uVar13 - 1;
          puVar19 = (undefined4 *)((uint)puVar19 & 0xfe);
        }
      }
      else {
        uVar13 = uVar13 - 1;
        uVar20 = 1;
        unaff_r11 = unaff_r11 + 1;
        puVar19 = (undefined4 *)((uint)puVar19 & 0xfd);
        if (uVar13 != 0) goto LAB_0c2fbcde;
      }
      if (((uint)puVar19 & 0x20) != 0) {
        uVar6 = (unaff_r7[1] & 0xff) << 8 | unaff_r7[1] >> 8 & 0xff;
        if (uVar20 < uVar6) {
          uVar7 = uVar6 - uVar20 & 0xffff;
        }
        else {
          uVar7 = 0;
        }
        if (uVar6 <= uVar20) {
          puVar19 = (undefined4 *)((uint)puVar19 & 0xdf);
        }
        unaff_r8[9] = (ushort)((uVar7 & 0xff) << 8) | (ushort)(uVar7 >> 8);
      }
      *(char *)((int)unaff_r8 + 0xd) = (char)puVar19;
      param_1 = (byte *)_timeoutHandlers(pbVar16,unaff_r11);
      if ((((uint)puVar19 & 3) == 0) &&
         (pbVar16 = (byte *)(uint)*(ushort *)(unaff_r5 + 0x3c), pbVar16 == (byte *)0x0))
      goto LAB_0c2fbad2;
      if (uVar13 != 0) {
        uVar8 = 0xb9;
LAB_0c2fb77e:
        uVar4 = 0x2c6f02bc;
        do {
          FUN_0c064b8a(uVar4,uVar8,0);
          do {
            if (((((unaff_r4[0x34] != 0) && (unaff_r8[1] == *(short *)(unaff_r4 + 0x5e))) &&
                 (*unaff_r8 == *(short *)(unaff_r4 + 0x60))) &&
                ((*(uint *)(unaff_r4 + 0x20) == 0 || (uVar20 == *(uint *)(unaff_r4 + 0x20))))) &&
               (puVar19 == *(undefined4 **)(unaff_r4 + 0x24))) {
              bVar11 = unaff_r4[0x34] & 0xf;
              if ((bVar11 != 2) && (uVar20 = *(byte *)((int)unaff_r8 + 0xd) & 0x3f, uVar20 == 2))
              goto LAB_0c2fb9bc;
              if ((int)((uint)*(byte *)((int)unaff_r8 + 0xd) << 0x1d) < 0) {
                unaff_r8 = (short *)0x0;
                unaff_r4[0x34] = 0;
                if (bVar11 == 2) {
                  unaff_r7[2] = *(uint *)(*(int *)(unaff_r5 + 0x30) +
                                          (uint)*(byte *)(*(int *)(unaff_r5 + 0x30) + 5) + 0x1c);
                  unaff_r6 = (byte *)FUN_0c2f7214(unaff_r7 + 2);
                  pbVar16 = (byte *)(uint)unaff_r4[0x30];
                  if (pbVar16 != (byte *)0x1) {
                    uVar8 = 0x38e;
                    goto LAB_0c2fb77e;
                  }
                  unaff_r4[0x30] = 0;
                  FUN_0c2fb21c(unaff_r4);
                  if (unaff_r6 == (byte *)0x0) goto LAB_0c2fb56a;
                }
                FUN_0c2f7c38();
                goto LAB_0c2fb56a;
              }
              uVar6 = (uint)*(ushort *)(unaff_r5 + 0x3c);
              uVar13 = (uint)(*(byte *)(unaff_r8 + 6) >> 4);
              param_1 = (byte *)(*(byte *)(unaff_r8 + 6) & 0xf0);
              uVar20 = uVar13 * 4;
              if ((byte *)0x50 < param_1) {
                if (uVar20 <= uVar6) {
                  param_1 = (byte *)(uVar20 - 0x14);
                  pbVar16 = pbVar16 + (int)param_1;
                }
                if (uVar20 <= uVar6) {
                  *(byte **)(unaff_r5 + 0x38) = pbVar16;
                }
              }
              uVar6 = (uVar6 - (int)unaff_r9) + uVar13 * -4;
              param_2 = uVar6 & 0xffff;
              *(short *)(unaff_r5 + 0x3c) = (short)uVar6;
              unaff_r10 = (uint)unaff_r4[0x34];
              if ((unaff_r10 & 0xf) != 3) {
                in_ZR = (unaff_r10 & 0xf) == 2;
                goto code_r0x0c2fb7a4;
              }
              bVar21 = (*(byte *)((int)unaff_r8 + 0xd) & 0x3f) == 0x12;
              goto LAB_0c2fbc8a;
            }
            unaff_r4 = *(byte **)unaff_r4;
          } while (unaff_r4 != (byte *)0x0);
          if ((*(byte *)((int)unaff_r8 + 0xd) & 0x3f) != 2) goto LAB_0c2fb9bc;
          sVar1 = unaff_r8[1];
          unaff_r7[2] = uVar20;
          uVar6 = FUN_0c2f7214(unaff_r7 + 2,sVar1);
          if (uVar6 == 0) goto LAB_0c2fb9bc;
          puVar19 = *(undefined4 **)(uVar6 + 0xbc);
          *unaff_r7 = uVar6;
          if ((puVar19 == (undefined4 *)0x0) || (pbVar16 = (byte *)*puVar19, pbVar16 == (byte *)0x0)
             ) goto LAB_0c2fb56a;
          puVar19 = (undefined4 *)FUN_0c45bab4();
          if (puVar19 == (undefined4 *)0x0) {
LAB_0c2fb64e:
            *(short *)(unaff_r6 + 0x24) = *(short *)(unaff_r6 + 0x24) + 1;
            goto LAB_0c2fb56a;
          }
          uVar6 = *unaff_r7;
          iVar5 = *(int *)(unaff_r5 + 0x30) + *(byte *)(*(int *)(unaff_r5 + 0x30) + 5) + 0xc;
          puVar19[9] = *(undefined4 *)(iVar5 + 0xc);
          puVar19[8] = *(undefined4 *)(iVar5 + 0x10);
          if (((byte *)puVar19[0x24] == (byte *)0x0) || (unaff_r5 == (byte *)puVar19[0x24])) {
            puVar19[0x24] = unaff_r5;
            *unaff_r7 = uVar6;
            iVar5 = FUN_0c2f79da(puVar19);
            uVar6 = *unaff_r7;
            if (iVar5 < 0) {
              FUN_0c2fb21c(puVar19);
              goto LAB_0c2fb64e;
            }
            *(undefined2 *)(puVar19 + 6) = *(undefined2 *)(uVar6 + 0x18);
            uVar13 = unaff_r7[1];
            *(undefined2 *)((int)puVar19 + 0x1a) = *(undefined2 *)(uVar6 + 0x1a);
            *(undefined1 *)(puVar19 + 7) = *(undefined1 *)(uVar6 + 0x1c);
            puVar18 = puVar19 + 10;
            *(undefined1 *)((int)puVar19 + 0x1e) = *(undefined1 *)(uVar6 + 0x1e);
            *(undefined1 *)((int)puVar19 + 0x1f) = *(undefined1 *)(uVar6 + 0x1f);
            puVar19[0x1d] = *(undefined4 *)(uVar6 + 0x74);
            puVar19[0x1e] = *(undefined4 *)(uVar6 + 0x78);
            uVar2 = *(undefined2 *)(uVar6 + 0x62);
            *(undefined1 *)((int)puVar19 + 0x31) = 0;
            *(undefined2 *)((int)puVar19 + 0x62) = uVar2;
            *(undefined1 *)((int)puVar19 + 0x5a) = 0;
            *(undefined2 *)((int)puVar19 + 0x32) = 0x304;
            *(short *)((int)puVar19 + 0x5e) = unaff_r8[1];
            *(undefined2 *)(puVar19 + 0x18) = *(undefined2 *)(unaff_r9 + uVar13);
            *(undefined1 *)(puVar19 + 0xd) = 2;
            FUN_0c2f7130(puVar19 + 0xb);
            puVar19[0x22] = 1;
            puVar19[0x2b] = 0;
            puVar19[0x2c] = 0;
            *(undefined2 *)(puVar19 + 0x2a) = 0;
            puVar19[0x2d] = 0;
            func_0x0c4349f0(puVar18,unaff_r8 + 2);
            uVar8 = FUN_0c1e828c(puVar18);
            *puVar19 = 0;
            puVar12 = *(undefined4 **)(unaff_r11 + 4);
            iVar5 = *(int *)unaff_r11;
            puVar19[0x25] = 0;
            puVar19[0x26] = 0;
            puVar19[0x27] = 0;
            puVar19[0x28] = 0;
            puVar19[0x19] = uVar8;
            puVar19[0x29] = 0;
            puVar19[1] = puVar12;
            if (iVar5 == 0) {
              *(undefined4 **)unaff_r11 = puVar19;
            }
            else {
              *puVar12 = puVar19;
            }
            *(undefined1 *)((int)puVar19 + 0x59) = 3;
            *(undefined4 **)(unaff_r11 + 4) = puVar19;
            FUN_0c2f71a4(puVar19);
            *(undefined1 *)(puVar19 + 0xc) = 1;
            FUN_0c2f638c(puVar18);
            uVar23 = FUN_0c2f6236();
            FUN_0c2f7592((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0x12);
            goto LAB_0c2fb432;
          }
          uVar8 = 0x43c;
          uVar4 = 0x2c6f0535;
        } while( true );
      }
    }
  }
LAB_0c2fb7c2:
  if (((*(byte *)((int)unaff_r8 + 0xd) & 0x10) != 0) && (*(int *)(unaff_r4 + 0x88) != 0)) {
    iVar5 = FUN_0c1e828c(unaff_r8 + 4);
    iVar15 = *(int *)(unaff_r4 + 0xb4) - iVar5;
    if (iVar15 < 0) {
      if ((unaff_r4[0x34] & 0xf) == 4) {
        iVar15 = 0;
        goto LAB_0c2fb7e8;
      }
    }
    else {
LAB_0c2fb7e8:
      *(int *)(unaff_r4 + 0x88) = iVar15;
    }
    unaff_r11 = unaff_r4 + 0x2c;
    iVar15 = FUN_0c1e828c(unaff_r11);
    if (iVar15 - iVar5 < 0) {
      _timeoutHandlers(unaff_r11,iVar5);
      unaff_r4[0x5a] = 0;
LAB_0c2fb80c:
      bVar11 = unaff_r4[0x31];
      cVar10 = (unaff_r4[0x33] - unaff_r4[0x59]) - (bVar11 >> 3);
      cVar14 = cVar10;
      if (cVar10 < '\0') {
        cVar14 = unaff_r4[0x59] + ((bVar11 >> 3) - unaff_r4[0x33]);
      }
      bVar3 = (unaff_r4[0x32] - (unaff_r4[0x32] >> 2)) + cVar14;
      unaff_r4[0x32] = bVar3;
      unaff_r4[0x31] = bVar11 + cVar10;
      unaff_r4[0x33] = bVar3 + ((byte)(bVar11 + cVar10) >> 3);
    }
    else if (unaff_r4[0x5a] == 0) goto LAB_0c2fb80c;
    unaff_r4[0x59] = unaff_r4[0x33];
    param_1 = (byte *)FUN_0c2f71a4(unaff_r4);
  }
  if ((((int)((uint)*(byte *)((int)unaff_r8 + 0xd) << 0x1b) < 0) && ((unaff_r4[0x34] & 0xf) != 2))
     && (param_1 = (byte *)FUN_0c2f9314(unaff_r4,unaff_r8), param_1 != (byte *)0x0)) {
    unaff_r4[0x59] = unaff_r4[0x33];
    param_1 = (byte *)FUN_0c2f71a4(unaff_r4);
  }
  pbVar16 = (byte *)(uint)unaff_r4[0x34];
  uVar13 = ((uint)pbVar16 & 0xf) - 2;
  uVar6 = 0xc2fb8c8;
  switch(uVar13) {
  case 0:
    unaff_r7 = (uint *)&stack0x000000fc;
code_r0x0c37b8ee:
    FUN_0c37d7bc(unaff_r8);
    param_1 = unaff_r6 + 2;
    pbVar16 = unaff_r6;
code_r0x0c37b726:
    unaff_r6 = unaff_r5;
    if (param_1 == unaff_r5) goto code_r0x0c37b75e;
    pbVar17 = param_1 + 1;
    if (*param_1 != 0x2a) {
      if (unaff_r5 == pbVar17) goto code_r0x0c37b75a;
      if (*param_1 != 0x5c) goto code_r0x0c37b75a;
      if (param_1[1] != 0x7b) goto code_r0x0c37b75a;
      unaff_r7[1] = unaff_r7[1] + 1;
      unaff_r7[2] = 0;
      pbVar17 = (byte *)data_manager_register_src(param_1 + 2);
      uVar13 = unaff_r7[1];
      if (pbVar17 != param_1 + 2) goto code_r0x0c37b840;
      goto code_r0x0c37b83c;
    }
    uVar20 = 0;
    uVar6 = 0xffffffff;
code_r0x0c37b754:
    FUN_0c374a80(unaff_r8,uVar20,uVar6,unaff_r11);
    param_1 = pbVar17;
code_r0x0c37b75a:
    unaff_r6 = param_1;
    if (pbVar16 == param_1) {
      return pbVar16;
    }
code_r0x0c37b75e:
    if (unaff_r6 == unaff_r5) {
      return unaff_r6;
    }
    pbVar17 = unaff_r6 + 1;
    uVar6 = (uint)*unaff_r6;
    uVar13 = *(uint *)(unaff_r8 + 8);
    unaff_r11 = *(byte **)(unaff_r8 + 0x12);
    unaff_r7[1] = uVar13;
    param_1 = pbVar17;
    pbVar16 = unaff_r6;
    if ((((pbVar17 != unaff_r5) || (uVar6 != 0x24)) && (uVar6 != 0x2e)) && (1 < uVar6 - 0x5b)) {
      FUN_0c37d7bc(unaff_r8);
      goto code_r0x0c37b726;
    }
    if ((pbVar17 != unaff_r5) && (uVar6 == 0x5c)) {
      bVar11 = unaff_r6[1];
      if (bVar11 < 0x2f) {
        if ((0x23 < bVar11) &&
           (uVar13 = 0x441, (int)((0x441U >> (uint)(byte)(bVar11 - 0x24)) << 0x1f) < 0))
        goto code_r0x0c37b8ee;
      }
      else if (bVar11 < 0x5d) {
        if (0x5a < bVar11) goto code_r0x0c37b8ee;
      }
      else if (bVar11 == 0x5e) goto code_r0x0c37b8ee;
    }
    if (*unaff_r6 == 0x2e) {
      FUN_0c374b10(unaff_r8);
    }
    else {
      param_1 = (byte *)FUN_0c37a5e4(unaff_r8,unaff_r6);
    }
    if (unaff_r6 != param_1) goto code_r0x0c37b726;
    pbVar9 = unaff_r6;
    if (((pbVar17 != unaff_r5) && (*unaff_r6 == 0x5c)) && (unaff_r6[1] == 0x28)) {
      pbVar9 = unaff_r6 + 2;
    }
    *unaff_r7 = (uint)pbVar9;
    if (param_1 == pbVar9) {
      if (((pbVar17 != unaff_r5) && (*param_1 == 0x5c)) &&
         (iVar5 = FUN_0c37e8e8(unaff_r8,param_1[1]), iVar5 != 0)) {
        param_1 = param_1 + 2;
      }
      goto code_r0x0c37b7ca;
    }
    FUN_0c3749f4(unaff_r8);
    unaff_r4 = *(byte **)(unaff_r8 + 8);
    param_1 = (byte *)media_message_cb(unaff_r8,*unaff_r7);
    if (((unaff_r5 != param_1) && (unaff_r5 != param_1 + 1)) && (*param_1 == 0x5c)) {
      uVar6 = (uint)param_1[1];
FUN_0c37b7ba:
      pbVar16 = unaff_r6;
      if (uVar6 == 0x29) goto code_r0x0c37b7be;
    }
code_r0x0c37b83c:
    do {
      while( true ) {
        do {
          pbVar17 = (byte *)FUN_0c064b80();
code_r0x0c37b840:
        } while (pbVar17 == unaff_r5);
        if (*pbVar17 != 0x2c) break;
        unaff_r7[3] = 0xffffffff;
        unaff_r7[1] = uVar13;
        pbVar17 = (byte *)data_manager_register_src(pbVar17 + 1);
        if (((unaff_r5 != pbVar17) && (unaff_r5 != pbVar17 + 1)) &&
           ((uVar13 = unaff_r7[1], *pbVar17 == 0x5c && (pbVar17[1] == 0x7d)))) {
          uVar20 = unaff_r7[2];
          uVar6 = unaff_r7[3];
          pbVar17 = pbVar17 + 2;
          if ((uVar6 == 0xffffffff) || ((int)uVar20 <= (int)uVar6)) goto code_r0x0c37b754;
        }
      }
    } while (((pbVar17 + 1 == unaff_r5) || (*pbVar17 != 0x5c)) || (pbVar17[1] != 0x7d));
    uVar20 = unaff_r7[2];
    pbVar17 = pbVar17 + 2;
    uVar6 = uVar20;
    goto code_r0x0c37b754;
  case 1:
    if ((uVar13 != 7) && ((byte *)0x1 < pbVar16 + -0x5b)) {
      FUN_0c37d7bc(unaff_r4);
      unaff_r5 = unaff_r6 + 1;
      if (unaff_r6 != unaff_r6 + 1) goto code_r0x0c37b9c8;
    }
    if (unaff_r9 != unaff_r6) {
      unaff_r5 = unaff_r6;
      if ((unaff_r9 != unaff_r6 + 1) && (*unaff_r6 == 0x5c)) {
        uVar6 = (uint)unaff_r6[1];
        if (uVar6 < 0x40) {
          if ((0x23 < uVar6) && ((int)((0x80004f1U >> (uVar6 - 0x24 & 0xff)) << 0x1f) < 0))
          goto code_r0x0c37ba20;
code_r0x0c37ba42:
          if ((*(ushort *)(unaff_r4 + 0xc) & 0x1f0) != 0x40) {
            iVar5 = FUN_0c37e8e8(unaff_r4);
            if (iVar5 == 0) goto code_r0x0c37ba74;
            goto code_r0x0c37ba26;
          }
          unaff_r5 = (byte *)FUN_0c37e918(unaff_r4,unaff_r6 + 1);
        }
        else {
          if (uVar6 != 0x5e) {
            if (uVar6 < 0x5f) {
              bVar22 = uVar6 != 0x5b;
              bVar21 = uVar6 == 0x5c;
            }
            else {
              bVar22 = 1 < uVar6 - 0x7b;
              bVar21 = uVar6 - 0x7b == 2;
            }
            if (bVar22 && !bVar21) goto code_r0x0c37ba42;
          }
code_r0x0c37ba20:
          FUN_0c37d7bc(unaff_r4);
code_r0x0c37ba26:
          unaff_r5 = unaff_r6 + 2;
        }
        if (unaff_r6 != unaff_r5) goto code_r0x0c37b9c8;
      }
code_r0x0c37ba74:
      if (*unaff_r5 == 0x2e) {
        FUN_0c374b10(unaff_r4);
        goto activitymanager_notify_hidden;
      }
    }
    pbVar16 = (byte *)FUN_0c37a5e4(unaff_r4,unaff_r6);
    break;
  case 2:
activitymanager_notify_hidden:
    pbVar16 = unaff_r5 + 1;
    break;
  case 3:
    pbVar17 = (byte *)packagemanager_app_unregister();
    if (pbVar16 == pbVar17) {
      FUN_0c064b80();
    }
    do {
      pbVar16 = (byte *)packagemanager_app_unregister(param_1,pbVar17,0xc2fb8c8);
      bVar21 = pbVar17 != pbVar16;
      pbVar17 = pbVar16;
    } while (bVar21);
    return pbVar16;
  case 4:
    do {
      FUN_0c064b80();
      do {
        FUN_0c3754e0();
        if ((unaff_r4 == unaff_r6) || (*unaff_r4 != 0x7c)) {
          return unaff_r4;
        }
        pbVar16 = unaff_r4 + 1;
        unaff_r4 = (byte *)FUN_0c37bb3c();
      } while (pbVar16 != unaff_r4);
    } while( true );
  case 5:
    return (byte *)0x1;
  case 6:
    goto FUN_0c37b7ba;
  case 7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  default:
    goto LAB_0c2fb56a;
  }
  unaff_r5 = pbVar16;
  if (unaff_r6 == pbVar16) {
    if (unaff_r9 == pbVar16) {
      return pbVar16;
    }
    bVar11 = *pbVar16;
    if (bVar11 == 0x28) {
      FUN_0c3749f4(unaff_r4);
      *(int *)(unaff_r4 + 0x18) = *(int *)(unaff_r4 + 0x18) + 1;
      uVar8 = *(undefined4 *)(unaff_r4 + 0x10);
      pbVar17 = (byte *)async_apply_screen_state_change(unaff_r4,pbVar16 + 1);
      if ((unaff_r9 == pbVar17) || (*pbVar17 != 0x29)) {
        FUN_0c064b80();
        goto code_r0x0c37b9c8;
      }
      FUN_0c374a28(unaff_r4,uVar8);
      *(int *)(unaff_r4 + 0x18) = *(int *)(unaff_r4 + 0x18) + -1;
    }
    else {
      pbVar17 = pbVar16;
      if (bVar11 == 0x5e) {
        uVar8 = *(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 4);
        if ((*(ushort *)(unaff_r4 + 0xc) & 0x1f0) == 0) {
          bVar11 = (byte)(((uint)*(ushort *)(unaff_r4 + 0xc) << 0x15) >> 0x1f);
        }
        else {
          bVar11 = 0;
        }
        puVar19 = (undefined4 *)FUN_0c4916d8(0xc);
        puVar19[1] = uVar8;
        *puVar19 = 0x2c7426cc;
        iVar5 = *(int *)(unaff_r4 + 0x24);
        *(byte *)(puVar19 + 2) = bVar11;
        *(undefined4 **)(iVar5 + 4) = puVar19;
        *(undefined4 *)(unaff_r4 + 0x24) = *(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 4);
      }
      else {
        if (bVar11 != 0x24) {
          return pbVar16;
        }
        FUN_0c3749bc(unaff_r4);
      }
    }
    unaff_r5 = pbVar17 + 1;
    if (pbVar17 + 1 == pbVar16) {
      return pbVar16;
    }
  }
code_r0x0c37b9c8:
  pbVar16 = (byte *)FUN_0c375950(unaff_r4,unaff_r5);
  return pbVar16;
code_r0x0c37b7be:
  param_1 = param_1 + 2;
  FUN_0c374a28(unaff_r8,unaff_r4);
code_r0x0c37b7ca:
  pbVar16 = unaff_r6;
  if (unaff_r6 == param_1) {
    return unaff_r6;
  }
  goto code_r0x0c37b726;
LAB_0c2fb9bc:
  if (-1 < (int)((uint)*(byte *)((int)unaff_r8 + 0xd) << 0x1d)) {
    *(short *)(unaff_r6 + 0x26) = *(short *)(unaff_r6 + 0x26) + 1;
    FUN_0c2f75d0();
    goto LAB_0c2fb432;
  }
LAB_0c2fb56a:
  unaff_r5[0x3c] = 0;
  unaff_r5[0x3d] = 0;
LAB_0c2fb432:
  if (*(short *)(unaff_r5 + 0x3c) != 0) {
    FUN_0c2f7764();
  }
  return (byte *)0x0;
}


