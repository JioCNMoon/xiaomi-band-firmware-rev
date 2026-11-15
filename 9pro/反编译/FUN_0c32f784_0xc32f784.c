//  @ 0xc32f784  (thumb)

void FUN_0c32f784(int param_1,undefined4 param_2,ushort *param_3)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  ushort *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  short *psVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  ushort *puVar14;
  uint uVar15;
  undefined1 uVar16;
  undefined4 uVar17;
  short *psVar18;
  ushort uVar19;
  short sVar20;
  ushort uVar21;
  uint uVar22;
  int iVar23;
  ushort *puVar24;
  undefined2 *puVar25;
  uint uVar26;
  char cVar27;
  byte *pbVar28;
  uint uVar29;
  undefined8 uVar30;
  uint uStack_48;
  uint uStack_44;
  byte bStack_39;
  ushort uStack_38;
  undefined2 uStack_36;
  ushort *apuStack_34 [2];
  
  if ((param_1 == 0) ||
     (puVar5 = (undefined2 *)
               FUN_0c3272f8(*(uint *)(param_3 + 2) & 0xffff,*(uint *)(param_3 + 2) >> 0x10),
     puVar5 == (undefined2 *)0x0)) goto LAB_0c32fb8a;
  uVar22 = (uint)param_3[1];
  uStack_48 = *param_3 - uVar22 & 0xffff;
  if ((uStack_48 == 0) || (uVar29 = (uint)(ushort)puVar5[2], uVar29 < uStack_48)) goto LAB_0c32fb8a;
  uVar15 = (uint)*(byte *)(puVar5 + 5);
  bVar1 = *(byte *)((int)param_3 + uVar22 + 4);
  uVar26 = (uint)bVar1;
  iVar23 = (int)param_3 + uVar22 + 4;
  if ((uVar15 != 0x81) || (uVar22 = uVar26 - 10 & 0xff, 0x16 < uVar22)) {
    if (uVar26 < 0x24) {
      if (uVar26 != 0) goto LAB_0c32f818;
    }
    else if ((uVar26 & 0x7f) == 0x52) {
      if (uVar26 == 0xd2) {
        uVar22 = 0xf;
      }
      else {
        uVar22 = 3;
      }
      goto code_r0x0c32f87c;
    }
LAB_0c330148:
    iVar13 = FUN_0c329314(puVar5,uVar26 - 1 & 0xff);
    if (iVar13 == 0) {
      if (((uVar26 == 0x1e) || ((bVar1 & 0x41) != 0)) ||
         (((uVar26 & 0x3f) < 0x24 &&
          ((uVar22 = (uVar26 & 0x3f) - 0x14 & 0xff, 0xe < uVar22 ||
           (-1 < (int)((0x4943U >> uVar22) << 0x1f))))))) goto LAB_0c32fb8a;
      uVar29 = 6;
LAB_0c32f80a:
      uVar21 = 0;
      goto LAB_0c32fc4a;
    }
    switch(uVar26) {
    case 3:
      if (uStack_48 == 3) {
        uVar21 = *(ushort *)(iVar23 + 1);
        if (0x16 < uVar21) {
          uVar19 = *(ushort *)(iVar13 + 0xc);
          if (uVar21 <= *(ushort *)(iVar13 + 0xc)) {
            uVar19 = uVar21;
          }
          puVar5[2] = uVar19;
        }
        *(byte *)(puVar5 + 4) = *(byte *)(puVar5 + 4) | 1;
        uVar6 = FUN_0c3272b0(*puVar5);
        FUN_0c32a884(uVar6,puVar5,0xc9,0,0);
      }
      break;
    case 5:
      if (5 < uStack_48) {
        if (*(char *)(iVar23 + 1) == '\x01') {
          uVar22 = 4;
        }
        else {
          if (*(char *)(iVar23 + 1) != '\x02') break;
          uVar22 = 0x12;
        }
        uStack_48 = uStack_48 - 2;
        uVar29 = uVar22 - 2 & 0xff;
        if (uVar29 == 0x10) {
          uVar21 = 0xc;
        }
        else {
          uVar21 = 4;
        }
        uVar19 = 0;
        puVar7 = (ushort *)(iVar23 + 4);
        while( true ) {
          uStack_48 = uStack_48 & 0xffff;
          if (uStack_48 < uVar22) break;
          if (uVar29 == 2) {
            uVar26 = (uint)*puVar7;
          }
          else {
            iVar23 = func_0x0c06674e(puVar7,0x2c6f7ffc,0xc);
            if (iVar23 == 0) {
              iVar23 = func_0x0c06674e(puVar7 + 7,0x2c6f800a,2);
              if (iVar23 == 0) {
                uVar26 = (uint)puVar7[6];
              }
              else {
                uVar26 = 0;
              }
            }
            else {
              uVar26 = 0;
            }
          }
          if (3 < uVar26 - 0x2800) {
            if (uVar26 == 0x2900) {
              puVar24 = (ushort *)func_0x0c30e954(6);
              uVar19 = puVar24[1] & 0xfff8 | 5;
            }
            else {
              puVar24 = (ushort *)func_0x0c30e954(uVar29 + 4);
              func_0x0c4349f0(puVar24 + 2,puVar7,uVar29);
              uVar19 = puVar24[1] & 0xfff0 | uVar21;
            }
            puVar24[1] = uVar19;
            uVar19 = puVar7[-1];
            *puVar24 = uVar19;
            FUN_0c327780(iVar13,puVar24,puVar5,1);
          }
          puVar7 = (ushort *)((int)puVar7 + uVar22);
          uStack_48 = uStack_48 - uVar22;
        }
        bVar1 = *(byte *)(iVar13 + 10);
        if ((*(ushort *)(iVar13 + 0xc) <= uVar19) && (uVar19 < *(ushort *)(iVar13 + 0xe))) {
          *(ushort *)(iVar13 + 0xc) = uVar19 + 1;
          goto code_r0x0c3307f6;
        }
      }
      break;
    case 7:
      if (4 < uStack_48) {
        iVar23 = iVar23 + 1;
        uVar22 = uStack_48 - 1 & 0xffff;
        do {
          uVar22 = uVar22 - 4 & 0xffff;
          uVar26 = FUN_0c328a24(iVar13,puVar5,0,**(undefined1 **)(iVar13 + 0x10),iVar23,
                                *(undefined1 **)(iVar13 + 0x10) + 1);
          iVar23 = iVar23 + 4;
        } while (3 < uVar22);
        bVar1 = *(byte *)(iVar13 + 10);
        if ((uint)(ushort)puVar5[2] <= uStack_48 + 5) goto code_r0x0c330354;
      }
      break;
    case 9:
      if (3 < uStack_48) {
        uVar22 = (uint)*(byte *)(iVar23 + 1);
        uStack_44 = (uStack_48 - 2 & 0xffff) / uVar22;
        puVar7 = (ushort *)(iVar23 + 2);
        if (*(char *)(iVar13 + 9) == '\x02') {
          if ((uVar22 == 6) || (uVar22 == 8)) {
            if (uVar22 == 6) {
              iVar23 = 0x10;
            }
            else {
              iVar23 = 2;
            }
            if (iVar23 == 0x10) {
              uVar21 = 0xb;
            }
            else {
              uVar21 = 3;
            }
            uVar19 = 0;
            puVar25 = puVar5;
            while (uStack_44 = uStack_44 - 1 & 0xffff, uStack_44 != 0xffff) {
              puVar24 = (ushort *)func_0x0c30e954(iVar23 + 8);
              uVar19 = *puVar7;
              *puVar24 = uVar19;
              puVar24[2] = puVar7[1];
              puVar24[3] = puVar7[2];
              puVar24[1] = puVar24[1] & 0xfff0 | uVar21;
              if (iVar23 == 0x10) {
                func_0x0c30e976(iVar13 + 0x10,puVar24);
                puVar25 = (undefined2 *)
                          FUN_0c32abe0(*(undefined2 *)(iVar13 + 4),*(undefined1 *)(iVar13 + 0xb));
                if (puVar25 != (undefined2 *)0x0) {
                  uVar2 = puVar24[2];
                  uVar6 = FUN_0c329508(3,apuStack_34);
                  *(undefined1 *)apuStack_34[0] = 10;
                  *(char *)(apuStack_34[0] + 1) = (char)(uVar2 >> 8);
                  *(char *)((int)apuStack_34[0] + 1) = (char)uVar2;
                  FUN_0c329268(uVar6,iVar13,puVar25);
                }
              }
              else {
                func_0x0c4349f0(puVar24 + 4,puVar7 + 3,2);
                FUN_0c327780(iVar13,puVar24,puVar25,1);
              }
              puVar7 = (ushort *)((int)puVar7 + uVar22);
            }
            goto code_r0x0c330436;
          }
        }
        else if (*(char *)(iVar13 + 9) == 'Z') {
          if (1 < uVar22) {
            uVar19 = 0;
            uVar29 = uVar22 - 2 & 0xffff;
            while (uStack_44 = uStack_44 - 1 & 0xffff, uStack_44 != 0xffff) {
              puVar24 = (ushort *)func_0x0c071170(uVar22 + 5);
              func_0x0c4349c0(puVar24,0,uVar22 + 5);
              uVar19 = *puVar7;
              puVar24[1] = (ushort)(uVar22 - 2);
              *puVar24 = uVar19;
              if (uVar29 != 0) {
                func_0x0c4349f0((int)puVar24 + 7,puVar7 + 1,uVar29);
              }
              FUN_0c327780(iVar13,puVar24,puVar5,0);
              puVar7 = (ushort *)((int)puVar7 + uVar22);
            }
            goto code_r0x0c330436;
          }
        }
        else if ((uVar22 == 7) || (uVar22 == 0x15)) {
          uVar19 = 0;
          uVar29 = uVar22 - 5 & 0xff;
          if (uVar29 == 0x10) {
            uVar21 = 10;
          }
          else {
            uVar21 = 2;
          }
          psVar10 = (short *)(iVar23 + 7);
          while( true ) {
            uStack_44 = uStack_44 - 1 & 0xffff;
            if (uStack_44 == 0xffff) break;
            if (*(char *)(iVar13 + 9) == 'Q') {
code_r0x0c330582:
              puVar25 = (undefined2 *)func_0x0c30e954(uVar29 + 7);
              *puVar25 = *(undefined2 *)((int)psVar10 + -5);
              *(undefined1 *)(puVar25 + 3) = *(undefined1 *)((int)psVar10 + -3);
              uVar19 = psVar10[-1];
              puVar25[2] = uVar19;
              func_0x0c4349f0((int)puVar25 + 7,psVar10,uVar29);
              puVar25[1] = puVar25[1] & 0xfff0 | uVar21;
              FUN_0c327780(iVar13,puVar25,puVar5,1);
            }
            else {
              pbVar28 = *(byte **)(iVar13 + 0x10);
              if (uVar29 == *pbVar28) {
                iVar23 = func_0x0c06674e(psVar10,pbVar28 + 1,uVar29);
                if (iVar23 == 0) goto code_r0x0c330582;
              }
              else {
                if (*pbVar28 < uVar29) {
                  iVar23 = func_0x0c06674e(psVar10,0x2c6f7ffc,0xc);
                  if (iVar23 == 0) {
                    iVar23 = func_0x0c06674e(psVar10 + 7,0x2c6f800a,2);
                    sVar20 = 0;
                    if (iVar23 == 0) {
                      sVar20 = psVar10[6];
                    }
                  }
                  else {
                    sVar20 = 0;
                  }
                  sVar3 = *(short *)(pbVar28 + 1);
                }
                else {
                  iVar23 = func_0x0c06674e(pbVar28 + 1,0x2c6f7ffc,0xc);
                  if (iVar23 == 0) {
                    iVar23 = func_0x0c06674e(pbVar28 + 0xf,0x2c6f800a,2);
                    sVar20 = 0;
                    if (iVar23 == 0) {
                      sVar20 = *(short *)(pbVar28 + 0xd);
                    }
                  }
                  else {
                    sVar20 = 0;
                  }
                  sVar3 = *psVar10;
                }
                if (sVar3 == sVar20) goto code_r0x0c330582;
              }
            }
            psVar10 = (short *)((int)psVar10 + uVar22);
          }
code_r0x0c330436:
          bVar1 = *(byte *)(iVar13 + 10);
          if ((*(ushort *)(iVar13 + 0xc) <= uVar19) && (uVar19 < *(ushort *)(iVar13 + 0xe))) {
            *(ushort *)(iVar13 + 0xc) = uVar19 + 1;
            goto code_r0x0c3307f6;
          }
        }
      }
      break;
    case 0xb:
    case 0xd:
      uVar22 = uStack_48 - 1 & 0xffff;
      if (*(char *)(iVar13 + 9) == '\x02') {
        if ((*(int *)(iVar13 + 0x10) == 0) || ((uVar22 != 2 && (uVar22 != 0x10)))) break;
        puVar25 = (undefined2 *)func_0x0c30e9ca(iVar13 + 0x10);
        puVar25[1] = puVar25[1] & 0xfff7 | (ushort)(uVar22 == 0x10) * 8;
        func_0x0c4349f0(puVar25 + 4,iVar23 + 1,uVar22);
        uVar6 = 1;
      }
      else {
        puVar25 = (undefined2 *)func_0x0c071170(uVar22 + 7);
        func_0x0c4349c0(puVar25,0,uVar22 + 7);
        *puVar25 = *(undefined2 *)(iVar13 + 0xc);
        puVar25[2] = *(undefined2 *)(iVar13 + 0xe);
        sVar20 = (short)(uStack_48 - 1);
        if (uVar22 != 0) {
          puVar25[1] = sVar20;
          func_0x0c4349f0((int)puVar25 + 7,iVar23 + 1,uVar22);
        }
        if ((*(byte *)(iVar13 + 9) - 0x2c < 2) && (uVar22 == (ushort)puVar5[2] - 1)) {
          *(undefined1 *)(puVar25 + 3) = 1;
          *(short *)(iVar13 + 0xe) = *(short *)(iVar13 + 0xe) + sVar20;
          *(byte *)(iVar13 + 10) = *(byte *)(iVar13 + 10) | 2;
        }
        uVar6 = 0;
      }
      FUN_0c327780(iVar13,puVar25,puVar5,uVar6);
      break;
    case 0xf:
    case 0x21:
      puVar24 = *(ushort **)(iVar13 + 0xc);
      puVar7 = (ushort *)(iVar23 + 1);
      uVar22 = uStack_48 - 1 & 0xffff;
      for (uVar21 = *(ushort *)(iVar13 + 0x10); uVar29 = (uint)uVar21,
          uVar29 <= *(ushort *)(iVar13 + 0x12); uVar21 = uVar21 + 1) {
        if (*(char *)(iVar13 + 9) == -0x75) {
          uVar19 = puVar24[uVar29 * 2 + 2];
        }
        else {
          if (uVar22 < 2) {
            uVar29 = 0xfffe;
            break;
          }
          uVar19 = *puVar7;
          uVar22 = uVar22 - 2 & 0xffff;
          puVar7 = puVar7 + 1;
        }
        uVar26 = (uint)uVar19;
        if (uVar22 <= uVar19) {
          uVar26 = uVar22;
        }
        puVar14 = (ushort *)func_0x0c071170(uVar26 + 7);
        func_0x0c4349c0(puVar14,0,uVar26 + 7);
        puVar14[1] = (ushort)uVar26;
        *puVar14 = puVar24[uVar29 * 2 + 1];
        if (uVar26 != 0) {
          func_0x0c4349f0((int)puVar14 + 7,puVar7,uVar26);
          puVar7 = (ushort *)((int)puVar7 + uVar26);
          uVar22 = uVar22 - uVar26 & 0xffff;
        }
        FUN_0c327780(iVar13,puVar14,puVar5,0);
        if (uVar22 < uVar26) break;
      }
      *(short *)(iVar13 + 0x12) = (short)uVar29;
      bVar1 = *(byte *)(iVar13 + 10);
      if (uVar29 + 1 < (uint)*puVar24) {
        *(short *)(iVar13 + 0x10) = (short)(uVar29 + 1);
        goto code_r0x0c3307f6;
      }
      break;
    case 0x11:
      if ((5 < uStack_48) &&
         ((uVar22 = (uint)*(byte *)(iVar23 + 1), uVar22 == 6 || (uVar22 == 0x14)))) {
        uVar29 = (uStack_48 - 2) / uVar22;
        iVar12 = *(byte *)(iVar13 + 9) - 0x53;
        if (iVar12 != 0) {
          iVar12 = 1;
        }
        uVar26 = 0;
        iVar23 = iVar23 + 2;
        for (; (uVar29 & 0xffff) != 0; uVar29 = (uVar29 & 0xffff) - 1) {
          uVar26 = FUN_0c328a24(iVar13,puVar5,iVar12,uVar22 - 4 & 0xff,iVar23,iVar23 + 4);
          iVar23 = iVar23 + uVar22;
        }
        bVar1 = *(byte *)(iVar13 + 10);
code_r0x0c330354:
        if ((*(ushort *)(iVar13 + 0xc) <= uVar26) && (uVar26 < *(ushort *)(iVar13 + 0xe))) {
          *(short *)(iVar13 + 0xc) = (short)uVar26 + 1;
          goto code_r0x0c3307f6;
        }
      }
      break;
    case 0x13:
      bVar1 = *(byte *)(iVar13 + 10);
      if ((*(char *)(iVar13 + 9) == '0') && (*(ushort *)(iVar13 + 0xc) < *(ushort *)(iVar13 + 0xe)))
      {
        *(ushort *)(iVar13 + 0xc) = *(ushort *)(iVar13 + 0xc) + 3;
        goto code_r0x0c3307f6;
      }
      break;
    case 0x17:
      if (*(ushort *)(iVar13 + 0x14) != 0xffff) {
        psVar10 = *(short **)(iVar13 + 0xc);
        if ((*(char *)(iVar13 + 9) == 'w') &&
           (((((uStack_48 < 5 || (*psVar10 != *(short *)(iVar23 + 1))) ||
              (uVar22 = (uint)*(ushort *)(iVar23 + 3), uVar22 != *(ushort *)(iVar13 + 0x14))) ||
             (uVar29 = uStack_48 - 5 & 0xffff, uVar29 != *(ushort *)(iVar13 + 0x16) - uVar22)) ||
            ((uVar29 != 0 &&
             (iVar23 = func_0x0c06674e((int)psVar10 + uVar22 + 4,iVar23 + 5), iVar23 != 0)))))) {
          uVar21 = 0xffff;
        }
        else {
          uVar21 = *(ushort *)(iVar13 + 0x16);
          if ((ushort)psVar10[1] <= uVar21) {
            *(undefined4 *)(iVar13 + 0x14) = 0;
            iVar23 = func_0x0c30e9ca(iVar13 + 0xc);
            func_0x0c070790(iVar23 + -4);
            goto code_r0x0c33084a;
          }
        }
        *(ushort *)(iVar13 + 0x14) = uVar21;
      }
code_r0x0c33084a:
      bVar1 = *(byte *)(iVar13 + 10);
code_r0x0c3307f6:
      *(byte *)(iVar13 + 10) = bVar1 | 2;
    }
    if ((int)((uint)*(byte *)(iVar13 + 10) << 0x1e) < 0) {
      *(byte *)(iVar13 + 10) = *(byte *)(iVar13 + 10) & 0xfd;
      uVar6 = FUN_0c32abe0(*(undefined2 *)(iVar13 + 4),*(undefined1 *)(iVar13 + 0xb));
      FUN_0c32ecc0(iVar13,uVar6);
    }
    iVar23 = marginTop(iVar13);
    if (iVar23 == 0) {
      uVar4 = 0;
      uVar22 = 0;
LAB_0c3300bc:
      FUN_0c32934c(iVar13,puVar5,uVar4,uVar22);
    }
    FUN_0c32914c(puVar5);
    goto LAB_0c32fb8a;
  }
  if ((int)((0x405115U >> uVar22) << 0x1f) < 0) {
    uVar30 = FUN_0c3272b0(*puVar5);
    uVar15 = (uint)((ulonglong)uVar30 >> 0x20);
    iVar13 = (int)uVar30;
    if ((iVar13 == 0) || (-1 < (int)((uint)*(byte *)(iVar13 + 0x2f) << 0x1a))) goto LAB_0c32f818;
    uVar29 = 0x12;
    *(byte *)(iVar13 + 0x2f) = *(byte *)(iVar13 + 0x2f) & 0xdf;
    goto LAB_0c32f80a;
  }
