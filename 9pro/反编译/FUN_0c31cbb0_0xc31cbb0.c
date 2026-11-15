//  @ 0xc31cbb0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c31cbb0(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  ushort uVar8;
  ushort *puVar9;
  undefined4 **ppuVar10;
  undefined1 uVar11;
  uint *puVar12;
  uint *puVar13;
  short *psVar14;
  ushort uVar15;
  undefined2 *puVar16;
  code *pcVar17;
  uint uVar18;
  uint **ppuVar19;
  uint uVar20;
  int unaff_r5;
  undefined2 **ppuVar21;
  undefined4 unaff_r6;
  uint uVar22;
  int iVar23;
  uint uVar24;
  undefined4 **ppuVar25;
  uint uVar26;
  byte *pbVar27;
  byte *pbVar28;
  int *piVar29;
  uint uVar30;
  undefined4 *puVar31;
  byte bVar32;
  bool bVar33;
  undefined4 in_cr15;
  float fVar34;
  float fVar35;
  undefined8 uVar36;
  undefined4 *puStack_50;
  uint *puStack_4c;
  undefined2 *puStack_48;
  ushort *puStack_44;
  undefined4 **ppuStack_40;
  uint **ppuStack_3c;
  undefined2 **ppuStack_38;
  
  puStack_44 = *(ushort **)(param_3 + 2);
  ppuVar25 = &puStack_50;
  uVar15 = param_3[1];
  uVar22 = (uint)uVar15;
  puVar4 = (undefined4 *)func_0x0c317fa0((uint)puStack_44 >> 0x10);
  uVar30 = (uint)*(ushort *)((int)param_3 + uVar22 + 4);
  if ((uVar30 + 4 != *param_3 - uVar22) || (puVar4 == (undefined4 *)0x0)) goto LAB_0c31cc02;
  uVar26 = (uint)*(ushort *)((int)param_3 + uVar22 + 6);
  if ((uVar26 & 0xfffffffb) == 1) {
    if (uVar26 == 5) {
      if ((*(byte *)((int)puVar4 + 0x2b) & 1) == 0) goto LAB_0c31cc02;
    }
    else if ((*(byte *)((int)puVar4 + 0x2b) & 1) != 0) goto LAB_0c31cc02;
    pbVar27 = (byte *)((int)param_3 + *param_3 + 4);
    for (pbVar28 = (byte *)((int)param_3 + uVar22 + 8); pbVar28 + 4 <= pbVar27;
        pbVar28 = pbVar28 + (int)(puVar12 + 1)) {
      puVar16 = (undefined2 *)(uint)*pbVar28;
      puVar12 = (uint *)(uint)*(ushort *)(pbVar28 + 2);
      puVar9 = (ushort *)(uint)pbVar28[1];
      if (((puVar16 < (undefined2 *)0x16) || (puVar16 != (undefined2 *)0x16)) &&
         (-1 < (int)puVar16 << 0x1f)) {
        puStack_4c = puVar12;
        puStack_48 = puVar16;
        puStack_44 = puVar9;
        iVar23 = func_0x0c46a3ee(*puVar4);
        puVar9 = puStack_44;
        puVar13 = puStack_4c;
        puVar16 = puStack_48;
        if ((iVar23 != 0) &&
           ((puStack_48 == (undefined2 *)0x1 ||
            ((undefined2 *)(uint)*(byte *)(iVar23 + 7) == puStack_48)))) goto LAB_0c31cc52;
        if (puStack_48 == (undefined2 *)0xb) goto LAB_0c31cc50;
      }
      else {
        puVar13 = puVar12;
        if ((ushort *)(uint)*(byte *)((int)puVar4 + 0x29) != puVar9) {
          *(byte *)((int)puVar4 + 0x29) = pbVar28[1];
        }
LAB_0c31cc50:
        iVar23 = 0;
LAB_0c31cc52:
        uVar22 = (int)puVar16 - 1;
        if ((((uVar22 & 0xff) < 0x1a) && (pbVar28 + (int)(puVar12 + 1) <= pbVar27)) &&
           (((uint *)(uint)*(ushort *)(uVar22 * 8 + 0x2c6f7d60) <= puVar13 &&
            (pcVar17 = *(code **)(uVar22 * 8 + 0x2c6f7d5c), pcVar17 != (code *)0x0)))) {
          bVar1 = *(byte *)(uVar22 * 8 + 0x2c6f7d62);
          if ((*(byte *)((int)puVar4 + 0x2b) & 1) == 0) {
            bVar32 = 4;
          }
          else {
            bVar32 = 2;
          }
          if ((bVar1 & bVar32) == 0) goto LAB_0c31ccda;
          if ((bVar1 & 1) == 0) {
            (*pcVar17)(puVar4,pbVar28);
          }
          else {
            (*pcVar17)();
          }
        }
        else {
LAB_0c31ccda:
          func_0x0c31916e(puVar4,puVar9,0);
        }
        if (iVar23 != 0) {
          FUN_0c31bdc0(puVar4,iVar23);
        }
      }
    }
    goto LAB_0c31cc02;
  }
  if (uVar26 < 0x40) {
    piVar5 = (int *)func_0x0c316e98(uVar26,~*(byte *)((int)puVar4 + 0x2b) & 1);
    if ((piVar5 == (int *)0x0) || (pcVar17 = (code *)*piVar5, pcVar17 == (code *)0x0))
    goto LAB_0c31cc02;
LAB_0c31ce24:
    param_3[1] = uVar15 + 4;
    *(uint *)(param_3 + 2) = uVar26 | (uint)puStack_44;
    (*pcVar17)(7,param_3);
    goto LAB_0c31ce36;
  }
  puVar4 = (undefined4 *)func_0x0c318c10(puVar4,uVar26);
  if ((puVar4 == (undefined4 *)0x0) || (*(char *)(puVar4 + 0x1e) != '\t')) goto LAB_0c31cc02;
  pcVar17 = (code *)puVar4[5];
  if (pcVar17 == (code *)0x0) goto LAB_0c31cc02;
  if (*(char *)((int)puVar4 + 0x21) == '\0') goto LAB_0c31ce24;
  if ((byte)(*(char *)((int)puVar4 + 0x21) + 0x12U) < 2) {
    iVar23 = puVar4[1];
    sVar3 = *(short *)(iVar23 + 0xc);
    if (sVar3 == 0) {
LAB_0c31cf80:
      func_0x0c070790(param_3);
      func_0x0c070790(*(undefined4 *)(iVar23 + 8));
      *(undefined4 *)(iVar23 + 8) = 0;
      param_3 = (ushort *)0x0;
      goto LAB_0c31cc02;
    }
    *(short *)(iVar23 + 0xc) = sVar3 + -1;
    if ((ushort)(sVar3 - 1U) < 10) {
      puVar31 = (undefined4 *)*puVar4;
      sVar3 = *(short *)(puVar4 + 0xf);
      puVar6 = (undefined1 *)func_0x0c31911c(&ppuStack_3c,0x16,0,4,5);
      puVar6[1] = (char)((ushort)*(undefined2 *)(puVar4 + 0x1d) >> 8);
      *puVar6 = (char)*(undefined2 *)(puVar4 + 0x1d);
      *(short *)(puVar6 + 2) = sVar3 + -10;
      func_0x0c3180b8(puVar31,*(undefined2 *)(puVar4 + 0x1d),puVar6 + -3);
      uVar7 = func_0x0c46a3ee(*puVar31,puVar6[-3]);
      func_0x0c426e28(ppuStack_3c,*(undefined2 *)((int)puVar31 + 0x26),
                      *(undefined2 *)(puVar4 + 0x1d));
      *(short *)(puVar4[1] + 0xc) = sVar3 + -10 + *(short *)(puVar4[1] + 0xc);
      FUN_0c31bdc0(puVar31,uVar7);
    }
    uVar22 = (uint)(ushort)(param_3[1] + 4);
    param_3[1] = param_3[1] + 4;
    psVar14 = *(short **)(iVar23 + 8);
    uVar30 = *param_3 - uVar22 & 0xffff;
    if (psVar14 == (short *)0x0) {
      uVar26 = (uint)*(ushort *)((int)param_3 + uVar22 + 4);
      puVar9 = param_3;
      uVar24 = uVar30;
    }
    else {
      uVar15 = psVar14[1];
      uVar26 = (uint)*(ushort *)((int)psVar14 + uVar15 + 4);
      uVar18 = (uint)(ushort)(*psVar14 - uVar15);
      if (uVar26 < (uVar30 - 2) + (uint)(ushort)(*psVar14 - uVar15)) goto LAB_0c31cf80;
      uVar24 = uVar30 + uVar18 & 0xffff;
      puVar9 = (ushort *)func_0x0c30eac0(uVar24,0);
      puStack_44 = puVar9 + 2;
      func_0x0c4349f0((uint)puVar9[1] + (int)puStack_44,(int)psVar14 + uVar15 + 4,uVar18);
      func_0x0c4349f0(puVar9[1] + uVar18 + (int)puStack_44,(int)param_3 + uVar22 + 4,uVar30);
      func_0x0c070790(param_3);
      func_0x0c070790(*(undefined4 *)(iVar23 + 8));
      *(undefined4 *)(iVar23 + 8) = 0;
    }
    uVar22 = uVar26 + 2 & 0xffff;
    if (uVar22 == uVar24) {
      *(uint *)(puVar9 + 2) = *(uint *)(puVar9 + 2) | (uint)*(ushort *)(puVar4 + 0x1d);
      puVar9[1] = puVar9[1] + 2;
      (*(code *)puVar4[5])(7,puVar9);
    }
    else {
      param_3 = puVar9;
      if (uVar22 <= uVar24) goto LAB_0c31cf80;
      *(ushort **)(iVar23 + 8) = puVar9;
    }
  }
  else {
    ppuVar21 = (undefined2 **)puVar4[1];
    bVar1 = *(byte *)(ppuVar21 + 0x12);
    piVar5 = (int *)func_0x0c071170(0x10);
    uVar26 = bVar1 - 4 & 0xffff;
    func_0x0c4349c0(piVar5,0,0x10);
    *piVar5 = (int)param_3;
    if (uVar26 <= uVar30) {
      bVar1 = *(byte *)((int)param_3 + uVar22 + 8);
      uVar18 = (uint)bVar1;
      uVar26 = uVar30 - uVar26 & 0xffff;
      if ((int)((uint)*(ushort *)((int)ppuVar21 + 0x5e) << 0x19) < 0) {
        *(byte *)((int)piVar5 + 0xf) = (byte)((uVar18 << 0x1e) >> 0x1f);
        *(ushort *)(piVar5 + 2) = *(ushort *)((int)param_3 + uVar22 + 8) >> 2;
        if ((bVar1 & 1) == 0) {
          *(undefined1 *)(piVar5 + 3) = 4;
          *(ushort *)((int)piVar5 + 10) = *(ushort *)((int)param_3 + uVar22 + 10) >> 2;
          *(byte *)((int)piVar5 + 0xd) = *(byte *)((int)param_3 + uVar22 + 10) & 3;
        }
        else {
          bVar1 = *(byte *)((int)param_3 + uVar22 + 10);
          *(byte *)(piVar5 + 3) = bVar1 & 3;
          *(byte *)((int)piVar5 + 0xe) = (byte)(((uint)bVar1 << 0x1d) >> 0x1f);
        }
        iVar23 = uVar22 + 0xc;
      }
      else {
        *(byte *)((int)piVar5 + 0xf) = bVar1 >> 7;
        if ((bVar1 & 1) == 0) {
          *(undefined1 *)(piVar5 + 3) = 4;
          *(ushort *)((int)piVar5 + 10) = (ushort)((uVar18 << 0x19) >> 0x1a);
          *(byte *)((int)piVar5 + 0xd) = *(byte *)((int)param_3 + uVar22 + 9) >> 6;
        }
        else {
          *(byte *)(piVar5 + 3) = (byte)((uVar18 << 0x1c) >> 0x1e);
          *(byte *)((int)piVar5 + 0xe) = (byte)((uVar18 << 0x1b) >> 0x1f);
        }
        iVar23 = uVar22 + 10;
        *(ushort *)(piVar5 + 2) = *(byte *)((int)param_3 + uVar22 + 9) & 0x3f;
      }
      puStack_48 = (undefined2 *)((int)param_3 + iVar23);
      puVar16 = puStack_48;
      if (*(char *)((int)piVar5 + 0xd) == '\x01') {
        if (1 < uVar26) {
          puVar16 = puStack_48 + 1;
          uVar26 = uVar26 - 2 & 0xffff;
          *(undefined2 *)(piVar5 + 1) = *puStack_48;
          goto LAB_0c31cda4;
        }
        puVar9 = (ushort *)0x2;
      }
      else {
LAB_0c31cda4:
        puVar9 = (ushort *)0x0;
        puStack_48 = puVar16;
      }
      if ((int)((uint)*(ushort *)((int)ppuVar21 + 0x5e) << 0x18) < 0) {
        puStack_44 = puVar9;
        if (uVar26 < 2) {
          puVar9 = (ushort *)0x3;
        }
        else {
          uVar22 = func_0x0c316dc0((int)param_3 + param_3[1] + 4,uVar30 + 2 & 0xffff);
          uVar26 = uVar26 - 2 & 0xffff;
          puVar9 = puStack_44;
          if (uVar22 != CONCAT11(*(undefined1 *)((int)puStack_48 + uVar26 + 1),
                                 *(undefined1 *)((int)puStack_48 + uVar26))) {
            puVar9 = (ushort *)0x4;
          }
        }
      }
      uVar15 = *(ushort *)(ppuVar21 + 0xe);
      *(short *)((int)piVar5 + 6) = (short)uVar26;
      if ((uVar26 <= uVar15) && (puVar9 == (ushort *)0x0)) {
        if (*(char *)((int)ppuVar21 + 0x47) == '\x03') {
          puVar12 = (uint *)(uint)*(byte *)((int)piVar5 + 0xf);
          if ((puVar12 == (uint *)0x0) || (*(char *)(ppuVar21 + 0x18) == '\x01')) {
            uVar22 = (uint)*(ushort *)(ppuVar21 + 0x13);
            uVar15 = *(ushort *)(piVar5 + 2);
            uVar26 = (uint)uVar15;
            uVar30 = (uint)*(ushort *)((int)ppuVar21 + 0x4a);
            if (uVar26 < uVar22) {
              if ((uVar30 < uVar22) && (uVar26 <= uVar30)) goto LAB_0c31d56c;
            }
            else if ((uVar26 <= uVar30) || (uVar30 < uVar22)) {
LAB_0c31d56c:
              if ((char)piVar5[3] != '\x04') {
                if (*(char *)((int)piVar5 + 0xe) == '\x01') {
                  uVar8 = *(ushort *)((int)ppuVar21 + 0x5a) &
                          (*(short *)(ppuVar21 + 0x14) + *(ushort *)((int)ppuVar21 + 0x5a) + 1) -
                          *(short *)((int)ppuVar21 + 0x56);
                  if (uVar8 != 0) {
                    func_0x0c316dfc(ppuVar21,uVar8,0x12);
                  }
                  if (((int)((uint)*(ushort *)((int)ppuVar21 + 0x5e) << 0x17) < 0) &&
                     (*(ushort *)((int)ppuVar21 + 0x5e) = *(ushort *)((int)ppuVar21 + 0x5e) & 0xfeff
                     , *(short *)(ppuVar21 + 0x16) != 0)) {
                    func_0x0c318a20(ppuVar21,0x82);
                  }
                }
                if ((piVar5[3] & 0xff00ffU) != 3) {
                  func_0x0c318b78(ppuVar21,uVar26,*(undefined1 *)((int)piVar5 + 0xf));
                }
                if ((char)piVar5[3] == '\0') {
                  if (*(char *)((int)piVar5 + 0xf) == '\0') {
                    if ((int)((uint)*(ushort *)((int)ppuVar21 + 0x5e) << 0x1f) < 0) {
                      if ((ppuVar21[3] == (undefined2 *)0x0) && (*(short *)(ppuVar21 + 0x16) != 0))
                      {
                        func_0x0c3189c0(ppuVar21);
                      }
                      *(ushort *)((int)ppuVar21 + 0x5e) = *(ushort *)((int)ppuVar21 + 0x5e) & 0xfffe
                      ;
                    }
                    cVar2 = *(char *)((int)ppuVar21 + 0x61);
                    if (*(char *)((int)piVar5 + 0xe) == '\0') {
                      if (cVar2 == '\x02') {
                        func_0x0c318a66(ppuVar21);
                      }
                      else {
                        func_0x0c318ac8(ppuVar21,6);
                      }
                    }
                    else {
                      if (cVar2 != '\x02') {
                        if (cVar2 != '\x04') goto LAB_0c31d406;
                        uVar22 = 0x8000;
                        goto LAB_0c31d46a;
                      }
                      uVar15 = *(ushort *)((int)ppuVar21 + 0x5e) & 2;
                      if ((*(ushort *)((int)ppuVar21 + 0x5e) & 2) == 0) {
                        iVar23 = 0x80;
                      }
                      else {
                        uVar15 = func_0x0c318748(ppuVar21,0,0x8002);
                        iVar23 = (uint)(uVar15 == 0) << 7;
                      }
                      iVar23 = func_0x0c318a66(ppuVar21,iVar23);
                      if (iVar23 == 0) {
                        if (uVar15 != 0) {
                          uVar15 = 1;
                        }
                      }
                      else {
                        uVar15 = 1;
                      }
                      if ((-1 < (int)((uint)*(ushort *)((int)ppuVar21 + 0x5e) << 0x1e)) &&
                         (uVar15 == 0)) {
                        uVar22 = 0x8000;
                        uVar30 = 0;
                        goto LAB_0c31d456;
                      }
                    }
                  }
                  else {
                    *(ushort *)((int)ppuVar21 + 0x5e) = *(ushort *)((int)ppuVar21 + 0x5e) & 0xfffe;
                    uVar11 = *(undefined1 *)((int)piVar5 + 0xe);
LAB_0c31d478:
                    func_0x0c3192a6(ppuVar21,uVar26,uVar11);
                  }
                }
                else if ((char)piVar5[3] == '\x02') {
                  *(ushort *)((int)ppuVar21 + 0x5e) = *(ushort *)((int)ppuVar21 + 0x5e) | 1;
                  if (*(char *)((int)ppuVar21 + 0x61) == '\x02') {
                    func_0x0c30ec40(ppuVar21 + 2);
                    if (*(char *)((int)piVar5 + 0xe) == '\x01') {
                      uVar22 = *(ushort *)((int)ppuVar21 + 0x5e) & 2 | 0x8000;
                      goto LAB_0c31d46a;
                    }
                  }
                  else {
                    if (*(char *)((int)ppuVar21 + 0x61) == '\x04') {
                      uVar22 = (uint)*(byte *)((int)piVar5 + 0xe) << 0xf;
LAB_0c31d46a:
                      uVar30 = 0;
                    }
                    else if (*(byte *)((int)piVar5 + 0xe) == 1) {
LAB_0c31d406:
                      uVar22 = 0x8003;
                      uVar30 = (uint)(ushort)*ppuVar21[10];
                    }
                    else {
                      uVar30 = 0;
                      uVar22 = uVar30;
                    }
LAB_0c31d456:
                    func_0x0c318748(ppuVar21,uVar30,uVar22);
                  }
                }
                else {
                  if (*(ushort *)((int)ppuVar21 + 0x4a) == uVar26) goto LAB_0c31d0b8;
                  iVar23 = func_0x0c319276(ppuVar21);
                  if (iVar23 == 0) {
                    *(ushort *)((int)ppuVar21 + 0x5e) = *(ushort *)((int)ppuVar21 + 0x5e) & 0xfffe;
                    cVar2 = *(char *)((int)piVar5 + 0xf);
                    if ((char)piVar5[3] == '\x03') {
                      if (cVar2 == '\0') {
                        func_0x0c46a402(ppuVar21,uVar26,*(undefined1 *)((int)piVar5 + 0xe),1);
                        if (*(char *)((int)piVar5 + 0xe) != '\0') {
                          func_0x0c318a66(ppuVar21,0);
                        }
                        if (*(char *)(ppuVar21 + 0x18) == '\x01') {
                          *(ushort *)((int)ppuVar21 + 0x52) = uVar15;
                          *(ushort *)((int)ppuVar21 + 0x5e) =
                               *(ushort *)((int)ppuVar21 + 0x5e) | 0x10;
                        }
                      }
                      else {
                        func_0x0c318b78(ppuVar21,*(undefined2 *)(ppuVar21 + 0x13),cVar2);
                        if (((int)((uint)*(ushort *)((int)ppuVar21 + 0x5e) << 0x1b) < 0) &&
                           (*(ushort *)((int)ppuVar21 + 0x52) == uVar26)) {
                          uVar15 = *(ushort *)((int)ppuVar21 + 0x5e) & 0xffef;
LAB_0c31d21c:
                          *(ushort *)((int)ppuVar21 + 0x5e) = uVar15;
                        }
                        else {
                          func_0x0c46a402(ppuVar21,uVar26,0,1);
                        }
                      }
                    }
                    else {
                      uVar11 = *(undefined1 *)((int)piVar5 + 0xe);
                      if (cVar2 != '\0') goto LAB_0c31d478;
                      func_0x0c46a402(ppuVar21,uVar26,uVar11,0);
                      func_0x0c318a66(ppuVar21,0);
                      if (*(char *)(ppuVar21 + 0x18) == '\x01') {
                        uVar15 = *(ushort *)((int)ppuVar21 + 0x5e) | 8;
                        goto LAB_0c31d21c;
                      }
                    }
                  }
                }
                goto LAB_0c31cdf4;
              }
              uVar18 = (uint)*(ushort *)((int)piVar5 + 10);
              uVar30 = (uint)*(ushort *)((int)ppuVar21 + 0x56);
              ppuStack_3c = (uint **)CONCAT22(ppuStack_3c._2_2_,*(ushort *)((int)piVar5 + 10));
              uVar22 = *(ushort *)(ppuVar21 + 0xd) + uVar30 &
                       (uint)*(ushort *)((int)ppuVar21 + 0x5a);
              if (uVar18 < uVar30) {
                if (uVar22 < uVar30) {
                  bVar33 = SBORROW4(uVar18,uVar22);
                  iVar23 = uVar18 - uVar22;
                  goto LAB_0c31d596;
                }
LAB_0c31d0b0:
                if ((uint)*(ushort *)(ppuVar21 + 0xd) <=
                    (uint)(*(ushort *)((int)ppuVar21 + 0x5a) >> 1)) goto LAB_0c31cdf4;
                goto LAB_0c31d0b8;
              }
              if (uVar22 <= uVar18) {
                bVar33 = SBORROW4(uVar22,uVar30);
                iVar23 = uVar22 - uVar30;
LAB_0c31d596:
                if (iVar23 < 0 == bVar33) goto LAB_0c31d0b0;
              }
              uVar22 = (uint)*(ushort *)((int)ppuVar21 + 0x4e);
              if (uVar18 == uVar22) {
                iVar23 = 1;
              }
              else {
                if (uVar18 < uVar30) {
                  if ((uVar22 < uVar30) && (uVar18 < uVar22)) goto LAB_0c31d03c;
LAB_0c31d5b6:
                  iVar23 = 2;
                }
                else {
                  if ((uVar22 <= uVar18) && (uVar30 <= uVar22)) goto LAB_0c31d5b6;
LAB_0c31d03c:
                  puVar16 = (undefined2 *)func_0x0c312630(ppuVar21 + 9,0,2,&ppuStack_3c);
                  iVar23 = 3;
                  if (puVar16 != (undefined2 *)0x0) {
                    if (puVar16 == ppuVar21[9]) {
                      iVar23 = 5;
                    }
                    else {
                      iVar23 = 6;
                    }
                  }
                }
                if (((int)((uint)*(ushort *)((int)ppuVar21 + 0x5e) << 0x17) < 0) ||
                   ((iVar23 == 3 && (*(char *)((int)ppuVar21 + 0x61) == '\x04'))))
                goto LAB_0c31cdf4;
              }
              piVar29 = (int *)(iVar23 + -1);
              puVar4 = (undefined4 *)0xc31d089;
              uVar36 = func_0x0c318b78(ppuVar21,uVar26);
              ppuVar10 = (undefined4 **)((ulonglong)uVar36 >> 0x20);
              ppuVar19 = (uint **)&UNK_0c31d098;
              switch(piVar29) {
              case (int *)0x0:
                ppuStack_3c = (uint **)&UNK_0c31d098;
                puStack_4c = puVar12;
                ppuStack_38 = ppuVar21;
                func_0x0c3a09c8();
                func_0x0c37de68(ppuVar21);
                uVar22 = func_0x0c3a1ea6(*(undefined4 *)(param_3 + 2));
                return uVar22;
              case (int *)0x1:
                goto code_r0x0c39d13a;
              case (int *)0x2:
              case (int *)0x3:
                puStack_48 = (undefined2 *)0x2c746060;
                ppuStack_3c = &puStack_4c;
                puStack_4c = puVar12;
                puStack_44 = param_3;
                ppuStack_40 = ppuVar10;
                ppuStack_38 = &puStack_48;
                func_0x0c3a09c8(*(int *)((int)uVar36 + 4) + 4,&puStack_48);
                func_0x0c37de68(&puStack_48);
                uVar22 = func_0x0c397558(param_3);
                return uVar22;
              case (int *)0x4:
                ppuVar25 = ppuVar10;
                uVar22 = uVar26;
                goto code_r0x0c39d224;
              case (int *)0x5:
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              default:
                goto LAB_0c31cdf4;
              }
            }
LAB_0c31d0b8:
            func_0x0c3191c6(ppuVar21[6]);
          }
        }
        else {
          puStack_44 = puVar9;
          if ((*(short *)((int)piVar5 + 10) != *(short *)((int)ppuVar21 + 0x4e)) &&
             (ppuVar21[1] != (undefined2 *)0x0)) {
            func_0x0c070790();
            ppuVar21[1] = puStack_44;
          }
          *(ushort *)((int)ppuVar21 + 0x4e) =
               *(short *)((int)piVar5 + 10) + 1U & *(ushort *)((int)ppuVar21 + 0x5a);
          func_0x0c317ae4(ppuVar21,piVar5);
        }
      }
    }
LAB_0c31cdf4:
    if (*piVar5 != 0) {
      func_0x0c070790(param_3);
    }
    func_0x0c070790(piVar5);
  }
