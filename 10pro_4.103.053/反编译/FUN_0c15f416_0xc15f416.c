// FUN_0c15f416 @ 0xc15f416  (thumb)

int FUN_0c15f416(void)

{
  char cVar1;
  ushort uVar2;
  undefined1 uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  int extraout_r1;
  undefined4 *puVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  uint uVar17;
  uint uVar18;
  byte *pbVar19;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  byte *pbVar20;
  int iVar21;
  byte bVar22;
  bool bVar23;
  int iStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  ushort uStack_30;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar4 = FUN_0c1468f8(0x20101424);
  if (iVar4 == 0) {
    return 0;
  }
  FUN_0c146c64();
  *(int *)(unaff_r9 + 0x2c) = iVar4;
  uVar11 = unaff_r5 - 7U & 0xff;
  iVar21 = *(int *)(iVar4 + 0x10);
  unaff_r7[2] = (uint)*(ushort *)(iVar4 + 8);
  if (uVar11 < 4) {
    iVar12 = *(int *)(uVar11 * 4 + 0x2cd819ac);
    *unaff_r7 = iVar12;
    unaff_r7[1] = iVar12 << 2;
    FUN_0c17a1e8(iVar21);
    iVar12 = unaff_r7[1];
    if (*(char *)(unaff_r9 + 5) != '\0') {
      iVar13 = *unaff_r7;
      if (iVar13 != 0) {
        iVar14 = iVar21 + 4;
        *unaff_r7 = iVar4;
        unaff_r7[1] = unaff_r6;
        iVar4 = iVar13 + -1;
        do {
          while (bVar22 = *(byte *)(iVar14 + -1), bVar22 == 0xff) {
LAB_0c15f4a4:
            bVar23 = iVar4 == 0;
            iVar14 = iVar14 + 4;
            iVar4 = iVar4 + -1;
            if (bVar23) goto LAB_0c15f4cc;
          }
          if (bVar22 != 0) {
            *(char *)(iVar14 + -2) =
                 (char)((uint)((int)(short)(ushort)*(byte *)(iVar14 + -2) *
                              (int)(short)(ushort)bVar22) >> 8);
            *(char *)(iVar14 + -3) =
                 (char)((uint)((int)(short)(ushort)*(byte *)(iVar14 + -3) *
                              (int)(short)(ushort)bVar22) >> 8);
            *(char *)(iVar14 + -4) =
                 (char)((uint)((int)(short)(ushort)*(byte *)(iVar14 + -4) *
                              (int)(short)(ushort)bVar22) >> 8);
            goto LAB_0c15f4a4;
          }
          FUN_0c17a1f8(iVar14 + -4,0,4);
          bVar23 = iVar4 != 0;
          iVar14 = iVar14 + 4;
          iVar4 = iVar4 + -1;
        } while (bVar23);
LAB_0c15f4cc:
        iVar4 = *unaff_r7;
        unaff_r6 = unaff_r7[1];
      }
      *(ushort *)(iVar4 + 2) = *(ushort *)(iVar4 + 2) | 1;
    }
    pbVar20 = (byte *)(unaff_r10 + iVar12);
    if (unaff_r8 != 0) {
      iVar4 = 0;
      pbVar19 = (byte *)(iVar21 + unaff_r6 + 0x400);
      do {
        if (unaff_r5 == 9) {
          uVar6 = 4;
          bVar22 = 0xf;
          uVar11 = uVar6;
LAB_0c15f506:
          if (unaff_r6 != 0) {
            pbVar9 = pbVar19 + -unaff_r6;
            pbVar10 = pbVar20;
            do {
              uVar15 = (uint)(char)((char)uVar11 - (char)uVar6);
              pbVar5 = pbVar9 + 1;
              *pbVar9 = bVar22 & (byte)((int)(uint)*pbVar10 >> (uVar11 & 0xff));
              uVar11 = uVar15;
              if ((int)uVar15 < 0) {
                pbVar10 = pbVar10 + 1;
                uVar11 = 8 - uVar6;
              }
              pbVar9 = pbVar5;
            } while (pbVar19 != pbVar5);
          }
        }
        else {
          if (unaff_r5 != 10) {
            if (unaff_r5 == 8) {
              bVar22 = 3;
              uVar6 = 2;
              uVar11 = 6;
            }
            else {
              bVar22 = 1;
              uVar6 = 1;
              uVar11 = 7;
            }
            goto LAB_0c15f506;
          }
          FUN_0c17a1e8(pbVar19 + -unaff_r6,pbVar20,unaff_r6);
        }
        iVar4 = iVar4 + 1;
        pbVar20 = pbVar20 + unaff_r7[3];
        pbVar19 = pbVar19 + unaff_r7[2];
      } while (unaff_r8 != iVar4);
    }
    return 1;
  }
  FUN_0c175ce8(3,0x2cbdbc04,0xc0,0x2cd819ec);
  FUN_0c173b98();
  uStack_18 = 0x597b7920;
  uStack_14 = 0x2cbdbc90;
  cVar1 = *(char *)(extraout_r1 + 0x10);
  if (-1 < (int)((uint)*(ushort *)(extraout_r1 + 0x22) << 0x1c)) {
    if (cVar1 != '\0') {
      if (cVar1 == '\x01') {
        uVar16 = *(undefined4 *)(extraout_r1 + 0xc);
        uVar11 = (uint)*(ushort *)(extraout_r1 + 0x26);
        uVar6 = (uint)*(ushort *)(extraout_r1 + 0x24);
        iVar4 = FUN_0c174da0(&uStack_44,uVar16,2);
        if (iVar4 != 0) {
          FUN_0c175ce8(3,0x2cbdbc04,0x131,0x2cd819bc,0x2cbdbcc0,uVar16);
          cVar1 = *(char *)(extraout_r1 + 6);
          goto joined_r0x0c15f5b8;
        }
        iVar4 = FUN_0c15f370(extraout_r1,&uStack_44,&uStack_38);
        if ((iVar4 != 0) && (iVar4 = FUN_0c1468f8(0x20101424,uVar6,uVar11,10,0), iVar4 != 0)) {
          FUN_0c146c64(iVar4,0);
          uVar15 = (uint)uStack_30;
          if (uVar15 == 0) {
            iVar21 = FUN_0c174ca4(uStack_38._1_1_);
            uVar15 = (uStack_34 & 0xffff) * iVar21 + 7 >> 3;
          }
          uVar2 = *(ushort *)(iVar4 + 8);
          *(int *)(extraout_r1 + 0x2c) = iVar4;
          uVar17 = (uStack_38 >> 8 & 0xff) - 7 & 0xff;
          pbVar20 = *(byte **)(iVar4 + 0x10);
          if (uVar17 < 4) {
            iStack_4c = 0;
            iVar12 = *(int *)(uVar17 * 4 + 0x2cd819ac);
            iVar13 = iVar12 * 4;
            iVar21 = FUN_0c174f6c(&uStack_44,pbVar20,iVar13,&iStack_4c);
            if ((iVar21 == 0) && (iVar13 == iStack_4c)) {
              if (*(char *)(extraout_r1 + 5) != '\0') {
                iVar21 = iVar12 + -1;
                pbVar19 = pbVar20;
                if (iVar12 != 0) {
                  do {
                    bVar22 = pbVar19[3];
                    if (bVar22 != 0xff) {
                      if (bVar22 == 0) {
                        FUN_0c17a1f8(pbVar19,0,4);
                      }
                      else {
                        pbVar19[2] = (byte)((uint)((int)(short)(ushort)pbVar19[2] *
                                                  (int)(short)(ushort)bVar22) >> 8);
                        pbVar19[1] = (byte)((uint)((int)(short)(ushort)pbVar19[1] *
                                                  (int)(short)(ushort)bVar22) >> 8);
                        *pbVar19 = (byte)((uint)((int)(short)(ushort)*pbVar19 *
                                                (int)(short)(ushort)bVar22) >> 8);
                      }
                    }
                    iVar21 = iVar21 + -1;
                    pbVar19 = pbVar19 + 4;
                  } while (iVar21 != -1);
                }
                *(ushort *)(iVar4 + 2) = *(ushort *)(iVar4 + 2) | 1;
              }
              pbVar19 = (byte *)FUN_0c17a2c4(uVar15);
              if (pbVar19 != (byte *)0x0) {
                if (uVar11 != 0) {
                  pbVar20 = pbVar20 + uVar6 + 0x400;
                  uVar17 = 0;
                  do {
                    uStack_48 = 0;
                    iVar21 = FUN_0c174f6c(&uStack_44,pbVar19,uVar15,&uStack_48);
                    if ((iVar21 != 0) || (uVar15 != uStack_48)) {
                      FUN_0c175ce8(3,0x2cbdbc04,0x170,0x2cd819bc,0x2cbdbd34,uVar16,uVar17,uVar15,
                                   uStack_48);
                      FUN_0c17a334(pbVar19);
                      goto LAB_0c15f892;
                    }
                    uVar8 = uStack_38 >> 8 & 0xff;
                    switch(uVar8) {
                    case 7:
                      iVar21 = 1;
                      uVar8 = 7;
                      bVar22 = 1;
                      break;
                    case 8:
                      bVar22 = 3;
                      uVar8 = 6;
                      iVar21 = 2;
                      break;
                    case 9:
                      uVar8 = 4;
                      bVar22 = 0xf;
                      iVar21 = 4;
                      break;
                    case 10:
                      FUN_0c17a1e8(pbVar20 + -uVar6,pbVar19,uVar6);
                      goto code_r0x0c15f944;
                    default:
                      FUN_0c175ce8(3,0x2cbdbc04,0x86,0x2cd819d0,0x2cbdbd68,0x2cbbcec4,uVar8);
                      iVar4 = FUN_0c173b98();
                      return iVar4;
                    }
                    if (uVar6 != 0) {
                      pbVar9 = pbVar19;
                      pbVar10 = pbVar20 + -uVar6;
                      do {
                        uVar18 = (uint)(char)((char)uVar8 - (char)iVar21);
                        pbVar5 = pbVar10 + 1;
                        *pbVar10 = bVar22 & (byte)((int)(uint)*pbVar9 >> (uVar8 & 0xff));
                        uVar8 = uVar18;
                        if ((int)uVar18 < 0) {
                          pbVar9 = pbVar9 + 1;
                          uVar8 = 8 - iVar21;
                        }
                        pbVar10 = pbVar5;
                      } while (pbVar5 != pbVar20);
                    }
code_r0x0c15f944:
                    uVar17 = uVar17 + 1;
                    pbVar20 = pbVar20 + uVar2;
                  } while (uVar11 != uVar17);
                }
                FUN_0c17a334(pbVar19);
                FUN_0c174f24(&uStack_44);
                if (*(char *)(extraout_r1 + 6) != '\0') {
                  return 1;
                }
                iVar4 = FUN_0c171844();
                if (iVar4 == 0) {
                  return 1;
                }
                goto LAB_0c15f688;
              }
              FUN_0c175ce8(3,0x2cbdbc04,0x165,0x2cd819bc,0x2cbdbd1c);
            }
            else {
              FUN_0c175ce8(3,0x2cbdbc04,0x158,0x2cd819bc,0x2cbdbcf4,uVar16,iVar13,iStack_4c);
            }
          }
          else {
            FUN_0c175ce8(3,0x2cbdbc04,0x14e,0x2cd819bc,0x2cbdbcd0,uVar16,0);
          }
LAB_0c15f892:
          FUN_0c174f24(&uStack_44);
          FUN_0c146b58(iVar4);
          cVar1 = *(char *)(extraout_r1 + 6);
          *(undefined4 *)(extraout_r1 + 0x2c) = 0;
          goto joined_r0x0c15f5b8;
        }
        FUN_0c174f24(&uStack_44);
      }
      goto LAB_0c15f5b4;
    }
    iVar4 = *(int *)(extraout_r1 + 0xc);
    uVar11 = (uint)*(ushort *)(iVar4 + 8);
    if (uVar11 == 0) {
      uVar2 = *(ushort *)(iVar4 + 4);
      iVar21 = FUN_0c174ca4(*(undefined1 *)(iVar4 + 1));
      uVar11 = (int)(iVar21 * (uint)uVar2 + 7) >> 3;
    }
    iVar21 = FUN_0c146714(&uStack_38,*(undefined2 *)(iVar4 + 4),*(undefined2 *)(iVar4 + 6),
                          *(undefined1 *)(iVar4 + 1),uVar11,*(undefined4 *)(iVar4 + 0x10),
                          *(undefined4 *)(iVar4 + 0xc));
    if (iVar21 != 1) {
      if (*(char *)(extraout_r1 + 6) == '\0') {
        FUN_0c171844();
        return iVar21;
      }
      return iVar21;
    }
    uVar6 = (uint)uStack_30;
    uStack_38 = CONCAT22(*(undefined2 *)(iVar4 + 2),(undefined2)uStack_38);
    uVar11 = uStack_38;
    uVar16 = *(undefined4 *)(*(int *)(extraout_r1 + 0xc) + 0x10);
    if (uVar6 == 0) {
      uVar3 = uStack_38._1_1_;
      uStack_38 = uVar11;
      iVar4 = FUN_0c174ca4(uVar3);
      uVar6 = (uStack_34 & 0xffff) * iVar4 + 7 >> 3;
    }
    iVar21 = FUN_0c15f3f4(extraout_r1,uVar16,uVar6,uStack_38._1_1_);
LAB_0c15f672:
    if (*(char *)(extraout_r1 + 6) != '\0') {
      return iVar21;
    }
    iVar4 = FUN_0c171844();
    if (iVar4 == 0) {
      return iVar21;
    }
    if (iVar21 != 1) {
      return iVar21;
    }
LAB_0c15f688:
    uStack_34 = *(undefined4 *)(extraout_r1 + 0xc);
    uStack_30 = CONCAT11(uStack_30._1_1_,*(undefined1 *)(extraout_r1 + 0x10));
    uStack_38 = *(undefined4 *)(*(int *)(extraout_r1 + 0x2c) + 0xc);
    iVar4 = FUN_0c14b590(0x10,&uStack_38,*(int *)(extraout_r1 + 0x2c),0);
    if (iVar4 == 0) {
      FUN_0c146b58(*(undefined4 *)(extraout_r1 + 0x2c));
      *(undefined4 *)(extraout_r1 + 0x2c) = 0;
      return 0;
    }
    *(int *)(extraout_r1 + 0x44) = iVar4;
    return 1;
  }
  puVar7 = *(undefined4 **)(extraout_r1 + 0xc);
  if (cVar1 == '\0') {
    uStack_44 = *puVar7;
    uStack_40 = puVar7[1];
    uStack_3c = puVar7[2];
LAB_0c15f642:
    uVar6 = uStack_3c & 0xffff;
    uVar11 = uVar6;
    if (uVar6 == 0) {
      uVar11 = uStack_40 & 0xffff;
      iVar4 = FUN_0c174ca4(uStack_44._1_1_);
      uVar11 = uVar11 * iVar4 + 7;
      uVar6 = uVar11 * 0x2000 >> 0x10;
      uVar11 = uVar11 >> 3;
    }
    uStack_3c = CONCAT22(uStack_3c._2_2_,(short)uVar6);
    iVar4 = FUN_0c16dd60(*(undefined4 *)(extraout_r1 + 0xc),*(undefined1 *)(extraout_r1 + 0x10),
                         &uStack_44);
    if (iVar4 != 0) {
      iVar21 = FUN_0c15f3f4(extraout_r1,*(undefined4 *)(iVar4 + 0x10),uVar11,uStack_44._1_1_);
      FUN_0c146b58(iVar4);
      goto LAB_0c15f672;
    }
  }
  else {
    iVar4 = FUN_0c174da0(&uStack_38,puVar7,2);
    if (iVar4 == 0) {
      iVar4 = FUN_0c15f370(extraout_r1,&uStack_38,&uStack_44);
      FUN_0c174f24(&uStack_38);
      if (iVar4 != 0) goto LAB_0c15f642;
    }
    else {
      FUN_0c175ce8(3,0x2cbdbc04,0x10c,0x2cd81a18,0x2cbdbca4,*(undefined4 *)(extraout_r1 + 0xc),iVar4
                  );
    }
  }
LAB_0c15f5b4:
  cVar1 = *(char *)(extraout_r1 + 6);
joined_r0x0c15f5b8:
  if (cVar1 == '\0') {
    FUN_0c171844();
  }
  return 0;
}


