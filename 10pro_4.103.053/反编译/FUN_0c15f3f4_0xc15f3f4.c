// FUN_0c15f3f4 @ 0xc15f3f4  (thumb)

int FUN_0c15f3f4(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  ushort uVar2;
  undefined1 uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  int extraout_r1;
  undefined4 *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  int iVar18;
  int iVar19;
  byte bVar20;
  undefined4 uVar21;
  bool bVar22;
  int iStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  uint uStack_80;
  uint uStack_7c;
  undefined4 uStack_78;
  uint uStack_74;
  ushort uStack_70;
  int iStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  uint uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  iStack_40 = 0;
  uVar15 = (uint)*(ushort *)(param_1 + 0x24);
  uVar16 = (uint)*(ushort *)(param_1 + 0x26);
  iStack_2c = param_3;
  iVar4 = FUN_0c1468f8(0x20101424,uVar15,uVar16,10);
  if (iVar4 == 0) {
    return 0;
  }
  FUN_0c146c64(iVar4,0);
  *(int *)(param_1 + 0x2c) = iVar4;
  uStack_30 = (uint)*(ushort *)(iVar4 + 8);
  uVar10 = param_4 - 7U & 0xff;
  iVar19 = *(int *)(iVar4 + 0x10);
  if (uVar10 < 4) {
    iStack_38 = *(int *)(uVar10 * 4 + 0x2cd819ac);
    uStack_34 = iStack_38 << 2;
    FUN_0c17a1e8(iVar19,param_2);
    uVar10 = uStack_34;
    if (*(char *)(param_1 + 5) != '\0') {
      if (iStack_38 != 0) {
        iVar11 = iVar19 + 4;
        iVar18 = iStack_38 + -1;
        iStack_38 = iVar4;
        uStack_34 = uVar15;
        do {
          while (bVar20 = *(byte *)(iVar11 + -1), bVar20 == 0xff) {
LAB_0c15f4a4:
            bVar22 = iVar18 == 0;
            iVar11 = iVar11 + 4;
            iVar18 = iVar18 + -1;
            iVar4 = iStack_38;
            uVar15 = uStack_34;
            if (bVar22) goto LAB_0c15f4d2;
          }
          if (bVar20 != 0) {
            *(char *)(iVar11 + -2) =
                 (char)((uint)((int)(short)(ushort)*(byte *)(iVar11 + -2) *
                              (int)(short)(ushort)bVar20) >> 8);
            *(char *)(iVar11 + -3) =
                 (char)((uint)((int)(short)(ushort)*(byte *)(iVar11 + -3) *
                              (int)(short)(ushort)bVar20) >> 8);
            *(char *)(iVar11 + -4) =
                 (char)((uint)((int)(short)(ushort)*(byte *)(iVar11 + -4) *
                              (int)(short)(ushort)bVar20) >> 8);
            goto LAB_0c15f4a4;
          }
          FUN_0c17a1f8(iVar11 + -4,0,4);
          bVar22 = iVar18 != 0;
          iVar11 = iVar11 + 4;
          iVar18 = iVar18 + -1;
          iVar4 = iStack_38;
          uVar15 = uStack_34;
        } while (bVar22);
      }
LAB_0c15f4d2:
      *(ushort *)(iVar4 + 2) = *(ushort *)(iVar4 + 2) | 1;
    }
    pbVar17 = (byte *)(param_2 + uVar10);
    if (uVar16 != 0) {
      uVar10 = 0;
      pbVar14 = (byte *)(iVar19 + uVar15 + 0x400);
      do {
        if (param_4 == 9) {
          uVar6 = 4;
          bVar20 = 0xf;
          uVar13 = uVar6;
LAB_0c15f506:
          if (uVar15 != 0) {
            pbVar8 = pbVar14 + -uVar15;
            pbVar9 = pbVar17;
            do {
              uVar12 = (uint)(char)((char)uVar13 - (char)uVar6);
              pbVar5 = pbVar8 + 1;
              *pbVar8 = bVar20 & (byte)((int)(uint)*pbVar9 >> (uVar13 & 0xff));
              uVar13 = uVar12;
              if ((int)uVar12 < 0) {
                pbVar9 = pbVar9 + 1;
                uVar13 = 8 - uVar6;
              }
              pbVar8 = pbVar5;
            } while (pbVar14 != pbVar5);
          }
        }
        else {
          if (param_4 != 10) {
            if (param_4 == 8) {
              bVar20 = 3;
              uVar6 = 2;
              uVar13 = 6;
            }
            else {
              bVar20 = 1;
              uVar6 = 1;
              uVar13 = 7;
            }
            goto LAB_0c15f506;
          }
          FUN_0c17a1e8(pbVar14 + -uVar15,pbVar17,uVar15);
        }
        uVar10 = uVar10 + 1;
        pbVar17 = pbVar17 + iStack_2c;
        pbVar14 = pbVar14 + uStack_30;
      } while (uVar16 != uVar10);
    }
    return 1;
  }
  iStack_40 = 0x2cbda4e4;
  iStack_3c = 0x2cbdbc90;
  FUN_0c175ce8(3,0x2cbdbc04,0xc0,0x2cd819ec);
  uVar21 = 0xc15f57f;
  FUN_0c173b98();
  iStack_58 = iStack_3c + 0x2cbdbc90;
  iStack_4c = iStack_3c;
  uStack_54 = 0x2cbdbc90;
  cVar1 = *(char *)(extraout_r1 + 0x10);
  uStack_50 = uVar15;
  uStack_48 = uVar16;
  iStack_44 = param_1;
  iStack_40 = param_2;
  iStack_3c = iVar19;
  iStack_38 = uVar21;
  if (-1 < (int)((uint)*(ushort *)(extraout_r1 + 0x22) << 0x1c)) {
    if (cVar1 != '\0') {
      if (cVar1 == '\x01') {
        uVar21 = *(undefined4 *)(extraout_r1 + 0xc);
        uVar15 = (uint)*(ushort *)(extraout_r1 + 0x26);
        uVar16 = (uint)*(ushort *)(extraout_r1 + 0x24);
        iVar4 = FUN_0c174da0(&uStack_84,uVar21,2);
        if (iVar4 != 0) {
          FUN_0c175ce8(3,0x2cbdbc04,0x131,0x2cd819bc,0x2cbdbcc0,uVar21);
          cVar1 = *(char *)(extraout_r1 + 6);
          goto joined_r0x0c15f5b8;
        }
        iVar4 = FUN_0c15f370(extraout_r1,&uStack_84,&uStack_78);
        if ((iVar4 != 0) && (iVar4 = FUN_0c1468f8(0x20101424,uVar16,uVar15,10,0), iVar4 != 0)) {
          FUN_0c146c64(iVar4,0);
          uVar10 = (uint)uStack_70;
          if (uVar10 == 0) {
            iVar19 = FUN_0c174ca4(uStack_78._1_1_);
            uVar10 = (uStack_74 & 0xffff) * iVar19 + 7 >> 3;
          }
          uVar2 = *(ushort *)(iVar4 + 8);
          *(int *)(extraout_r1 + 0x2c) = iVar4;
          uVar13 = (uStack_78 >> 8 & 0xff) - 7 & 0xff;
          pbVar17 = *(byte **)(iVar4 + 0x10);
          if (uVar13 < 4) {
            iStack_8c = 0;
            iVar18 = *(int *)(uVar13 * 4 + 0x2cd819ac);
            iVar11 = iVar18 * 4;
            iVar19 = FUN_0c174f6c(&uStack_84,pbVar17,iVar11,&iStack_8c);
            if ((iVar19 == 0) && (iVar11 == iStack_8c)) {
              if (*(char *)(extraout_r1 + 5) != '\0') {
                iVar19 = iVar18 + -1;
                pbVar14 = pbVar17;
                if (iVar18 != 0) {
                  do {
                    bVar20 = pbVar14[3];
                    if (bVar20 != 0xff) {
                      if (bVar20 == 0) {
                        FUN_0c17a1f8(pbVar14,0,4);
                      }
                      else {
                        pbVar14[2] = (byte)((uint)((int)(short)(ushort)pbVar14[2] *
                                                  (int)(short)(ushort)bVar20) >> 8);
                        pbVar14[1] = (byte)((uint)((int)(short)(ushort)pbVar14[1] *
                                                  (int)(short)(ushort)bVar20) >> 8);
                        *pbVar14 = (byte)((uint)((int)(short)(ushort)*pbVar14 *
                                                (int)(short)(ushort)bVar20) >> 8);
                      }
                    }
                    iVar19 = iVar19 + -1;
                    pbVar14 = pbVar14 + 4;
                  } while (iVar19 != -1);
                }
                *(ushort *)(iVar4 + 2) = *(ushort *)(iVar4 + 2) | 1;
              }
              pbVar14 = (byte *)FUN_0c17a2c4(uVar10);
              if (pbVar14 != (byte *)0x0) {
                if (uVar15 != 0) {
                  pbVar17 = pbVar17 + uVar16 + 0x400;
                  uVar13 = 0;
                  do {
                    uStack_88 = 0;
                    iVar19 = FUN_0c174f6c(&uStack_84,pbVar14,uVar10,&uStack_88);
                    if ((iVar19 != 0) || (uVar10 != uStack_88)) {
                      FUN_0c175ce8(3,0x2cbdbc04,0x170,0x2cd819bc,0x2cbdbd34,uVar21,uVar13,uVar10,
                                   uStack_88);
                      FUN_0c17a334(pbVar14);
                      goto LAB_0c15f892;
                    }
                    uVar6 = uStack_78 >> 8 & 0xff;
                    switch(uVar6) {
                    case 7:
                      iVar19 = 1;
                      uVar6 = 7;
                      bVar20 = 1;
                      break;
                    case 8:
                      bVar20 = 3;
                      uVar6 = 6;
                      iVar19 = 2;
                      break;
                    case 9:
                      uVar6 = 4;
                      bVar20 = 0xf;
                      iVar19 = 4;
                      break;
                    case 10:
                      FUN_0c17a1e8(pbVar17 + -uVar16,pbVar14,uVar16);
                      goto code_r0x0c15f944;
                    default:
                      FUN_0c175ce8(3,0x2cbdbc04,0x86,0x2cd819d0,0x2cbdbd68,0x2cbbcec4,uVar6);
                      iVar4 = FUN_0c173b98();
                      return iVar4;
                    }
                    if (uVar16 != 0) {
                      pbVar8 = pbVar14;
                      pbVar9 = pbVar17 + -uVar16;
                      do {
                        uVar12 = (uint)(char)((char)uVar6 - (char)iVar19);
                        pbVar5 = pbVar9 + 1;
                        *pbVar9 = bVar20 & (byte)((int)(uint)*pbVar8 >> (uVar6 & 0xff));
                        uVar6 = uVar12;
                        if ((int)uVar12 < 0) {
                          pbVar8 = pbVar8 + 1;
                          uVar6 = 8 - iVar19;
                        }
                        pbVar9 = pbVar5;
                      } while (pbVar5 != pbVar17);
                    }
code_r0x0c15f944:
                    uVar13 = uVar13 + 1;
                    pbVar17 = pbVar17 + uVar2;
                  } while (uVar15 != uVar13);
                }
                FUN_0c17a334(pbVar14);
                FUN_0c174f24(&uStack_84);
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
              FUN_0c175ce8(3,0x2cbdbc04,0x158,0x2cd819bc,0x2cbdbcf4,uVar21,iVar11,iStack_8c);
            }
          }
          else {
            FUN_0c175ce8(3,0x2cbdbc04,0x14e,0x2cd819bc,0x2cbdbcd0,uVar21,0);
          }
LAB_0c15f892:
          FUN_0c174f24(&uStack_84);
          FUN_0c146b58(iVar4);
          cVar1 = *(char *)(extraout_r1 + 6);
          *(undefined4 *)(extraout_r1 + 0x2c) = 0;
          goto joined_r0x0c15f5b8;
        }
        FUN_0c174f24(&uStack_84);
      }
      goto LAB_0c15f5b4;
    }
    iVar4 = *(int *)(extraout_r1 + 0xc);
    uVar15 = (uint)*(ushort *)(iVar4 + 8);
    if (uVar15 == 0) {
      uVar2 = *(ushort *)(iVar4 + 4);
      iVar19 = FUN_0c174ca4(*(undefined1 *)(iVar4 + 1));
      uVar15 = (int)(iVar19 * (uint)uVar2 + 7) >> 3;
    }
    iVar19 = FUN_0c146714(&uStack_78,*(undefined2 *)(iVar4 + 4),*(undefined2 *)(iVar4 + 6),
                          *(undefined1 *)(iVar4 + 1),uVar15,*(undefined4 *)(iVar4 + 0x10),
                          *(undefined4 *)(iVar4 + 0xc));
    if (iVar19 != 1) {
      if (*(char *)(extraout_r1 + 6) == '\0') {
        FUN_0c171844();
        return iVar19;
      }
      return iVar19;
    }
    uVar16 = (uint)uStack_70;
    uStack_78 = CONCAT22(*(undefined2 *)(iVar4 + 2),(undefined2)uStack_78);
    uVar15 = uStack_78;
    uVar21 = *(undefined4 *)(*(int *)(extraout_r1 + 0xc) + 0x10);
    if (uVar16 == 0) {
      uVar3 = uStack_78._1_1_;
      uStack_78 = uVar15;
      iVar4 = FUN_0c174ca4(uVar3);
      uVar16 = (uStack_74 & 0xffff) * iVar4 + 7 >> 3;
    }
    iVar19 = FUN_0c15f3f4(extraout_r1,uVar21,uVar16,uStack_78._1_1_);
LAB_0c15f672:
    if (*(char *)(extraout_r1 + 6) != '\0') {
      return iVar19;
    }
    iVar4 = FUN_0c171844();
    if (iVar4 == 0) {
      return iVar19;
    }
    if (iVar19 != 1) {
      return iVar19;
    }
LAB_0c15f688:
    uStack_74 = *(undefined4 *)(extraout_r1 + 0xc);
    uStack_70 = CONCAT11(uStack_70._1_1_,*(undefined1 *)(extraout_r1 + 0x10));
    uStack_78 = *(undefined4 *)(*(int *)(extraout_r1 + 0x2c) + 0xc);
    iVar4 = FUN_0c14b590(0x10,&uStack_78,*(int *)(extraout_r1 + 0x2c),0);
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
    uStack_84 = *puVar7;
    uStack_80 = puVar7[1];
    uStack_7c = puVar7[2];
LAB_0c15f642:
    uVar16 = uStack_7c & 0xffff;
    uVar15 = uVar16;
    if (uVar16 == 0) {
      uVar15 = uStack_80 & 0xffff;
      iVar4 = FUN_0c174ca4(uStack_84._1_1_);
      uVar15 = uVar15 * iVar4 + 7;
      uVar16 = uVar15 * 0x2000 >> 0x10;
      uVar15 = uVar15 >> 3;
    }
    uStack_7c = CONCAT22(uStack_7c._2_2_,(short)uVar16);
    iVar4 = FUN_0c16dd60(*(undefined4 *)(extraout_r1 + 0xc),*(undefined1 *)(extraout_r1 + 0x10),
                         &uStack_84);
    if (iVar4 != 0) {
      iVar19 = FUN_0c15f3f4(extraout_r1,*(undefined4 *)(iVar4 + 0x10),uVar15,uStack_84._1_1_);
      FUN_0c146b58(iVar4);
      goto LAB_0c15f672;
    }
  }
  else {
    iVar4 = FUN_0c174da0(&uStack_78,puVar7,2);
    if (iVar4 == 0) {
      iVar4 = FUN_0c15f370(extraout_r1,&uStack_78,&uStack_84);
      FUN_0c174f24(&uStack_78);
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


