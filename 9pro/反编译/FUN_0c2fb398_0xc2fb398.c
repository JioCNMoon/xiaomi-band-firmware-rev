//  @ 0xc2fb398  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c37b8ec) overlaps instruction at (ram,0x0c37b8ea)
    */

byte * FUN_0c2fb398(byte *param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  byte bVar8;
  uint uVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  undefined *puVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  char cVar16;
  byte bVar17;
  short sVar18;
  int iVar19;
  uint uVar20;
  ushort uVar21;
  byte *pbVar22;
  byte *pbVar23;
  undefined4 *puVar24;
  byte **ppbVar25;
  int iVar26;
  byte *pbVar27;
  int iVar28;
  byte *pbVar29;
  int *piVar30;
  undefined4 *puVar31;
  byte *pbVar32;
  byte *pbVar33;
  bool bVar34;
  bool bVar35;
  undefined8 uVar36;
  byte *pbStack_38;
  byte *pbStack_34;
  byte *pbStack_30;
  undefined2 uStack_2c;
  char cStack_2a;
  
  ppbVar25 = &pbStack_38;
  pbVar23 = (byte *)0x200d2898;
  iVar3 = *(int *)(param_1 + 0x30);
  sRam200d289a = sRam200d289a + 1;
  iVar19 = *(byte *)(iVar3 + 5) + 0xc;
  iVar26 = iVar3 + iVar19;
  bVar8 = *(byte *)(iVar3 + iVar19);
  if (((bVar8 & 0x70) != 0x40) || ((bVar8 & 0xf) < 5)) {
    sRam200d2898 = sRam200d2898 + 1;
    sRam200d289e = sRam200d289e + 1;
LAB_0c2fb3d2:
    param_1[0x3c] = 0;
    param_1[0x3d] = 0;
    return (byte *)0x0;
  }
  uVar1 = *(ushort *)(param_1 + 0x3c);
  if (uVar1 < 0x14) goto LAB_0c2fb3d2;
  uVar21 = (ushort)*(byte *)(iVar26 + 3) + (ushort)*(byte *)(iVar26 + 2) * 0x100;
  if (uVar21 < uVar1) {
    func_0x0c0721d0(iVar3,uVar21);
    *(ushort *)(param_1 + 0x3c) = uVar21;
  }
  else if (uVar1 < uVar21) goto LAB_0c2fb3d2;
  if (((*(byte *)(iVar26 + 6) & 0x3f) != 0) || (*(char *)(iVar26 + 7) != '\0')) {
    sRam200d2898 = sRam200d2898 + 1;
    sRam200d28a0 = sRam200d28a0 + 1;
    goto LAB_0c2fb3d2;
  }
  cVar16 = *(char *)(iVar26 + 9);
  uVar20 = *(uint *)(iVar26 + 0x10);
  if ((cVar16 == '\x11') &&
     ((uVar20 == 0xffffffff ||
      ((uVar9 = *(uint *)(param_1 + 0x2c), ((*(uint *)(param_1 + 0x24) ^ uVar20) & uVar9) == 0 &&
       (~uVar9 == (uVar20 & ~uVar9))))))) {
    pbVar23 = (byte *)FUN_0c2f7db4(param_1);
    goto LAB_0c2fb432;
  }
  if (*(uint *)(param_1 + 0x24) == uVar20) {
    if (uVar20 == 0) goto LAB_0c2fb3d2;
  }
  else if (cVar16 != '\x11') {
    sRam200d2898 = sRam200d2898 + 1;
    goto LAB_0c2fb3d2;
  }
  iVar19 = *(int *)(param_1 + 0x30);
  iVar28 = *(byte *)(iVar19 + 5) + 0xc;
  iVar26 = iVar19 + iVar28;
  iVar3 = FUN_0c2f76c0(iVar26);
  if (iVar3 != 0xffff) {
    sRam200d2898 = sRam200d2898 + 1;
    sRam200d28a2 = sRam200d28a2 + 1;
    goto LAB_0c2fb3d2;
  }
  if (cVar16 == '\x06') {
    pbStack_34 = (byte *)(iVar26 + 0x28);
    *(byte **)(param_1 + 0x38) = pbStack_34;
    sRam200d28b0 = sRam200d28b0 + 1;
    bVar8 = *(byte *)(iVar19 + iVar28);
    iVar3 = FUN_0c2f742e(param_1);
    if (iVar3 == 0xffff) {
      pbVar32 = (byte *)0x200d2820;
      pbVar10 = (byte *)(iVar19 + *(byte *)(iVar19 + 5) + 0xc);
      uVar20 = bVar8 & 0xf;
      pbVar29 = (byte *)(uVar20 * 4);
      puVar31 = *(undefined4 **)(pbVar10 + 0xc);
      pbVar33 = *(byte **)(pbVar10 + 0x10);
      pbVar27 = pbVar10 + (int)pbVar29;
      pbVar4 = pbStack_34;
      pbVar22 = pbRam200d2820;
      pbStack_34 = pbVar10;
LAB_0c2fb596:
      if (pbVar22 != (byte *)0x0) goto LAB_0c2fb604;
      if (((pbVar27[0xd] & 0x3f) == 2) &&
         (pbStack_30 = pbVar33,
         pbVar4 = (byte *)FUN_0c2f7214(&pbStack_30,*(undefined2 *)(pbVar27 + 2)),
         pbVar4 != (byte *)0x0)) {
        pbStack_38 = pbVar4;
        if ((*(undefined4 **)(pbVar4 + 0xbc) != (undefined4 *)0x0) &&
           (pbVar4 = (byte *)**(undefined4 **)(pbVar4 + 0xbc), pbVar4 != (byte *)0x0)) {
          puVar31 = (undefined4 *)func_0x0c45bab4();
          if (puVar31 != (undefined4 *)0x0) {
            iVar3 = *(int *)(param_1 + 0x30) + *(byte *)(*(int *)(param_1 + 0x30) + 5) + 0xc;
            puVar31[9] = *(undefined4 *)(iVar3 + 0xc);
            puVar31[8] = *(undefined4 *)(iVar3 + 0x10);
            if (((byte *)puVar31[0x24] != (byte *)0x0) && (param_1 != (byte *)puVar31[0x24])) {
              uVar6 = 0x43c;
              uVar5 = 0x2c6f0535;
              while( true ) {
                func_0x0c064b8a(uVar5,uVar6,0);
LAB_0c2fb604:
                if (((((pbVar22[0x34] == 0) ||
                      (*(short *)(pbVar27 + 2) != *(short *)(pbVar22 + 0x5e))) ||
                     (*(short *)pbVar27 != *(short *)(pbVar22 + 0x60))) ||
                    ((*(byte **)(pbVar22 + 0x20) != (byte *)0x0 &&
                     (pbVar33 != *(byte **)(pbVar22 + 0x20))))) ||
                   (puVar31 != *(undefined4 **)(pbVar22 + 0x24))) goto LAB_0c2fb632;
                bVar8 = pbVar22[0x34] & 0xf;
                if ((bVar8 != 2) &&
                   (pbVar33 = (byte *)(pbVar27[0xd] & 0x3f), pbVar33 == (byte *)0x2))
                goto LAB_0c2fb9bc;
                if (-1 < (int)((uint)pbVar27[0xd] << 0x1d)) break;
                pbVar27 = (byte *)0x0;
                pbVar22[0x34] = 0;
                if (bVar8 != 2) {
LAB_0c2fb792:
                  FUN_0c2f7c38(param_1,pbVar22,0x80);
                  goto LAB_0c2fb56a;
                }
                pbStack_30 = *(byte **)(*(int *)(param_1 + 0x30) +
                                        (uint)*(byte *)(*(int *)(param_1 + 0x30) + 5) + 0x1c);
                pbVar23 = (byte *)FUN_0c2f7214(&pbStack_30);
                pbVar4 = (byte *)(uint)pbVar22[0x30];
                if (pbVar4 == (byte *)0x1) {
                  pbVar22[0x30] = 0;
                  FUN_0c2fb21c(pbVar22);
                  pbVar22 = pbVar23;
                  if (pbVar23 != (byte *)0x0) goto LAB_0c2fb792;
                  goto LAB_0c2fb56a;
                }
                uVar6 = 0x38e;
LAB_0c2fb77e:
                uVar5 = 0x2c6f02bc;
              }
              uVar9 = (uint)*(ushort *)(param_1 + 0x3c);
              uVar13 = (uint)(pbVar27[0xc] >> 4);
              pbVar10 = (byte *)(pbVar27[0xc] & 0xf0);
              uVar14 = uVar13 * 4;
              if ((byte *)0x50 < pbVar10) {
                if (uVar14 <= uVar9) {
                  pbVar10 = (byte *)(uVar14 - 0x14);
                  pbVar4 = pbVar4 + (int)pbVar10;
                }
                if (uVar14 <= uVar9) {
                  *(byte **)(param_1 + 0x38) = pbVar4;
                }
              }
              uVar9 = uVar9 + uVar20 * -4 + uVar13 * -4;
              *(short *)(param_1 + 0x3c) = (short)uVar9;
              bVar8 = pbVar22[0x34];
              bVar17 = bVar8 & 0xf;
              if (bVar17 == 3) {
                bVar34 = (pbVar27[0xd] & 0x3f) == 0x12;
LAB_0c2fbc8a:
                if (!bVar34) goto LAB_0c2fbc8e;
              }
              else {
                if (bVar17 == 2) {
                  bVar34 = (pbVar27[0xd] & 0x3f) == 2;
                  goto LAB_0c2fbc8a;
                }
LAB_0c2fbc8e:
                pbStack_34 = pbVar27 + 4;
                pbStack_38 = (byte *)(uVar9 & 0xffff);
                pbVar32 = (byte *)func_0x0c1e828c(pbStack_34);
                pbVar10 = (byte *)func_0x0c1e828c(pbVar22 + 0x28);
                pbVar4 = pbStack_34;
                if (pbVar32 != pbVar10) {
                  if ((int)pbVar32 - (int)pbVar10 < 0) {
                    puVar31 = (undefined4 *)(uint)pbVar27[0xd];
                    pbVar15 = pbVar10 + -(int)pbVar32;
                    uVar1 = *(ushort *)(pbVar27 + 0x12);
                    pbVar33 = (byte *)((uint)puVar31 & 2);
                    if ((pbVar27[0xd] & 2) == 0) {
LAB_0c2fbcde:
                      pbVar10 = pbStack_38;
                      if (pbVar15 <= pbStack_38) {
                        pbVar10 = pbVar15;
                      }
                      pbVar15 = pbVar15 + -(int)pbVar10;
                      pbVar32 = pbVar32 + (int)pbVar10;
                      pbVar33 = pbVar33 + (int)pbVar10;
                      *(byte **)(param_1 + 0x38) = pbVar10 + *(int *)(param_1 + 0x38);
                      *(short *)(param_1 + 0x3c) = (short)pbStack_38 - (short)pbVar10;
                      if ((pbVar15 != (byte *)0x0) && (((uint)puVar31 & 1) != 0)) {
                        pbVar32 = pbVar32 + 1;
                        pbVar33 = pbVar33 + 1;
                        pbVar15 = pbVar15 + -1;
                        puVar31 = (undefined4 *)((uint)puVar31 & 0xfe);
                      }
                    }
                    else {
                      pbVar15 = pbVar15 + -1;
                      pbVar33 = (byte *)0x1;
                      pbVar32 = pbVar32 + 1;
                      puVar31 = (undefined4 *)((uint)puVar31 & 0xfd);
                      if (pbVar15 != (byte *)0x0) goto LAB_0c2fbcde;
                    }
                    if (((uint)puVar31 & 0x20) != 0) {
                      pbVar10 = (byte *)((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8));
                      if (pbVar33 < pbVar10) {
                        uVar9 = (int)pbVar10 - (int)pbVar33 & 0xffff;
                      }
                      else {
                        uVar9 = 0;
                      }
                      if (pbVar10 <= pbVar33) {
                        puVar31 = (undefined4 *)((uint)puVar31 & 0xdf);
                      }
                      *(ushort *)(pbVar27 + 0x12) =
                           (ushort)((uVar9 & 0xff) << 8) | (ushort)(uVar9 >> 8);
                    }
                    pbVar27[0xd] = (byte)puVar31;
                    pbStack_34 = (byte *)(uint)uVar1;
                    pbVar10 = (byte *)_timeoutHandlers(pbVar4,pbVar32);
                    if ((((uint)puVar31 & 3) != 0) ||
                       (pbVar4 = (byte *)(uint)*(ushort *)(param_1 + 0x3c), pbVar4 != (byte *)0x0))
                    {
                      if (pbVar15 != (byte *)0x0) {
                        uVar6 = 0xb9;
                        goto LAB_0c2fb77e;
                      }
                      goto LAB_0c2fb7c2;
                    }
                  }
                  else if (4 < bVar8) goto LAB_0c2fb7c2;
                  FUN_0c2f7530(param_1,pbVar22,0x10,pbVar29 + 0x14);
                  goto LAB_0c2fb746;
                }
              }
LAB_0c2fb7c2:
              pbVar4 = (byte *)(pbVar27[0xd] & 0x10);
              if ((pbVar27[0xd] & 0x10) != 0) {
                if (*(int *)(pbVar22 + 0x88) == 0) {
                  pbVar4 = (byte *)0x0;
                }
                else {
                  iVar3 = func_0x0c1e828c(pbVar27 + 8);
                  iVar19 = *(int *)(pbVar22 + 0xb4) - iVar3;
                  if (iVar19 < 0) {
                    if ((pbVar22[0x34] & 0xf) == 4) {
                      iVar19 = 0;
                      goto LAB_0c2fb7e8;
                    }
                  }
                  else {
LAB_0c2fb7e8:
                    *(int *)(pbVar22 + 0x88) = iVar19;
                  }
                  pbVar32 = pbVar22 + 0x2c;
                  iVar19 = func_0x0c1e828c(pbVar32);
                  if (iVar19 - iVar3 < 0) {
                    _timeoutHandlers(pbVar32,iVar3);
                    pbVar22[0x5a] = 0;
LAB_0c2fb80c:
                    bVar8 = pbVar22[0x31];
                    cVar7 = (pbVar22[0x33] - pbVar22[0x59]) - (bVar8 >> 3);
                    cVar16 = cVar7;
                    if (cVar7 < '\0') {
                      cVar16 = pbVar22[0x59] + ((bVar8 >> 3) - pbVar22[0x33]);
                    }
                    bVar17 = (pbVar22[0x32] - (pbVar22[0x32] >> 2)) + cVar16;
                    pbVar22[0x32] = bVar17;
                    pbVar22[0x31] = bVar8 + cVar7;
                    pbVar22[0x33] = bVar17 + ((byte)(bVar8 + cVar7) >> 3);
                  }
                  else if (pbVar22[0x5a] == 0) goto LAB_0c2fb80c;
                  pbVar22[0x59] = pbVar22[0x33];
                  pbVar10 = (byte *)FUN_0c2f71a4(pbVar22);
                  pbVar4 = (byte *)0x1;
                }
              }
              if ((((int)((uint)pbVar27[0xd] << 0x1b) < 0) && ((pbVar22[0x34] & 0xf) != 2)) &&
                 (pbVar10 = (byte *)FUN_0c2f9314(pbVar22,pbVar27), pbVar10 != (byte *)0x0)) {
                pbVar22[0x59] = pbVar22[0x33];
                pbVar10 = (byte *)FUN_0c2f71a4(pbVar22);
                pbVar4 = (byte *)0x1;
              }
              pbVar15 = (byte *)(uint)pbVar22[0x34];
              pbVar33 = (byte *)(((uint)pbVar15 & 0xf) - 2);
              puVar12 = &UNK_0c2fb8c8;
              switch(pbVar33) {
              case (byte *)0x0:
                ppbVar25 = (byte **)&stack0x000000c4;
code_r0x0c37b8ee:
                func_0x0c37d7bc(pbVar27);
                pbVar10 = pbVar23 + 2;
                pbVar29 = pbVar23;
code_r0x0c37b726:
                pbVar23 = param_1;
                if (pbVar10 == param_1) goto code_r0x0c37b6f0;
                pbVar4 = (byte *)(*(int *)(pbVar27 + 0x10) + 1);
                pbVar23 = pbVar10 + 1;
                if (*pbVar10 != 0x2a) {
                  if (param_1 == pbVar23) goto code_r0x0c37b75a;
                  if (*pbVar10 != 0x5c) goto code_r0x0c37b75a;
                  if (pbVar10[1] != 0x7b) goto code_r0x0c37b75a;
                  ppbVar25[1] = (byte *)((int)ppbVar25[1] + 1);
                  ppbVar25[2] = (byte *)0x0;
                  pbVar23 = (byte *)func_0x0c427138(pbVar10 + 2,param_1,ppbVar25 + 2);
                  pbVar33 = ppbVar25[1];
                  if (pbVar23 != pbVar10 + 2) goto code_r0x0c37b840;
                  goto code_r0x0c37b83c;
                }
                iVar19 = 0;
                iVar3 = -1;
                pbVar33 = (byte *)((int)ppbVar25[1] + 1);
code_r0x0c37b754:
                pbStack_34 = pbVar4;
                pbStack_38 = pbVar33;
                pbStack_30 = (byte *)0x1;
                func_0x0c374a80(pbVar27,iVar19,iVar3,pbVar32);
                pbVar10 = pbVar23;
code_r0x0c37b75a:
                pbVar23 = pbVar10;
                if (pbVar29 == pbVar10) {
                  return pbVar29;
                }
code_r0x0c37b6f0:
                if (pbVar23 == param_1) {
                  return pbVar23;
                }
                pbVar4 = pbVar23 + 1;
                uVar20 = (uint)*pbVar23;
                pbVar33 = *(byte **)(pbVar27 + 0x10);
                pbVar32 = *(byte **)(pbVar27 + 0x24);
                ppbVar25[1] = pbVar33;
                pbVar10 = pbVar4;
                pbVar29 = pbVar23;
                if ((((pbVar4 != param_1) || (uVar20 != 0x24)) && (uVar20 != 0x2e)) &&
                   (1 < uVar20 - 0x5b)) {
                  func_0x0c37d7bc(pbVar27);
                  goto code_r0x0c37b726;
                }
                if ((pbVar4 != param_1) && (uVar20 == 0x5c)) {
                  bVar8 = pbVar23[1];
                  if (bVar8 < 0x2f) {
                    if ((0x23 < bVar8) &&
                       (pbVar33 = (byte *)0x441,
                       (int)((0x441U >> (uint)(byte)(bVar8 - 0x24)) << 0x1f) < 0))
                    goto code_r0x0c37b8ee;
                  }
                  else if (bVar8 < 0x5d) {
                    if (0x5a < bVar8) goto code_r0x0c37b8ee;
                  }
                  else if (bVar8 == 0x5e) goto code_r0x0c37b8ee;
                }
                if (*pbVar23 == 0x2e) {
                  func_0x0c374b10(pbVar27);
                }
                else {
                  pbVar10 = (byte *)func_0x0c37a5e4(pbVar27,pbVar23,param_1);
                }
                if (pbVar23 != pbVar10) goto code_r0x0c37b726;
                pbVar22 = pbVar23;
                if (((pbVar4 != param_1) && (*pbVar23 == 0x5c)) && (pbVar23[1] == 0x28)) {
                  pbVar22 = pbVar23 + 2;
                }
                *ppbVar25 = pbVar22;
                if (pbVar10 == pbVar22) {
                  if (((pbVar4 != param_1) && (*pbVar10 == 0x5c)) &&
                     (iVar3 = func_0x0c37e8e8(pbVar27,pbVar10[1]), iVar3 != 0)) {
                    pbVar10 = pbVar10 + 2;
                  }
                  goto code_r0x0c37b7ca;
                }
                func_0x0c3749f4(pbVar27);
                pbVar22 = *(byte **)(pbVar27 + 0x10);
                pbVar10 = (byte *)func_0x0c37b6e2(pbVar27,*ppbVar25,param_1);
                if (((param_1 != pbVar10) && (param_1 != pbVar10 + 1)) && (*pbVar10 == 0x5c)) {
                  puVar12 = (undefined *)(uint)pbVar10[1];
code_r0x0c37b7ba:
                  pbVar29 = pbVar23;
                  if (puVar12 == (undefined *)0x29) goto code_r0x0c37b7be;
                }
code_r0x0c37b83c:
                do {
                  while( true ) {
                    do {
                      pbVar23 = (byte *)func_0x0c064b80();
code_r0x0c37b840:
                    } while (pbVar23 == param_1);
                    if (*pbVar23 != 0x2c) break;
                    ppbVar25[3] = (byte *)0xffffffff;
                    ppbVar25[1] = pbVar33;
                    pbVar23 = (byte *)func_0x0c427138(pbVar23 + 1,param_1,ppbVar25 + 3);
                    if (((param_1 != pbVar23) && (param_1 != pbVar23 + 1)) &&
                       ((pbVar33 = ppbVar25[1], *pbVar23 == 0x5c && (pbVar23[1] == 0x7d)))) {
                      iVar19 = (int)ppbVar25[2];
                      iVar3 = (int)ppbVar25[3];
                      pbVar23 = pbVar23 + 2;
                      if ((iVar3 == -1) || (iVar19 <= iVar3)) goto code_r0x0c37b754;
                    }
                  }
                } while (((pbVar23 + 1 == param_1) || (*pbVar23 != 0x5c)) || (pbVar23[1] != 0x7d));
                pbStack_34 = pbVar4;
                pbStack_30 = (byte *)0x1;
                iVar19 = (int)ppbVar25[2];
                pbVar23 = pbVar23 + 2;
                iVar3 = iVar19;
                pbVar4 = pbStack_34;
                goto code_r0x0c37b754;
              case (byte *)0x1:
                if ((pbVar33 != (byte *)0x7) && ((byte *)0x1 < pbVar15 + -0x5b)) {
                  func_0x0c37d7bc(pbVar22);
                  param_1 = pbVar23 + 1;
                  if (pbVar23 != pbVar23 + 1) goto code_r0x0c37b9c8;
                }
                if (pbVar29 != pbVar23) {
                  param_1 = pbVar23;
                  if ((pbVar29 != pbVar23 + 1) && (*pbVar23 == 0x5c)) {
                    uVar20 = (uint)pbVar23[1];
                    if (uVar20 < 0x40) {
                      if ((0x23 < uVar20) &&
                         ((int)((0x80004f1U >> (uVar20 - 0x24 & 0xff)) << 0x1f) < 0))
                      goto code_r0x0c37ba20;
code_r0x0c37ba42:
                      if ((*(ushort *)(pbVar22 + 0xc) & 0x1f0) != 0x40) {
                        iVar3 = func_0x0c37e8e8(pbVar22);
                        if (iVar3 == 0) goto code_r0x0c37ba74;
                        goto code_r0x0c37ba26;
                      }
                      param_1 = (byte *)func_0x0c37e918(pbVar22,pbVar23 + 1,pbVar29,0);
                    }
                    else {
                      if (uVar20 != 0x5e) {
                        if (uVar20 < 0x5f) {
                          bVar35 = uVar20 != 0x5b;
                          bVar34 = uVar20 == 0x5c;
                        }
                        else {
                          bVar35 = 1 < uVar20 - 0x7b;
                          bVar34 = uVar20 - 0x7b == 2;
                        }
                        if (bVar35 && !bVar34) goto code_r0x0c37ba42;
                      }
code_r0x0c37ba20:
                      func_0x0c37d7bc(pbVar22);
code_r0x0c37ba26:
                      param_1 = pbVar23 + 2;
                    }
                    if (pbVar23 != param_1) goto code_r0x0c37b9c8;
                  }
code_r0x0c37ba74:
                  if (*param_1 == 0x2e) {
                    func_0x0c374b10(pbVar22);
                    goto code_r0x0c37ba80;
                  }
                }
                pbVar10 = (byte *)func_0x0c37a5e4(pbVar22,pbVar23,pbVar29);
                break;
              case (byte *)0x2:
code_r0x0c37ba80:
                pbVar10 = param_1 + 1;
                break;
              case (byte *)0x3:
                pbVar23 = (byte *)func_0x0c37b980();
                if (pbVar15 == pbVar23) {
                  func_0x0c064b80();
                }
                do {
                  pbVar4 = (byte *)func_0x0c37b980(pbVar10,pbVar23,&UNK_0c2fb8c8);
                  bVar34 = pbVar23 != pbVar4;
                  pbVar23 = pbVar4;
                } while (bVar34);
                return pbVar4;
              case (byte *)0x4:
                goto code_r0x0c37bb82;
              case (byte *)0x5:
                return (byte *)0x1;
              case (byte *)0x6:
                goto code_r0x0c37b7ba;
              case (byte *)0x7:
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              default:
                goto LAB_0c2fb56a;
              }
              param_1 = pbVar10;
              if (pbVar23 == pbVar10) {
                if (pbVar29 == pbVar10) {
                  return pbVar10;
                }
                bVar8 = *pbVar10;
                if (bVar8 == 0x28) {
                  func_0x0c3749f4(pbVar22);
                  *(int *)(pbVar22 + 0x18) = *(int *)(pbVar22 + 0x18) + 1;
                  uVar5 = *(undefined4 *)(pbVar22 + 0x10);
                  pbVar23 = (byte *)func_0x0c37bb68(pbVar22,pbVar10 + 1,pbVar29);
                  if ((pbVar29 == pbVar23) || (*pbVar23 != 0x29)) {
                    func_0x0c064b80();
                    goto code_r0x0c37b9c8;
                  }
                  func_0x0c374a28(pbVar22,uVar5);
                  *(int *)(pbVar22 + 0x18) = *(int *)(pbVar22 + 0x18) + -1;
                }
                else {
                  pbVar23 = pbVar10;
                  if (bVar8 == 0x5e) {
                    uVar5 = *(undefined4 *)(*(int *)(pbVar22 + 0x24) + 4);
                    if ((*(ushort *)(pbVar22 + 0xc) & 0x1f0) == 0) {
                      bVar8 = (byte)(((uint)*(ushort *)(pbVar22 + 0xc) << 0x15) >> 0x1f);
                    }
                    else {
                      bVar8 = 0;
                    }
                    puVar31 = (undefined4 *)func_0x0c4916d8(0xc);
                    puVar31[1] = uVar5;
                    *puVar31 = 0x2c7426cc;
                    iVar3 = *(int *)(pbVar22 + 0x24);
                    *(byte *)(puVar31 + 2) = bVar8;
                    *(undefined4 **)(iVar3 + 4) = puVar31;
                    *(undefined4 *)(pbVar22 + 0x24) = *(undefined4 *)(*(int *)(pbVar22 + 0x24) + 4);
                  }
                  else {
                    if (bVar8 != 0x24) {
                      return pbVar10;
                    }
                    func_0x0c3749bc(pbVar22);
                  }
                }
                param_1 = pbVar23 + 1;
                if (pbVar23 + 1 == pbVar10) {
                  return pbVar10;
                }
              }
code_r0x0c37b9c8:
              pbStack_34 = (byte *)(*(int *)(pbVar22 + 0x10) + 1);
              pbStack_38 = pbVar4 + 1;
              pbVar23 = (byte *)func_0x0c375950(pbVar22,param_1,pbVar29,pbVar32);
              return pbVar23;
            }
            puVar31[0x24] = param_1;
            iVar3 = FUN_0c2f79da(puVar31);
            if (-1 < iVar3) {
              *(undefined2 *)(puVar31 + 6) = *(undefined2 *)(pbStack_38 + 0x18);
              *(undefined2 *)((int)puVar31 + 0x1a) = *(undefined2 *)(pbStack_38 + 0x1a);
              *(byte *)(puVar31 + 7) = pbStack_38[0x1c];
              puVar24 = puVar31 + 10;
              *(byte *)((int)puVar31 + 0x1e) = pbStack_38[0x1e];
              *(byte *)((int)puVar31 + 0x1f) = pbStack_38[0x1f];
              puVar31[0x1d] = *(undefined4 *)(pbStack_38 + 0x74);
              puVar31[0x1e] = *(undefined4 *)(pbStack_38 + 0x78);
              uVar2 = *(undefined2 *)(pbStack_38 + 0x62);
              *(undefined1 *)((int)puVar31 + 0x31) = 0;
              *(undefined2 *)((int)puVar31 + 0x62) = uVar2;
              *(undefined1 *)((int)puVar31 + 0x5a) = 0;
              *(undefined2 *)((int)puVar31 + 0x32) = 0x304;
              *(undefined2 *)((int)puVar31 + 0x5e) = *(undefined2 *)(pbVar27 + 2);
              *(undefined2 *)(puVar31 + 0x18) = *(undefined2 *)(pbStack_34 + (int)pbVar29);
              *(undefined1 *)(puVar31 + 0xd) = 2;
              FUN_0c2f7130(puVar31 + 0xb);
              puVar31[0x22] = 1;
              puVar31[0x2b] = 0;
              puVar31[0x2c] = 0;
              *(undefined2 *)(puVar31 + 0x2a) = 0;
              puVar31[0x2d] = 0;
              func_0x0c4349f0(puVar24,pbVar27 + 4);
              uVar5 = func_0x0c1e828c(puVar24);
              *puVar31 = 0;
              puVar11 = *(undefined4 **)(pbVar32 + 4);
              iVar3 = *(int *)pbVar32;
              puVar31[0x25] = 0;
              puVar31[0x26] = 0;
              puVar31[0x27] = 0;
              puVar31[0x28] = 0;
              puVar31[0x19] = uVar5;
              puVar31[0x29] = 0;
              puVar31[1] = puVar11;
              if (iVar3 == 0) {
                *(undefined4 **)pbVar32 = puVar31;
              }
              else {
                *puVar11 = puVar31;
              }
              *(undefined1 *)((int)puVar31 + 0x59) = 3;
              *(undefined4 **)(pbVar32 + 4) = puVar31;
              FUN_0c2f71a4(puVar31);
              *(undefined1 *)(puVar31 + 0xc) = 1;
              FUN_0c2f638c(puVar24);
              uVar36 = FUN_0c2f6236(param_1,puVar31,pbVar29);
              FUN_0c2f7592((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),0x12);
              goto LAB_0c2fb746;
            }
            FUN_0c2fb21c(puVar31);
          }
          *(short *)(pbVar23 + 0x24) = *(short *)(pbVar23 + 0x24) + 1;
        }
        goto LAB_0c2fb56a;
      }
LAB_0c2fb9bc:
      if ((int)((uint)pbVar27[0xd] << 0x1d) < 0) goto LAB_0c2fb56a;
      *(short *)(pbVar23 + 0x26) = *(short *)(pbVar23 + 0x26) + 1;
      FUN_0c2f75d0(param_1,pbVar22);
      goto LAB_0c2fb746;
    }
    sRam200d28ae = sRam200d28ae + 1;
    sRam200d28b4 = sRam200d28b4 + 1;
LAB_0c2fb56a:
    pbVar23 = (byte *)0x0;
    param_1[0x3c] = 0;
    param_1[0x3d] = 0;
  }
  else {
    if (cVar16 == '\x11') {
      FUN_0c2f7db4(param_1);
    }
    else {
      if (cVar16 != '\x01') {
        sRam200d2898 = sRam200d2898 + 1;
        sRam200d28a4 = sRam200d28a4 + 1;
        goto LAB_0c2fb3d2;
      }
      cStack_2a = '\0';
      iVar3 = (*(byte *)(iVar19 + iVar28) & 0xf) * 4;
      uStack_2c = (undefined2)iVar3;
      piVar30 = (int *)iRam200d2810;
      pbStack_30 = param_1;
      while ((piVar30 != (int *)0x0 && (iVar19 = func_0x0c2f7b78(piVar30,&pbStack_30), iVar19 == 0))
            ) {
        piVar30 = (int *)*piVar30;
      }
      sRam200d28a8 = sRam200d28a8 + 1;
      iVar19 = *(int *)(param_1 + 0x30);
      iVar3 = *(byte *)(iVar19 + 5) + 0xc + iVar3;
      if (*(char *)(iVar19 + iVar3) != '\b') {
        if (cStack_2a == '\0') {
          sRam200d28ac = sRam200d28ac + 1;
          sRam200d28a6 = sRam200d28a6 + 1;
        }
        goto LAB_0c2fb56a;
      }
      *(undefined1 *)(iVar19 + iVar3) = 0;
      *(undefined2 *)(iVar26 + 0x10) = *(undefined2 *)(iVar26 + 0xc);
      *(undefined2 *)(iVar26 + 0x12) = *(undefined2 *)(iVar26 + 0xe);
      *(undefined2 *)(iVar26 + 0xc) = *(undefined2 *)(param_1 + 0x24);
      *(undefined2 *)(iVar26 + 0xe) = *(undefined2 *)(param_1 + 0x26);
      uVar1 = *(ushort *)(iVar19 + iVar3 + 2);
      if (uVar1 < 0xfff7) {
        sVar18 = uVar1 + 8;
      }
      else {
        sVar18 = uVar1 + 9;
      }
      *(short *)(iVar19 + iVar3 + 2) = sVar18;
      sRam200d28aa = sRam200d28aa + 1;
      sRam200d289c = sRam200d289c + 1;
    }
LAB_0c2fb746:
    pbVar23 = (byte *)0x0;
  }
LAB_0c2fb432:
  if (*(short *)(param_1 + 0x3c) == 0) {
    return pbVar23;
  }
  FUN_0c2f7764(param_1);
  return pbVar23;
LAB_0c2fb632:
  pbVar22 = *(byte **)pbVar22;
  goto LAB_0c2fb596;
code_r0x0c37bb82:
  do {
    func_0x0c064b80();
    do {
      func_0x0c3754e0(param_1,pbVar29,pbVar4);
      if ((pbVar22 == pbVar23) || (*pbVar22 != 0x7c)) {
        return pbVar22;
      }
      pbVar32 = pbVar22 + 1;
      pbVar4 = *(byte **)(param_1 + 0x24);
      pbVar22 = (byte *)func_0x0c37bb3c(param_1,pbVar32,pbVar23);
    } while (pbVar32 != pbVar22);
  } while( true );
code_r0x0c37b7be:
  pbVar10 = pbVar10 + 2;
  func_0x0c374a28(pbVar27,pbVar22);
code_r0x0c37b7ca:
  pbVar29 = pbVar23;
  if (pbVar23 == pbVar10) {
    return pbVar23;
  }
  goto code_r0x0c37b726;
}