LAB_0c31ce36:
  param_3 = (ushort *)0x0;
LAB_0c31cc02:
  uVar22 = func_0x0c070790(param_3);
  return uVar22;
code_r0x0c39d13a:
  coprocessor_storelong(8,in_cr15,piVar5);
  ppuStack_38 = *(undefined2 ***)(iVar23 + 7);
  uVar22 = func_0x0c452ae0(&ppuStack_38,8);
  *(uint *)(iVar23 + 3) = uVar22;
  uVar30 = *(uint *)(param_3 + 0x28);
  if (uVar30 == 0) {
code_r0x0c39d268:
    fVar34 = (float)(*(int *)(param_3 + 0x2c) + 1);
    fVar35 = (float)uVar30 * *(float *)(param_3 + 0x2e);
    if ((fVar34 != fVar35 && fVar34 < fVar35 == (NAN(fVar34) || NAN(fVar35))) || (uVar30 == 0)) {
      if (uVar30 < 3) {
        uVar22 = 0;
      }
      else if ((uVar30 - 1 & uVar30) == 0) {
        uVar22 = 1;
      }
      else {
        uVar22 = 0;
      }
      uVar30 = (uVar22 ^ 1) + uVar30 * 2;
      fVar34 = (float)func_0x0c488238(fVar34 / *(float *)(param_3 + 0x2e));
      uVar22 = (uint)(0.0 < fVar34) * (int)fVar34;
      if (uVar22 < uVar30) {
        uVar22 = uVar30;
      }
      func_0x0c38f138(uVar18,uVar22);
    }
    uVar18 = *(uint *)(param_3 + 0x28);
    uVar30 = *(uint *)(iVar23 + 3);
    uVar22 = uVar18 - 1;
    if ((uVar18 & uVar22) == 0) {
      uVar30 = uVar30 & uVar22;
    }
    else if (uVar18 <= uVar30) {
      uVar30 = uVar30 - uVar18 * (uVar30 / uVar18);
    }
    piVar5 = *(int **)(*(int *)(param_3 + 0x26) + uVar30 * 4);
    if (piVar5 == (int *)0x0) {
      *piVar29 = *(int *)(param_3 + 0x2a);
      *(int **)(param_3 + 0x2a) = piVar29;
      *(ushort **)(*(int *)(param_3 + 0x26) + uVar30 * 4) = param_3 + 0x2a;
      if (*piVar29 != 0) {
        uVar30 = *(uint *)(*piVar29 + 4);
        if ((uVar18 & uVar22) == 0) {
          uVar30 = uVar30 & uVar22;
        }
        else if (uVar18 <= uVar30) {
          uVar30 = uVar30 - uVar18 * (uVar30 / uVar18);
        }
        *(int **)(*(int *)(param_3 + 0x26) + uVar30 * 4) = piVar29;
      }
    }
    else {
      *piVar29 = *piVar5;
      *piVar5 = (int)piVar29;
    }
    *(int *)(param_3 + 0x2c) = *(int *)(param_3 + 0x2c) + 1;
    unaff_r5 = 0;
  }
  else {
    uVar24 = uVar30 - 1;
    if ((uVar30 & uVar24) == 0) {
      uVar22 = uVar22 & uVar24;
    }
    else if (uVar30 <= uVar22) {
      uVar22 = uVar22 - uVar30 * (uVar22 / uVar30);
    }
    puVar12 = *(uint **)(*(int *)(param_3 + 0x26) + uVar22 * 4);
    if (puVar12 == (uint *)0x0) goto code_r0x0c39d268;
    do {
      puVar12 = (uint *)*puVar12;
      puStack_4c = puVar12;
      if (puVar12 == (uint *)0x0) goto code_r0x0c39d268;
      uVar20 = puVar12[1];
      if ((uVar30 & uVar24) == 0) {
        uVar20 = uVar20 & uVar24;
      }
      else if (uVar30 <= uVar20) {
        uVar20 = uVar20 - uVar30 * (uVar20 / uVar30);
      }
      if (uVar22 != uVar20) goto code_r0x0c39d268;
    } while (puVar12[3] != *(uint *)(iVar23 + 0xb) || puVar12[2] != *(uint *)(iVar23 + 7));
  }
  if (unaff_r5 != 0) {
    func_0x0c4908d4(unaff_r5,0x20);
  }
  ppuVar19 = ppuStack_3c;
  uVar36 = CONCAT44(puStack_50,uVar26);
  uVar7 = *(undefined4 *)(param_3 + 0x120);
  piVar5 = *(int **)(param_3 + 2);
  ppuStack_40 = (undefined4 **)&UNK_0c418dd1;
  uVar22 = 0;
  puVar4 = (undefined4 *)func_0x0c4916d8(0x28);
  *puVar4 = 0x2c746084;
  puVar4[2] = uVar7;
  puVar4[3] = unaff_r6;
  puVar4[4] = uVar26;
  puVar4[5] = puStack_50;
  ppuVar21 = (undefined2 **)(puVar4 + 6);
  puVar12 = (uint *)&UNK_0c418dd1;
code_r0x0c39d224:
  *(undefined8 *)ppuVar21 = uVar36;
  ppuVar21[2] = (undefined2 *)puVar12;
  ppuVar21[3] = (undefined2 *)ppuVar19;
  ppuVar25[10] = puVar4;
  func_0x0c3a09c8(piVar5 + 1,ppuVar25 + 6);
  func_0x0c37de68(ppuVar25 + 6);
  return uVar22;
}


