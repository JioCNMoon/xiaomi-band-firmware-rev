// FUN_0c08c29c @ 0xc08c29c  (thumb)

void FUN_0c08c29c(int param_1,int param_2,int *param_3)

{
  byte *pbVar1;
  byte bVar2;
  undefined2 *puVar3;
  byte *pbVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  byte bVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  ushort *puVar14;
  undefined1 uVar15;
  int iVar16;
  byte *pbVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  undefined2 *puVar26;
  ushort *puVar27;
  int *piStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  undefined1 auStack_b8 [16];
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  code *apcStack_54 [5];
  byte bStack_40;
  undefined2 uStack_3f;
  undefined1 uStack_3d;
  int iStack_3c;
  undefined1 uStack_38;
  code *pcStack_34;
  
  iVar21 = *(int *)(param_2 + 0x28);
  iVar24 = (*(int *)(param_2 + 0x2c) + *param_3) - iVar21;
  iVar20 = *(int *)(param_2 + 0x2c) + param_3[2] + iVar21;
  iVar23 = (param_3[1] + *(int *)(param_2 + 0x30)) - iVar21;
  iVar21 = iVar21 + *(int *)(param_2 + 0x30) + param_3[3];
  bVar11 = *(byte *)(param_2 + 0x34);
  if (0xfd < bVar11) {
    bVar11 = 0xff;
  }
  iVar16 = *(int *)(param_2 + 0x24) / 2;
  iStack_c8 = iVar24 + -iVar16 + -1;
  iStack_c0 = iVar20 + iVar16 + 1;
  iStack_c4 = iVar23 + -iVar16 + -1;
  iStack_bc = iVar21 + iVar16 + 1;
  iVar16 = FUN_0c0a7814(auStack_b8,&iStack_c8,*(undefined4 *)(param_1 + 8));
  if (iVar16 == 0) {
    return;
  }
  iStack_a4 = param_3[1];
  iStack_a0 = param_3[2];
  iStack_9c = param_3[3];
  iVar21 = iVar21 - iVar23;
  iStack_a8 = *param_3;
  FUN_0c0a77cc(&iStack_a8,0xffffffff);
  iVar23 = iStack_a0 - iStack_a8;
  iVar16 = *(int *)(param_2 + 0x1c);
  if (iStack_9c - iStack_a4 <= iVar23) {
    iVar23 = iStack_9c - iStack_a4;
  }
  iVar20 = iVar20 - iVar24;
  iVar23 = iVar23 + 1 >> 1;
  iVar24 = iVar20 + 1;
  iVar25 = iVar21 + 1;
  if (iVar16 <= iVar23) {
    iVar23 = iVar16;
  }
  iVar6 = iVar24;
  if (iVar21 <= iVar20) {
    iVar6 = iVar25;
  }
  iVar20 = iVar6 >> 1;
  if (iVar16 <= iVar6 >> 1) {
    iVar20 = iVar16;
  }
  iVar21 = iVar20 + *(int *)(param_2 + 0x24);
  puVar3 = (undefined2 *)FUN_0c0adaa8(iVar21 * iVar21 * 2);
  uVar22 = *(uint *)(param_2 + 0x24);
  iStack_74 = (int)uVar22 / 2 + 1;
  iStack_6c = iStack_74 + iVar25;
  iStack_70 = (uVar22 | 0xfffffffe) + iVar20 + (int)uVar22 / 2;
  iStack_78 = iStack_70 - iVar24;
  FUN_0c08fec8(apcStack_54,&iStack_78,iVar20,0);
  iVar20 = iVar20 + uVar22;
  if (uVar22 == 1) {
    pbVar4 = (byte *)FUN_0c0adaa8(iVar20);
    iVar24 = 1;
    if (0 < iVar20) goto LAB_0c08c400;
    FUN_0c0adae4();
    FUN_0c08faf0(apcStack_54);
LAB_0c08c850:
    if (iVar20 * iVar20 == 0) goto LAB_0c08c516;
LAB_0c08cdaa:
    puVar14 = puVar3 + -1;
    puVar27 = puVar14 + iVar20 * iVar20;
    puVar12 = (undefined1 *)((int)puVar3 + -1);
    do {
      puVar14 = puVar14 + 1;
      puVar12 = puVar12 + 1;
      *puVar12 = (char)(*puVar14 >> 6);
    } while (puVar27 != puVar14);
  }
  else {
    pbVar4 = (byte *)FUN_0c0adaa8(iVar20);
    iVar24 = (int)uVar22 >> 1;
    if (iVar20 < 1) {
      FUN_0c0adae4();
      FUN_0c08faf0(apcStack_54);
      if (iVar24 == 1) goto LAB_0c08c850;
    }
    else {
LAB_0c08c400:
      iVar16 = 0;
      puVar26 = puVar3;
      do {
        while( true ) {
          FUN_0c0ada24(pbVar4,0xff,iVar20);
          iVar25 = (*apcStack_54[0])(pbVar4,0,iVar16,iVar20,apcStack_54);
          if (iVar25 == 0) break;
          *puVar26 = (short)((int)((uint)*pbVar4 << 6) / iVar24);
          puVar5 = puVar26;
          pbVar17 = pbVar4;
          if (iVar20 == 1) goto LAB_0c08c4a0;
          do {
            while( true ) {
              pbVar1 = pbVar17 + 1;
              if ((uint)*pbVar17 == (uint)*pbVar1) break;
              puVar5[1] = (short)((int)((uint)*pbVar1 << 6) / iVar24);
              puVar5 = puVar5 + 1;
              pbVar17 = pbVar1;
              if (pbVar4 + iVar20 + -1 == pbVar1) goto LAB_0c08c48c;
            }
            puVar5[1] = *puVar5;
            puVar5 = puVar5 + 1;
            pbVar17 = pbVar1;
          } while (pbVar4 + iVar20 + -1 != pbVar1);
LAB_0c08c48c:
          iVar16 = iVar16 + 1;
          puVar26 = puVar26 + iVar20;
          if (iVar20 <= iVar16) goto LAB_0c08c4a0;
        }
        iVar16 = iVar16 + 1;
        FUN_0c0ada24(puVar26,0,iVar20 * 2);
        puVar26 = puVar26 + iVar20;
      } while (iVar16 < iVar20);
LAB_0c08c4a0:
      FUN_0c0adae4(pbVar4);
      FUN_0c08faf0(apcStack_54);
      if (iVar24 == 1) goto LAB_0c08cdaa;
    }
    FUN_0c08c088(iVar20,iVar24,puVar3);
    iVar24 = (uVar22 & 1) + iVar24;
    if (1 < iVar24) {
      if (iVar20 * iVar20 != 0) {
        puVar14 = puVar3 + -1;
        puVar27 = puVar14 + iVar20 * iVar20;
        do {
          puVar14 = puVar14 + 1;
          uVar22 = (uint)*puVar14;
          if (uVar22 != 0) {
            if (uVar22 == 0xff) {
              *puVar14 = (ushort)(0x3fc0 / iVar24);
            }
            else {
              *puVar14 = (ushort)((int)(uVar22 << 6) / iVar24);
            }
          }
        } while (puVar14 != puVar27);
      }
      FUN_0c08c088(iVar20,iVar24,puVar3);
    }
    if (iVar20 * iVar20 != 0) {
      puVar26 = puVar3 + -1;
      puVar5 = puVar26 + iVar20 * iVar20;
      puVar12 = (undefined1 *)((int)puVar3 + -1);
      do {
        puVar26 = puVar26 + 1;
        puVar12 = puVar12 + 1;
        *puVar12 = (char)*puVar26;
      } while (puVar5 != puVar26);
    }
  }
LAB_0c08c516:
  bVar2 = *(byte *)(param_2 + 0x35);
  piStack_d0 = (int *)0x0;
  uStack_cc = 0;
  if ((bVar2 & 1) == 0) {
    FUN_0c08fec8(&iStack_78,&iStack_a8,iVar23,1);
    piStack_d0 = &iStack_78;
  }
  iVar20 = FUN_0c0adaa8((iStack_c0 - iStack_c8) + 1);
  FUN_0c0ada24(apcStack_54,0,0x2c);
  iStack_94 = iStack_c4;
  iVar24 = iStack_c4 + ((iStack_bc - iStack_c4) + 1) / 2;
  iStack_8c = iStack_c4 + iVar21 + -1;
  if (iVar24 <= iStack_8c) {
    iStack_8c = iVar24;
  }
  iVar16 = iStack_c8 + ((iStack_c0 - iStack_c8) + 1) / 2;
  iStack_98 = (iStack_c0 - iVar21) + 1;
  if (iStack_98 < iVar16) {
    iStack_98 = iVar16;
  }
  apcStack_54[0] = (code *)&iStack_98;
  uStack_3f = *(undefined2 *)(param_2 + 0x20);
  iStack_90 = iStack_c0;
  uStack_3d = *(undefined1 *)(param_2 + 0x22);
  bStack_40 = *(undefined1 *)(param_2 + 0x34);
  iStack_3c = iVar20;
  pcStack_34 = apcStack_54[0];
  iVar25 = FUN_0c0a7814(&iStack_88,&iStack_98,*(undefined4 *)(param_1 + 8));
  if ((iVar25 != 0) &&
     (iVar8 = FUN_0c0a7bb4(&iStack_88,&iStack_a8,iVar23), iVar10 = iStack_84, iVar7 = iStack_88,
     iVar6 = iStack_c0, iVar25 = iStack_c4, iVar8 == 0)) {
    iVar8 = (iStack_80 - iStack_88) + 1;
    if ((bVar2 & 1) != 0) {
      FUN_0c0a7c38(&iStack_88,&iStack_a8,iVar23);
    }
    if (0 < iVar8) {
      iStack_98 = iStack_88;
      iStack_90 = iStack_80;
      uStack_38 = 2;
      iStack_3c = iVar20;
      if (iStack_84 <= iStack_7c) {
        iVar6 = iVar21 * (iVar10 - iVar25) + (iVar7 - ((iVar6 - iVar21) + 1)) + (int)puVar3;
        iVar25 = iStack_84;
        if ((bVar2 & 1) == 0) {
          do {
            iStack_94 = iVar25;
            iStack_8c = iVar25;
            FUN_0c0ada18(iVar20,iVar6,iVar21);
            iVar7 = iVar25;
            iVar10 = FUN_0c08fa90(&piStack_d0,iVar20,iStack_88,iVar25,iVar8);
            uVar15 = (undefined1)iVar7;
            if (iVar10 == 1) {
              uVar15 = 2;
            }
            else {
              uStack_38 = (undefined1)iVar10;
            }
            if (iVar10 == 1) {
              uStack_38 = uVar15;
            }
            FUN_0c085310(param_1,apcStack_54);
            iVar25 = iVar25 + 1;
            iVar6 = iVar6 + iVar21;
          } while (iVar25 <= iStack_7c);
        }
        else {
          do {
            iStack_94 = iVar25;
            iStack_8c = iVar25;
            iStack_3c = iVar6;
            FUN_0c085310(param_1,apcStack_54);
            iVar25 = iVar25 + 1;
            iVar6 = iVar6 + iVar21;
          } while (iVar25 <= iStack_7c);
        }
      }
    }
  }
  iStack_90 = iStack_c0;
  iStack_98 = (iStack_c0 - iVar21) + 1;
  if (iStack_98 < iVar16) {
    iStack_98 = iVar16;
  }
  iVar25 = iVar24 + 1;
  iStack_8c = iStack_bc;
  iStack_94 = (iStack_bc - iVar21) + 1;
  if (iStack_94 < iVar25) {
    iStack_94 = iVar25;
  }
  iVar6 = FUN_0c0a7814(&iStack_88,&iStack_98,*(undefined4 *)(param_1 + 8));
  if ((iVar6 != 0) &&
     (iVar9 = FUN_0c0a7bb4(&iStack_88,&iStack_a8,iVar23), iVar8 = iStack_7c, iVar10 = iStack_88,
     iVar7 = iStack_8c, iVar6 = iStack_c0, iVar9 == 0)) {
    iVar9 = (iStack_80 - iStack_88) + 1;
    if ((bVar2 & 1) != 0) {
      FUN_0c0a7c38(&iStack_88,&iStack_a8,iVar23);
    }
    if (0 < iVar9) {
      iStack_98 = iStack_88;
      iStack_90 = iStack_80;
      uStack_38 = 2;
      iStack_3c = iVar20;
      if (iStack_84 <= iStack_7c) {
        iVar7 = iVar21 * (iVar7 - iVar8) + (iVar10 - ((iVar6 - iVar21) + 1)) + (int)puVar3;
        iVar6 = iStack_7c;
        if ((bVar2 & 1) == 0) {
          do {
            while( true ) {
              iStack_94 = iVar6;
              iStack_8c = iVar6;
              FUN_0c0ada18(iVar20,iVar7,iVar21);
              iVar10 = FUN_0c08fa90(&piStack_d0,iVar20,iStack_88,iVar6,iVar9);
              if (iVar10 == 1) break;
              uStack_38 = (undefined1)iVar10;
              FUN_0c085310(param_1,apcStack_54);
              iVar6 = iVar6 + -1;
              iVar7 = iVar7 + iVar21;
              if (iVar6 < iStack_84) goto LAB_0c08c602;
            }
            uStack_38 = 2;
            FUN_0c085310(param_1,apcStack_54);
            iVar6 = iVar6 + -1;
            iVar7 = iVar7 + iVar21;
          } while (iStack_84 <= iVar6);
        }
        else {
          do {
            iStack_94 = iVar6;
            iStack_8c = iVar6;
            iStack_3c = iVar7;
            FUN_0c085310(param_1,apcStack_54);
            iVar6 = iVar6 + -1;
            iVar7 = iVar7 + iVar21;
          } while (iStack_84 <= iVar6);
        }
      }
    }
  }
LAB_0c08c602:
  iStack_94 = iStack_c4;
  iStack_8c = iStack_c4 + iVar21 + -1;
  if (iVar24 <= iStack_8c) {
    iStack_8c = iVar24;
  }
  iStack_98 = iStack_c8 + iVar21;
  iStack_90 = iStack_c0 - iVar21;
  iVar6 = FUN_0c0a7814(&iStack_88,&iStack_98,*(undefined4 *)(param_1 + 8));
  if ((iVar6 != 0) &&
     (iVar10 = FUN_0c0a7bb4(&iStack_88,&iStack_a8,iVar23), iVar7 = iStack_84, iVar6 = iStack_94,
     iVar10 == 0)) {
    iVar10 = (iStack_80 - iStack_88) + 1;
    if ((bVar2 & 1) == 0) {
      if (0 < iVar10) {
        iStack_90 = iStack_80;
        iStack_98 = iStack_88;
        iStack_3c = iVar20;
        if (iStack_84 <= iStack_7c) {
          puVar26 = (undefined2 *)(iVar21 * (iStack_84 - iStack_94) + (int)puVar3);
          iVar6 = iStack_84;
          do {
            while( true ) {
              iStack_94 = iVar6;
              iStack_8c = iVar6;
              FUN_0c0ada24(iVar20,*(undefined1 *)puVar26,iVar10);
              iVar7 = FUN_0c08fa90(&piStack_d0,iVar20,iStack_88,iVar6,iVar10);
              if (iVar7 == 1) break;
              uStack_38 = (undefined1)iVar7;
              FUN_0c085310(param_1,apcStack_54);
              iVar6 = iVar6 + 1;
              puVar26 = (undefined2 *)((int)puVar26 + iVar21);
              if (iStack_7c < iVar6) goto LAB_0c08c636;
            }
            uStack_38 = 2;
            FUN_0c085310(param_1,apcStack_54);
            iVar6 = iVar6 + 1;
            puVar26 = (undefined2 *)((int)puVar26 + iVar21);
          } while (iVar6 <= iStack_7c);
        }
      }
    }
    else {
      FUN_0c0a7c38(&iStack_88,&iStack_a8,iVar23);
      if (0 < iVar10) {
        iStack_3c = 0;
        iStack_90 = iStack_80;
        iStack_98 = iStack_88;
        if (iStack_84 <= iStack_7c) {
          pbVar4 = (byte *)(iVar21 * (iVar7 - iVar6) + (int)puVar3);
          iVar6 = iStack_84;
          if (bVar11 == 0xff) {
            do {
              bStack_40 = *pbVar4;
              iStack_94 = iVar6;
              iStack_8c = iVar6;
              FUN_0c085310(param_1,apcStack_54);
              iVar6 = iVar6 + 1;
              pbVar4 = pbVar4 + iVar21;
            } while (iVar6 <= iStack_7c);
          }
          else {
            do {
              bStack_40 = (byte)((uint)((int)(short)(ushort)*(byte *)(param_2 + 0x34) *
                                       (int)(short)(ushort)*pbVar4) >> 8);
              iStack_94 = iVar6;
              iStack_8c = iVar6;
              FUN_0c085310(param_1,apcStack_54);
              iVar6 = iVar6 + 1;
              pbVar4 = pbVar4 + iVar21;
            } while (iVar6 <= iStack_7c);
          }
        }
      }
    }
  }
LAB_0c08c636:
  iStack_8c = iStack_bc;
  iStack_94 = (iStack_bc - iVar21) + 1;
  if (iStack_94 < iVar25) {
    iStack_94 = iVar25;
  }
  iStack_98 = iStack_c8 + iVar21;
  iStack_90 = iStack_c0 - iVar21;
  bStack_40 = *(byte *)(param_2 + 0x34);
  iVar6 = FUN_0c0a7814(&iStack_88,&iStack_98,*(undefined4 *)(param_1 + 8));
  if (((iVar6 != 0) &&
      (iVar10 = FUN_0c0a7bb4(&iStack_88,&iStack_a8,iVar23), iVar7 = iStack_7c, iVar6 = iStack_8c,
      iVar10 == 0)) && (iVar10 = (iStack_80 - iStack_88) + 1, 0 < iVar10)) {
    if ((bVar2 & 1) == 0) {
      iStack_90 = iStack_80;
      iStack_98 = iStack_88;
      iStack_3c = iVar20;
      if (iStack_84 <= iStack_7c) {
        puVar26 = (undefined2 *)(iVar21 * (iStack_8c - iStack_7c) + (int)puVar3);
        iVar6 = iStack_7c;
        do {
          while( true ) {
            iStack_94 = iVar6;
            iStack_8c = iVar6;
            FUN_0c0ada24(iVar20,*(undefined1 *)puVar26,iVar10);
            iVar7 = FUN_0c08fa90(&piStack_d0,iVar20,iStack_88,iVar6,iVar10);
            if (iVar7 == 1) break;
            uStack_38 = (undefined1)iVar7;
            FUN_0c085310(param_1,apcStack_54);
            iVar6 = iVar6 + -1;
            puVar26 = (undefined2 *)((int)puVar26 + iVar21);
            if (iVar6 < iStack_84) goto LAB_0c08c674;
          }
          uStack_38 = 2;
          FUN_0c085310(param_1,apcStack_54);
          iVar6 = iVar6 + -1;
          puVar26 = (undefined2 *)((int)puVar26 + iVar21);
        } while (iStack_84 <= iVar6);
      }
    }
    else {
      FUN_0c0a7c38(&iStack_88,&iStack_a8,iVar23);
      iStack_90 = iStack_80;
      iStack_98 = iStack_88;
      iStack_3c = 0;
      if (iStack_84 <= iStack_7c) {
        pbVar4 = (byte *)(iVar21 * (iVar6 - iVar7) + (int)puVar3);
        iVar6 = iStack_7c;
        if (bVar11 == 0xff) {
          do {
            iStack_94 = iVar6;
            iStack_8c = iVar6;
            FUN_0c0a7c38(&iStack_88,&iStack_a8,iVar23);
            bStack_40 = *pbVar4;
            FUN_0c085310(param_1,apcStack_54);
            iVar6 = iVar6 + -1;
            pbVar4 = pbVar4 + iVar21;
          } while (iStack_84 <= iVar6);
        }
        else {
          do {
            iStack_94 = iVar6;
            iStack_8c = iVar6;
            FUN_0c0a7c38(&iStack_88,&iStack_a8,iVar23);
            bStack_40 = (byte)((uint)((int)(short)(ushort)*(byte *)(param_2 + 0x34) *
                                     (int)(short)(ushort)*pbVar4) >> 8);
            FUN_0c085310(param_1,apcStack_54);
            iVar6 = iVar6 + -1;
            pbVar4 = pbVar4 + iVar21;
          } while (iStack_84 <= iVar6);
        }
      }
    }
  }
LAB_0c08c674:
  bStack_40 = *(undefined1 *)(param_2 + 0x34);
  iStack_90 = iStack_c0;
  iStack_98 = (iStack_c0 - iVar21) + 1;
  if (iStack_98 < iVar16) {
    iStack_98 = iVar16;
  }
  iStack_94 = iStack_c4 + iVar21;
  if (iVar24 < iStack_c4 + iVar21) {
    iStack_94 = iVar25;
  }
  iStack_8c = iStack_bc - iVar21;
  if (iStack_bc - iVar21 < iVar24) {
    iStack_8c = iVar24;
  }
  iVar6 = FUN_0c0a7814(&iStack_88,&iStack_98,*(undefined4 *)(param_1 + 8));
  if ((iVar6 != 0) && (iVar6 = FUN_0c0a7bb4(&iStack_88,&iStack_a8,iVar23), iVar6 == 0)) {
    iVar10 = (int)puVar3 + iVar21 * (iVar21 + -1) + (iStack_88 - ((iStack_c0 - iVar21) + 1));
    iVar7 = (iStack_80 - iStack_88) + 1;
    iVar6 = iVar20;
    if ((bVar2 & 1) != 0) {
      FUN_0c0a7c38(&iStack_88,&iStack_a8,iVar23);
      iVar6 = iVar10;
    }
    iStack_3c = iVar6;
    if (0 < iVar7) {
      iStack_98 = iStack_88;
      iStack_90 = iStack_80;
      uStack_38 = 2;
      if (iStack_84 <= iStack_7c) {
        iVar6 = iStack_84;
        if ((bVar2 & 1) == 0) {
          do {
            while( true ) {
              iStack_94 = iVar6;
              iStack_8c = iVar6;
              FUN_0c0ada18(iVar20,iVar10,iVar7);
              iVar8 = FUN_0c08fa90(&piStack_d0,iVar20,iStack_88,iVar6,iVar7);
              if (iVar8 == 1) break;
              uStack_38 = (undefined1)iVar8;
              FUN_0c085310(param_1,apcStack_54);
              iVar6 = iVar6 + 1;
              if (iStack_7c < iVar6) goto LAB_0c08c6c0;
            }
            uStack_38 = 2;
            FUN_0c085310(param_1,apcStack_54);
            iVar6 = iVar6 + 1;
          } while (iVar6 <= iStack_7c);
        }
        else {
          do {
            iStack_94 = iVar6;
            iStack_8c = iVar6;
            FUN_0c085310(param_1,apcStack_54);
            iVar6 = iVar6 + 1;
          } while (iVar6 <= iStack_7c);
        }
      }
    }
  }
LAB_0c08c6c0:
  if ((0 < iVar21) && (iVar6 = iVar21 >> 1, iVar6 != 0)) {
    iVar7 = 0;
    puVar12 = (undefined1 *)(((iVar21 + -1) - iVar6) + (int)puVar3);
    do {
      puVar13 = puVar12 + (iVar6 - iVar21);
      puVar18 = puVar12 + iVar6;
      do {
        puVar13 = puVar13 + 1;
        uVar15 = *puVar13;
        *puVar13 = *puVar18;
        puVar19 = puVar18 + -1;
        *puVar18 = uVar15;
        puVar18 = puVar19;
      } while (puVar19 != puVar12);
      iVar7 = iVar7 + 1;
      puVar12 = puVar19 + iVar21;
    } while (iVar21 != iVar7);
  }
  iVar16 = iVar16 + -1;
  iStack_98 = iStack_c8;
  iStack_90 = iStack_c8 + iVar21 + -1;
  if (iVar16 <= iStack_90) {
    iStack_90 = iVar16;
  }
  iStack_94 = iStack_c4 + iVar21;
  if (iVar24 < iStack_c4 + iVar21) {
    iStack_94 = iVar25;
  }
  iStack_8c = iStack_bc - iVar21;
  if (iStack_bc - iVar21 < iVar24) {
    iStack_8c = iVar24;
  }
  iVar6 = FUN_0c0a7814(&iStack_88,&iStack_98,*(undefined4 *)(param_1 + 8));
  if ((iVar6 != 0) && (iVar6 = FUN_0c0a7bb4(&iStack_88,&iStack_a8,iVar23), iVar6 == 0)) {
    iVar7 = (int)puVar3 + iVar21 * (iVar21 + -1) + (iStack_88 - iStack_98);
    iVar10 = (iStack_80 - iStack_88) + 1;
    iVar6 = iVar20;
    if ((bVar2 & 1) != 0) {
      FUN_0c0a7c38(&iStack_88,&iStack_a8,iVar23);
      iVar6 = iVar7;
    }
    iStack_3c = iVar6;
    if (0 < iVar10) {
      iStack_98 = iStack_88;
      iStack_90 = iStack_80;
      uStack_38 = 2;
      if (iStack_84 <= iStack_7c) {
        iVar6 = iStack_84;
        if ((bVar2 & 1) == 0) {
          do {
            while( true ) {
              iStack_94 = iVar6;
              iStack_8c = iVar6;
              FUN_0c0ada18(iVar20,iVar7,iVar10);
              iVar8 = FUN_0c08fa90(&piStack_d0,iVar20,iStack_88,iVar6,iVar10);
              if (iVar8 == 1) break;
              uStack_38 = (undefined1)iVar8;
              FUN_0c085310(param_1,apcStack_54);
              iVar6 = iVar6 + 1;
              if (iStack_7c < iVar6) goto LAB_0c08c748;
            }
            uStack_38 = 2;
            FUN_0c085310(param_1,apcStack_54);
            iVar6 = iVar6 + 1;
          } while (iVar6 <= iStack_7c);
        }
        else {
          do {
            iStack_94 = iVar6;
            iStack_8c = iVar6;
            FUN_0c085310(param_1,apcStack_54);
            iVar6 = iVar6 + 1;
          } while (iVar6 <= iStack_7c);
        }
      }
    }
  }
LAB_0c08c748:
  iStack_98 = iStack_c8;
  iStack_90 = iStack_c8 + iVar21 + -1;
  if (iVar16 <= iStack_90) {
    iStack_90 = iVar16;
  }
  iStack_94 = iStack_c4;
  iStack_8c = iStack_c4 + iVar21 + -1;
  if (iVar24 <= iStack_8c) {
    iStack_8c = iVar24;
  }
  iVar6 = FUN_0c0a7814(&iStack_88,&iStack_98,*(undefined4 *)(param_1 + 8));
  if ((iVar6 != 0) &&
     (iVar9 = FUN_0c0a7bb4(&iStack_88,&iStack_a8,iVar23), iVar8 = iStack_84, iVar10 = iStack_88,
     iVar7 = iStack_94, iVar6 = iStack_98, iVar9 == 0)) {
    iVar9 = (iStack_80 - iStack_88) + 1;
    if ((bVar2 & 1) != 0) {
      FUN_0c0a7c38(&iStack_88,&iStack_a8,iVar23);
    }
    iStack_3c = iVar20;
    if (0 < iVar9) {
      iStack_98 = iStack_88;
      uStack_38 = 2;
      iStack_90 = iStack_80;
      if (iStack_84 <= iStack_7c) {
        iVar7 = iVar21 * (iVar8 - iVar7) + (iVar10 - iVar6) + (int)puVar3;
        iVar6 = iStack_84;
        if ((bVar2 & 1) == 0) {
          do {
            while( true ) {
              iStack_94 = iVar6;
              iStack_8c = iVar6;
              FUN_0c0ada18(iVar20,iVar7,iVar21);
              iVar10 = FUN_0c08fa90(&piStack_d0,iVar20,iStack_88,iVar6,iVar9);
              if (iVar10 == 1) break;
              uStack_38 = (undefined1)iVar10;
              FUN_0c085310(param_1,apcStack_54);
              iVar6 = iVar6 + 1;
              iVar7 = iVar7 + iVar21;
              if (iStack_7c < iVar6) goto LAB_0c08c77e;
            }
            uStack_38 = 2;
            FUN_0c085310(param_1,apcStack_54);
            iVar6 = iVar6 + 1;
            iVar7 = iVar7 + iVar21;
          } while (iVar6 <= iStack_7c);
        }
        else {
          do {
            iStack_94 = iVar6;
            iStack_8c = iVar6;
            iStack_3c = iVar7;
            FUN_0c085310(param_1,apcStack_54);
            iVar6 = iVar6 + 1;
            iVar7 = iVar7 + iVar21;
          } while (iVar6 <= iStack_7c);
        }
      }
    }
  }
LAB_0c08c77e:
  iStack_98 = iStack_c8;
  iStack_90 = iStack_c8 + iVar21 + -1;
  if (iVar16 <= iStack_90) {
    iStack_90 = iVar16;
  }
  iStack_8c = iStack_bc;
  iStack_94 = (iStack_bc - iVar21) + 1;
  if (iStack_94 < iVar25) {
    iStack_94 = iVar25;
  }
  iVar16 = FUN_0c0a7814(&iStack_88,&iStack_98,*(undefined4 *)(param_1 + 8));
  if ((iVar16 != 0) &&
     (iVar8 = FUN_0c0a7bb4(&iStack_88,&iStack_a8,iVar23), iVar10 = iStack_7c, iVar7 = iStack_88,
     iVar6 = iStack_8c, iVar16 = iStack_98, iVar8 == 0)) {
    iVar8 = (iStack_80 - iStack_88) + 1;
    if ((bVar2 & 1) != 0) {
      FUN_0c0a7c38(&iStack_88,&iStack_a8,iVar23);
    }
    if (0 < iVar8) {
      iStack_98 = iStack_88;
      uStack_38 = 2;
      iStack_90 = iStack_80;
      if (iStack_84 <= iStack_7c) {
        iVar6 = iVar21 * (iVar6 - iVar10) + (iVar7 - iVar16) + (int)puVar3;
        iVar16 = iStack_7c;
        iStack_3c = iVar20;
        if ((bVar2 & 1) == 0) {
          do {
            while( true ) {
              iStack_94 = iVar16;
              iStack_8c = iVar16;
              FUN_0c0ada18(iVar20,iVar6,iVar21);
              iVar7 = FUN_0c08fa90(&piStack_d0,iVar20,iStack_88,iVar16,iVar8);
              if (iVar7 == 1) break;
              uStack_38 = (undefined1)iVar7;
              FUN_0c085310(param_1,apcStack_54);
              iVar16 = iVar16 + -1;
              iVar6 = iVar6 + iVar21;
              if (iVar16 < iStack_84) goto LAB_0c08c7b6;
            }
            uStack_38 = 2;
            FUN_0c085310(param_1,apcStack_54);
            iVar16 = iVar16 + -1;
            iVar6 = iVar6 + iVar21;
          } while (iStack_84 <= iVar16);
        }
        else {
          do {
            iStack_94 = iVar16;
            iStack_8c = iVar16;
            iStack_3c = iVar6;
            FUN_0c085310(param_1,apcStack_54);
            iVar16 = iVar16 + -1;
            iVar6 = iVar6 + iVar21;
          } while (iStack_84 <= iVar16);
        }
      }
    }
  }
LAB_0c08c7b6:
  iStack_94 = iVar25;
  if (iStack_c4 + iVar21 <= iVar24) {
    iStack_94 = iStack_c4 + iVar21;
  }
  iStack_8c = iStack_bc - iVar21;
  if (iStack_bc - iVar21 < iVar24) {
    iStack_8c = iVar24;
  }
  iStack_98 = iStack_c8 + iVar21;
  iStack_90 = iStack_c0 - iVar21;
  iStack_3c = iVar20;
  iVar21 = FUN_0c0a7814(&iStack_88,&iStack_98,*(undefined4 *)(param_1 + 8));
  if ((iVar21 != 0) && (iVar21 = FUN_0c0a7bb4(&iStack_88,&iStack_a8,iVar23), iVar21 == 0)) {
    iVar21 = (iStack_80 - iStack_88) + 1;
    if (0 < iVar21) {
      iStack_90 = iStack_80;
      iStack_98 = iStack_88;
      iVar23 = iStack_84;
      if (iStack_84 <= iStack_7c) {
        do {
          iStack_94 = iVar23;
          iStack_8c = iVar23;
          FUN_0c0ada24(iVar20,0xff,iVar21);
          uStack_38 = FUN_0c08fa90(&piStack_d0,iVar20,iStack_88,iVar23,iVar21);
          FUN_0c085310(param_1,apcStack_54);
          iVar23 = iVar23 + 1;
        } while (iVar23 <= iStack_7c);
      }
    }
  }
  if ((bVar2 & 1) == 0) {
    FUN_0c08faf0(&iStack_78);
  }
  FUN_0c0adae4(puVar3);
  FUN_0c0adae4(iVar20);
  return;
}