LAB_0c32f818:
  switch(uVar26) {
  case 1:
    if ((uStack_48 != 5) || (iVar13 = FUN_0c329314(puVar5,*(undefined1 *)(iVar23 + 1)), iVar13 == 0)
       ) goto LAB_0c32fb8a;
    uVar22 = (uint)*(byte *)(iVar23 + 4);
    if ((uVar22 < 0x10) &&
       (((int)((0x9020U >> uVar22) << 0x1f) < 0 &&
        (iVar12 = FUN_0c329708(puVar5,*(undefined2 *)(iVar13 + 6)), iVar12 != 0)))) {
      *(byte *)(iVar13 + 10) = *(byte *)(iVar13 + 10) | 1;
    }
    if ((int)((uint)*(byte *)(iVar13 + 10) << 0x1f) < 0) goto LAB_0c32fb8a;
    uVar4 = *(undefined2 *)(iVar23 + 2);
    goto LAB_0c3300bc;
  case 2:
    if (uStack_48 == 3) {
      if (uVar15 == 1) {
        uVar21 = *(ushort *)(iVar23 + 1);
        if (0x16 < uVar21) {
          if (0x1f1 < uVar21) {
            uVar21 = 0x1f2;
          }
          *(byte *)(puVar5 + 4) = *(byte *)(puVar5 + 4) | 1;
          puVar5[2] = uVar21;
          uVar6 = FUN_0c329508(3,apuStack_34);
          *(char *)(apuStack_34[0] + 1) = (char)(uVar21 >> 8);
          *(undefined1 *)apuStack_34[0] = 3;
          *(char *)((int)apuStack_34[0] + 1) = (char)uVar21;
          uVar11 = FUN_0c3272b0(*puVar5);
          FUN_0c32a884(uVar11,puVar5,0xc9,0,0);
          break;
        }
        uVar6 = 0xe;
      }
      else {
        uVar6 = 6;
      }
    }
    else {
      uVar6 = 4;
    }
    uVar6 = FUN_0c329522(2,0,uVar6);
    break;
  default:
    goto LAB_0c330148;
  case 4:
    puVar7 = (ushort *)FUN_0c32eb34(iVar23,uStack_48,&uStack_38,&uStack_36,&bStack_39);
    if (bStack_39 == 0) {
      uVar22 = 1;
      puVar24 = puVar7;
      while (puVar24 = (ushort *)FUN_0c327254(puVar24,uStack_36), puVar24 != (ushort *)0x0) {
        uVar22 = uVar22 + 1 & 0xffff;
      }
      if ((*puVar7 & 0x4000) != 0) {
        uVar26 = 0x12;
      }
      uVar29 = (int)(uVar29 - 2) / (int)uVar26 & 0xffff;
      if (uVar22 <= uVar29) {
        uVar29 = uVar22;
      }
      uVar6 = FUN_0c329508((short)uVar26 * (short)uVar29 + 2,apuStack_34);
      *(undefined1 *)apuStack_34[0] = 5;
      if (uVar26 == 4) {
        uVar16 = 1;
      }
      else {
        uVar16 = 2;
      }
      *(undefined1 *)((int)apuStack_34[0] + 1) = uVar16;
      apuStack_34[0] = apuStack_34[0] + 1;
      while (puVar24 = apuStack_34[0], uVar29 = uVar29 - 1 & 0xffff, uVar29 != 0xffff) {
        *(char *)((int)apuStack_34[0] + 1) = (char)(puVar7[1] >> 8);
        *(char *)apuStack_34[0] = (char)puVar7[1];
        func_0x0c4349f0(apuStack_34[0] + 1,puVar7 + 3);
        apuStack_34[0] = (ushort *)((int)puVar24 + uVar26);
        puVar7 = (ushort *)FUN_0c327254(puVar7,uStack_36);
      }
    }
    else {
      uVar6 = FUN_0c329522(4,uStack_38);
    }
    break;
  case 6:
    puVar7 = (ushort *)FUN_0c32eb34(iVar23,uStack_48,&uStack_38,&uStack_36,&bStack_39);
    if (bStack_39 == 0) {
      uVar22 = 1;
      puVar24 = puVar7;
      while( true ) {
        puVar14 = puVar24 + 3;
        if ((*puVar24 & 0x4000) == 0) {
          iVar23 = 2;
          iVar13 = 3;
        }
        else {
          iVar23 = 0x10;
          iVar13 = 0x11;
        }
        puVar24 = (ushort *)
                  FUN_0c32e410(puVar24,puVar24[1],uStack_36,puVar14,iVar13 + (int)puVar14,
                               *(undefined1 *)((int)puVar14 + iVar23));
        if (puVar24 == (ushort *)0x0) break;
        uVar22 = uVar22 + 1 & 0xffff;
      }
      uVar29 = (uVar29 - 1) * 0x4000 >> 0x10;
      if (uVar22 <= uVar29) {
        uVar29 = uVar22;
      }
      uVar6 = FUN_0c329508(uVar29 * 4 + 1 & 0xffff,apuStack_34);
      *(undefined1 *)apuStack_34[0] = 7;
      apuStack_34[0] = (ushort *)((int)apuStack_34[0] + 1);
      while (puVar24 = apuStack_34[0], uVar29 = uVar29 - 1 & 0xffff, uVar29 != 0xffff) {
        *(char *)((int)apuStack_34[0] + 1) = (char)(puVar7[1] >> 8);
        *(char *)apuStack_34[0] = (char)puVar7[1];
        uVar4 = FUN_0c32e260(puVar7);
        *(char *)((int)puVar24 + 3) = (char)((ushort)uVar4 >> 8);
        apuStack_34[0] = puVar24 + 2;
        *(char *)(puVar24 + 1) = (char)uVar4;
        puVar24 = puVar7 + 3;
        if ((*puVar7 & 0x4000) == 0) {
          iVar23 = 2;
          iVar13 = 3;
        }
        else {
          iVar23 = 0x10;
          iVar13 = 0x11;
        }
        puVar7 = (ushort *)
                 FUN_0c32e410(puVar7,puVar7[1],uStack_36,puVar24,iVar13 + (int)puVar24,
                              *(undefined1 *)((int)puVar24 + iVar23));
      }
    }
    else {
      uVar6 = FUN_0c329522(6,uStack_38);
    }
    break;
  case 8:
    puVar7 = (ushort *)FUN_0c32eb34(iVar23,uStack_48,&uStack_38,&uStack_36,&bStack_39);
    if (puVar7 == (ushort *)0x0) {
      uVar26 = 0;
    }
    else {
      uVar22 = 0;
      for (apuStack_34[0] = puVar7; uVar26 = uVar22 & 0xffff, apuStack_34[0] != (ushort *)0x0;
          apuStack_34[0] = (ushort *)FUN_0c32e3bc(apuStack_34[0],uStack_36)) {
        iVar23 = __element__(apuStack_34,puVar5,apuStack_34[0][1],10,0,0);
        uVar22 = uVar22 + 1;
        bStack_39 = (byte)iVar23;
        if (iVar23 != 0) {
          uStack_38 = apuStack_34[0][1];
          break;
        }
      }
    }
    uVar29 = (uint)bStack_39;
    if (uVar29 == 0) {
      if ((int)((uint)*puVar7 << 0x11) < 0) {
        iVar23 = func_0x0c06674e(puVar7 + 3,0x2c6f7ffc,0xc);
        if ((iVar23 == 0) && (iVar23 = func_0x0c06674e(puVar7 + 10,0x2c6f800a,2), iVar23 == 0)) {
          uVar21 = puVar7[9];
          goto code_r0x0c32fb4a;
        }
        iVar23 = 2;
      }
      else {
        uVar21 = puVar7[3];
code_r0x0c32fb4a:
        if (uVar21 == 0x2802) {
          iVar23 = 6;
        }
        else if (uVar21 == 0x2803) {
          iVar23 = 7;
        }
        else {
          iVar23 = 2;
        }
      }
      uVar22 = (int)((ushort)puVar5[2] - 2) / iVar23 & 0xffff;
      if (uVar26 <= uVar22) {
        uVar22 = uVar26;
      }
      iVar23 = FUN_0c32897c(puVar5,8,uVar22);
      for (uVar29 = 1; uVar29 <= uVar22; uVar29 = uVar29 + 1 & 0xffff) {
        if ((short)*puVar7 < 0) {
          FUN_0c32e1a8(puVar5,iVar23,puVar7,uVar29,0);
        }
        else {
          parse2JsObj(*(undefined2 *)(iVar23 + 10),uVar29,puVar5,puVar7,8,0xf1,0,0,0,0);
        }
        puVar7 = (ushort *)FUN_0c32e3bc(puVar7,uStack_36);
      }
      goto LAB_0c32fb8a;
    }
    uVar26 = 8;
    uVar21 = uStack_38;
    goto LAB_0c32fc4a;
  case 10:
  case 0xc:
    if (uVar26 == 10) {
      uVar22 = 3;
    }
    else {
      uVar22 = 5;
    }
    if (uStack_48 == uVar22) {
      uVar21 = *(ushort *)(iVar23 + 1);
      uVar29 = __element__(apuStack_34,puVar5,uVar21,10,0,0);
      if (uVar26 == 10) {
        uVar15 = 0;
      }
      else {
        uVar15 = (uint)*(ushort *)(iVar23 + 3);
      }
      if (uVar29 == 0) {
        if (-1 < (short)*apuStack_34[0]) {
          iVar23 = FUN_0c32897c(puVar5,uVar26,1);
          uVar6 = 0xf1;
          uVar4 = *(undefined2 *)(iVar23 + 10);
          uVar22 = 0;
          iVar23 = 0;
code_r0x0c32fce2:
          parse2JsObj(uVar4,1,puVar5,apuStack_34[0],uVar26,uVar6,uVar15,uVar22,0,iVar23);
          goto LAB_0c32fb8a;
        }
        if ((*apuStack_34[0] & 0x4000) == 0) {
          iVar23 = 2;
        }
        else {
          iVar23 = 0x10;
        }
        uVar22 = (uint)*(byte *)((int)apuStack_34[0] + iVar23 + 6);
        if (uVar15 <= uVar22) {
          if ((*apuStack_34[0] & 0x4000) == 0) {
            iVar23 = 3;
          }
          else {
            iVar23 = 0x11;
          }
          uVar6 = FUN_0c32954c(uVar26 + 1 & 0xff,puVar5[2],
                               (undefined1 *)((int)apuStack_34[0] + iVar23 + uVar15 + 6),
                               uVar22 - uVar15 & 0xff);
          break;
        }
        uVar29 = 7;
      }
    }
    else {
      uVar21 = 0;
      uVar29 = 4;
    }
    goto LAB_0c32fc4a;
  case 0xe:
  case 0x20:
    if (uStack_48 < 5) {
      uVar21 = 0;
      iVar23 = 4;
      puVar7 = (ushort *)0x0;
code_r0x0c3308ac:
      uVar6 = FUN_0c329522(uVar26,uVar21,iVar23);
      FUN_0c3288a6(puVar5,uVar6);
    }
    else {
      uVar29 = (uStack_48 - 1) * 0x10000 >> 0x11;
      iVar13 = uVar29 * 4 + 2;
      puVar7 = (ushort *)func_0x0c071170(iVar13);
      func_0x0c4349c0(puVar7,0,iVar13);
      uVar22 = 0;
      *puVar7 = (ushort)(uStack_48 - 1) >> 1;
      puVar24 = (ushort *)(iVar23 + 1);
      do {
        uVar21 = *puVar24;
        puVar7[uVar22 * 2 + 1] = uVar21;
        iVar23 = __element__(apuStack_34,puVar5,uVar21,10,0,0);
        if (iVar23 != 0) goto code_r0x0c3308ac;
        uVar22 = uVar22 + 1;
        puVar24 = puVar24 + 1;
      } while ((uVar22 & 0xffff) < uVar29);
      iVar23 = FUN_0c32897c(puVar5,uVar26,uVar29);
      uVar22 = 1;
      do {
        uVar30 = FUN_0c32a4b0(puVar7[uVar22 * 2 + -1],uVar22 & 0xffff);
        uVar6 = (undefined4)((ulonglong)uVar30 >> 0x20);
        apuStack_34[0] = (ushort *)uVar30;
        if ((short)*apuStack_34[0] < 0) {
          FUN_0c32e1a8(puVar5,iVar23,apuStack_34[0],uVar6,0);
        }
        else {
          parse2JsObj(*(undefined2 *)(iVar23 + 10),uVar6,puVar5,apuStack_34[0],uVar26,0xf1,0,0,0,0);
        }
        uVar22 = uVar22 + 1;
      } while ((uVar22 & 0xffff) <= uVar29);
    }
    func_0x0c070790(puVar7);
    goto LAB_0c32fb8a;
  case 0x10:
    puVar7 = (ushort *)FUN_0c32eb34(iVar23,uStack_48,&uStack_38,&uStack_36,&bStack_39);
    if (bStack_39 == 0) {
      uVar22 = 1;
      puVar24 = puVar7;
      while (puVar24 = (ushort *)FUN_0c32e3bc(puVar24,uStack_36), puVar24 != (ushort *)0x0) {
        uVar22 = uVar22 + 1 & 0xffff;
      }
      if ((*puVar7 & 0x4000) == 0) {
        iVar23 = 2;
      }
      else {
        iVar23 = 0x10;
      }
      uVar26 = (uint)*(byte *)((int)puVar7 + iVar23 + 6);
      iVar23 = uVar26 + 4;
      uVar29 = (int)(uVar29 - 2) / iVar23 & 0xffff;
      if (uVar22 <= uVar29) {
        uVar29 = uVar22;
      }
      uVar6 = FUN_0c329508((short)iVar23 * (short)uVar29 + 2,apuStack_34);
      *(undefined1 *)apuStack_34[0] = 0x11;
      *(char *)((int)apuStack_34[0] + 1) = (char)iVar23;
      apuStack_34[0] = apuStack_34[0] + 1;
      while (puVar24 = apuStack_34[0], uVar29 = uVar29 - 1 & 0xffff, uVar29 != 0xffff) {
        *(char *)((int)apuStack_34[0] + 1) = (char)(puVar7[1] >> 8);
        *(char *)apuStack_34[0] = (char)puVar7[1];
        uVar4 = FUN_0c32e260(puVar7);
        *(char *)((int)puVar24 + 3) = (char)((ushort)uVar4 >> 8);
        *(char *)(puVar24 + 1) = (char)uVar4;
        if ((*puVar7 & 0x4000) == 0) {
          iVar13 = 3;
        }
        else {
          iVar13 = 0x11;
        }
        func_0x0c4349f0(puVar24 + 2,(int)puVar7 + iVar13 + 6,uVar26);
        apuStack_34[0] = (ushort *)((int)puVar24 + iVar23);
        puVar7 = (ushort *)FUN_0c32e3bc(puVar7,uStack_36);
      }
    }
    else {
      uVar6 = FUN_0c329522(0x10,uStack_38);
    }
    break;
  case 0x12:
    uVar22 = 3;
code_r0x0c32f87c:
    if (uStack_48 < uVar22) {
      uVar21 = 0;
      uVar29 = 4;
LAB_0c3308c8:
      if (uVar26 != 0x12) goto LAB_0c32fb8a;
    }
    else {
      uVar21 = *(ushort *)(iVar23 + 1);
      uVar29 = __element__(apuStack_34,puVar5,uVar21,uVar26,iVar23,uStack_48);
      if (uVar29 != 0) goto LAB_0c3308c8;
      iVar23 = iVar23 + 3;
      uVar22 = uStack_48 - uVar22 & 0xffff;
      if (-1 < (short)*apuStack_34[0]) {
        uVar4 = 0;
        if (uVar26 == 0x12) {
          iVar13 = FUN_0c32897c(puVar5,0x12,1);
          uVar4 = *(undefined2 *)(iVar13 + 10);
        }
        uVar15 = 0;
        uVar6 = 0xf2;
        goto code_r0x0c32fce2;
      }
      uVar29 = FUN_0c328f74(apuStack_34,0,uVar22,iVar23);
      if (uVar26 != 0x12) goto LAB_0c32fb8a;
      if (uVar29 == 0) {
        uVar6 = 0x13;
        goto code_r0x0c32f8d6;
      }
    }
    uVar26 = 0x12;
    goto LAB_0c32fc4a;
  case 0x16:
    if (uStack_48 < 5) {
      uVar21 = 0;
      uVar29 = 4;
    }
    else {
      puVar8 = (undefined4 *)FUN_0c3272b0(*puVar5);
      uVar29 = func_0x0c46a6de(*puVar8);
      uVar21 = *(ushort *)(iVar23 + 1);
      uVar15 = (uint)*(ushort *)(iVar23 + 3);
      uVar22 = uStack_48 - 5 & 0xffff;
      iVar23 = iVar23 + 5;
      if (uVar29 < 99) {
        uVar29 = __element__(apuStack_34,puVar5,uVar21,0x12,0,0);
        if (uVar29 == 0) {
          if (-1 < (short)*apuStack_34[0]) {
            iVar13 = FUN_0c32897c(puVar5,0x16,1);
            uVar4 = *(undefined2 *)(iVar13 + 10);
            uVar26 = 0x16;
            uVar6 = 0xf4;
            goto code_r0x0c32fce2;
          }
          uVar6 = FUN_0c3295a4(0x17,*puVar5,puVar5[2],uVar21,uVar22,uVar15,iVar23,0);
          break;
        }
      }
      else {
        uVar29 = 9;
      }
    }
    uVar26 = 0x16;
    goto LAB_0c32fc4a;
  case 0x18:
    if (uStack_48 == 2) {
      piVar9 = (int *)FUN_0c3272b0(*puVar5);
      bVar1 = *(byte *)(iVar23 + 1);
      if (bVar1 < 2) {
        if (*piVar9 != 0) {
          uVar4 = func_0x0c46a6de();
          iVar23 = FUN_0c32897c(puVar5,0x18,uVar4);
          if (bVar1 == 1) {
            uVar6 = 0xf3;
          }
          else {
            uVar6 = 0xf5;
          }
          cVar27 = '\x01';
          while (psVar10 = (short *)func_0x0c30e9ca(piVar9), psVar10 != (short *)0x0) {
            uVar30 = FUN_0c32a4b0(*psVar10,(int)psVar10 + 7);
            uVar11 = (undefined4)((ulonglong)uVar30 >> 0x20);
            apuStack_34[0] = (ushort *)uVar30;
            if ((short)*apuStack_34[0] < 0) {
              uVar11 = FUN_0c328f74(apuStack_34,psVar10[2],psVar10[1],uVar11);
              FUN_0c32e1a8(puVar5,iVar23,apuStack_34[0],cVar27,uVar11);
            }
            else {
              for (psVar18 = (short *)*piVar9; psVar18 != (short *)0x0;
                  psVar18 = *(short **)(psVar18 + -2)) {
                if (*psVar18 == *psVar10) {
                  uVar17 = 1;
                  goto code_r0x0c33002e;
                }
              }
              if ((short *)*piVar9 == (short *)0x0) {
                uVar17 = 3;
              }
              else {
                uVar17 = 2;
              }
code_r0x0c33002e:
              parse2JsObj(*(undefined2 *)(iVar23 + 10),cVar27,puVar5,apuStack_34[0],0x18,uVar6,
                          psVar10[2],psVar10[1],uVar17,uVar11);
            }
            cVar27 = cVar27 + '\x01';
            func_0x0c070790(psVar10 + -2);
          }
          goto LAB_0c32fb8a;
        }
        uVar6 = 0x19;
        goto code_r0x0c32f8d6;
      }
    }
    uVar29 = 4;
    uVar26 = 0x18;
    uVar21 = 0;
LAB_0c32fc4a:
    uVar6 = FUN_0c329522(uVar26,uVar21,uVar29);
    break;
  case 0x1b:
  case 0x1d:
    if (uStack_48 < 3) goto LAB_0c32fb8a;
    if (uVar26 == 0x1b) {
      iVar13 = 0x6a;
    }
    else {
      iVar13 = 0x6b;
    }
    func_0x0c426618(puVar5,iVar13,*(undefined2 *)(iVar23 + 1),iVar23 + 3,uStack_48 - 3 & 0xffff);
    if (iVar13 != 0x6b) goto LAB_0c32fb8a;
    uVar6 = 0x1e;
code_r0x0c32f8d6:
    uVar6 = FUN_0c32958a(uVar6);
    break;
  case 0x23:
    if (8 < uStack_48) {
      puVar25 = (undefined2 *)(iVar23 + 1);
      uVar22 = uStack_48 - 1 & 0xffff;
      do {
        uVar29 = (uint)(ushort)puVar25[1];
        uVar22 = uVar22 - 4 & 0xffff;
        if (uVar22 < uVar29) break;
        uVar22 = uVar22 - uVar29 & 0xffff;
        func_0x0c426618(puVar5,0x7a,*puVar25,puVar25 + 2,uVar29);
        puVar25 = (undefined2 *)((int)puVar25 + (uVar29 + 4 & 0xffff));
      } while (3 < uVar22);
    }
    goto LAB_0c32fb8a;
  }
  FUN_0c3288a6(puVar5,uVar6);
LAB_0c32fb8a:
  func_0x0c070790(param_3);
  return;
}


