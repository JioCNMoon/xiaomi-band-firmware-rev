// FUN_0c15f598 @ 0xc15f598  (thumb)

int FUN_0c15f598(undefined4 param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  byte *pbVar16;
  byte *pbVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  byte bVar21;
  int iStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  ushort uStack_3c;
  
  cVar1 = *(char *)(param_2 + 0x10);
  if (-1 < (int)((uint)*(ushort *)(param_2 + 0x22) << 0x1c)) {
    if (cVar1 != '\0') {
      if (cVar1 == '\x01') {
        uVar11 = *(undefined4 *)(param_2 + 0xc);
        uVar12 = (uint)*(ushort *)(param_2 + 0x26);
        uVar18 = (uint)*(ushort *)(param_2 + 0x24);
        iVar4 = FUN_0c174da0(&uStack_50,uVar11,2);
        if (iVar4 != 0) {
          FUN_0c175ce8(3,0x2cbdbc04,0x131,0x2cd819bc,0x2cbdbcc0,uVar11);
          cVar1 = *(char *)(param_2 + 6);
          goto joined_r0x0c15f5b8;
        }
        iVar4 = FUN_0c15f370(param_2,&uStack_50,&uStack_44);
        if ((iVar4 != 0) && (iVar4 = FUN_0c1468f8(0x20101424,uVar18,uVar12,10,0), iVar4 != 0)) {
          FUN_0c146c64(iVar4,0);
          uVar13 = (uint)uStack_3c;
          if (uVar13 == 0) {
            iVar5 = FUN_0c174ca4(uStack_44._1_1_);
            uVar13 = (uStack_40 & 0xffff) * iVar5 + 7 >> 3;
          }
          uVar2 = *(ushort *)(iVar4 + 8);
          *(int *)(param_2 + 0x2c) = iVar4;
          uVar14 = (uStack_44 >> 8 & 0xff) - 7 & 0xff;
          pbVar8 = *(byte **)(iVar4 + 0x10);
          if (uVar14 < 4) {
            iStack_58 = 0;
            iVar19 = *(int *)(uVar14 * 4 + 0x2cd819ac);
            iVar20 = iVar19 * 4;
            iVar5 = FUN_0c174f6c(&uStack_50,pbVar8,iVar20,&iStack_58);
            if ((iVar5 == 0) && (iVar20 == iStack_58)) {
              if (*(char *)(param_2 + 5) != '\0') {
                iVar5 = iVar19 + -1;
                pbVar6 = pbVar8;
                if (iVar19 != 0) {
                  do {
                    bVar21 = pbVar6[3];
                    if (bVar21 != 0xff) {
                      if (bVar21 == 0) {
                        FUN_0c17a1f8(pbVar6,0,4);
                      }
                      else {
                        pbVar6[2] = (byte)((uint)((int)(short)(ushort)pbVar6[2] *
                                                 (int)(short)(ushort)bVar21) >> 8);
                        pbVar6[1] = (byte)((uint)((int)(short)(ushort)pbVar6[1] *
                                                 (int)(short)(ushort)bVar21) >> 8);
                        *pbVar6 = (byte)((uint)((int)(short)(ushort)*pbVar6 *
                                               (int)(short)(ushort)bVar21) >> 8);
                      }
                    }
                    iVar5 = iVar5 + -1;
                    pbVar6 = pbVar6 + 4;
                  } while (iVar5 != -1);
                }
                *(ushort *)(iVar4 + 2) = *(ushort *)(iVar4 + 2) | 1;
              }
              pbVar6 = (byte *)FUN_0c17a2c4(uVar13);
              if (pbVar6 != (byte *)0x0) {
                if (uVar12 != 0) {
                  pbVar8 = pbVar8 + uVar18 + 0x400;
                  uVar14 = 0;
                  do {
                    uStack_54 = 0;
                    iVar5 = FUN_0c174f6c(&uStack_50,pbVar6,uVar13,&uStack_54);
                    if ((iVar5 != 0) || (uVar13 != uStack_54)) {
                      FUN_0c175ce8(3,0x2cbdbc04,0x170,0x2cd819bc,0x2cbdbd34,uVar11,uVar14,uVar13,
                                   uStack_54);
                      FUN_0c17a334(pbVar6);
                      goto LAB_0c15f892;
                    }
                    uVar9 = uStack_44 >> 8 & 0xff;
                    switch(uVar9) {
                    case 7:
                      iVar5 = 1;
                      uVar9 = 7;
                      bVar21 = 1;
                      break;
                    case 8:
                      bVar21 = 3;
                      uVar9 = 6;
                      iVar5 = 2;
                      break;
                    case 9:
                      uVar9 = 4;
                      bVar21 = 0xf;
                      iVar5 = 4;
                      break;
                    case 10:
                      FUN_0c17a1e8(pbVar8 + -uVar18,pbVar6,uVar18);
                      goto LAB_0c15f944;
                    default:
                      FUN_0c175ce8(3,0x2cbdbc04,0x86,0x2cd819d0,0x2cbdbd68,0x2cbbcec4,uVar9);
                      iVar4 = FUN_0c173b98();
                      return iVar4;
                    }
                    if (uVar18 != 0) {
                      pbVar10 = pbVar6;
                      pbVar16 = pbVar8 + -uVar18;
                      do {
                        uVar15 = (uint)(char)((char)uVar9 - (char)iVar5);
                        pbVar17 = pbVar16 + 1;
                        *pbVar16 = bVar21 & (byte)((int)(uint)*pbVar10 >> (uVar9 & 0xff));
                        uVar9 = uVar15;
                        if ((int)uVar15 < 0) {
                          pbVar10 = pbVar10 + 1;
                          uVar9 = 8 - iVar5;
                        }
                        pbVar16 = pbVar17;
                      } while (pbVar17 != pbVar8);
                    }
LAB_0c15f944:
                    uVar14 = uVar14 + 1;
                    pbVar8 = pbVar8 + uVar2;
                  } while (uVar12 != uVar14);
                }
                FUN_0c17a334(pbVar6);
                FUN_0c174f24(&uStack_50);
                if (*(char *)(param_2 + 6) != '\0') {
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
              FUN_0c175ce8(3,0x2cbdbc04,0x158,0x2cd819bc,0x2cbdbcf4,uVar11,iVar20,iStack_58);
            }
          }
          else {
            FUN_0c175ce8(3,0x2cbdbc04,0x14e,0x2cd819bc,0x2cbdbcd0,uVar11,0);
          }
LAB_0c15f892:
          FUN_0c174f24(&uStack_50);
          FUN_0c146b58(iVar4);
          cVar1 = *(char *)(param_2 + 6);
          *(undefined4 *)(param_2 + 0x2c) = 0;
          goto joined_r0x0c15f5b8;
        }
        FUN_0c174f24(&uStack_50);
      }
      goto LAB_0c15f5b4;
    }
    iVar4 = *(int *)(param_2 + 0xc);
    uVar12 = (uint)*(ushort *)(iVar4 + 8);
    if (uVar12 == 0) {
      uVar2 = *(ushort *)(iVar4 + 4);
      iVar5 = FUN_0c174ca4(*(undefined1 *)(iVar4 + 1));
      uVar12 = (int)(iVar5 * (uint)uVar2 + 7) >> 3;
    }
    iVar5 = FUN_0c146714(&uStack_44,*(undefined2 *)(iVar4 + 4),*(undefined2 *)(iVar4 + 6),
                         *(undefined1 *)(iVar4 + 1),uVar12,*(undefined4 *)(iVar4 + 0x10),
                         *(undefined4 *)(iVar4 + 0xc));
    if (iVar5 != 1) {
      if (*(char *)(param_2 + 6) == '\0') {
        FUN_0c171844();
        return iVar5;
      }
      return iVar5;
    }
    uVar18 = (uint)uStack_3c;
    uStack_44 = CONCAT22(*(undefined2 *)(iVar4 + 2),(undefined2)uStack_44);
    uVar12 = uStack_44;
    uVar11 = *(undefined4 *)(*(int *)(param_2 + 0xc) + 0x10);
    if (uVar18 == 0) {
      uVar3 = uStack_44._1_1_;
      uStack_44 = uVar12;
      iVar4 = FUN_0c174ca4(uVar3);
      uVar18 = (uStack_40 & 0xffff) * iVar4 + 7 >> 3;
    }
    iVar5 = FUN_0c15f3f4(param_2,uVar11,uVar18,uStack_44._1_1_);
LAB_0c15f672:
    if (*(char *)(param_2 + 6) != '\0') {
      return iVar5;
    }
    iVar4 = FUN_0c171844();
    if (iVar4 == 0) {
      return iVar5;
    }
    if (iVar5 != 1) {
      return iVar5;
    }
LAB_0c15f688:
    uStack_40 = *(undefined4 *)(param_2 + 0xc);
    uStack_3c = CONCAT11(uStack_3c._1_1_,*(undefined1 *)(param_2 + 0x10));
    uStack_44 = *(undefined4 *)(*(int *)(param_2 + 0x2c) + 0xc);
    iVar4 = FUN_0c14b590(param_1,&uStack_44,*(int *)(param_2 + 0x2c),0);
    if (iVar4 == 0) {
      FUN_0c146b58(*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 0x2c) = 0;
      return 0;
    }
    *(int *)(param_2 + 0x44) = iVar4;
    return 1;
  }
  puVar7 = *(undefined4 **)(param_2 + 0xc);
  if (cVar1 == '\0') {
    uStack_50 = *puVar7;
    uStack_4c = puVar7[1];
    uStack_48 = puVar7[2];
LAB_0c15f642:
    uVar18 = uStack_48 & 0xffff;
    uVar12 = uVar18;
    if (uVar18 == 0) {
      uVar12 = uStack_4c & 0xffff;
      iVar4 = FUN_0c174ca4(uStack_50._1_1_);
      uVar12 = uVar12 * iVar4 + 7;
      uVar18 = uVar12 * 0x2000 >> 0x10;
      uVar12 = uVar12 >> 3;
    }
    uStack_48 = CONCAT22(uStack_48._2_2_,(short)uVar18);
    iVar4 = FUN_0c16dd60(*(undefined4 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0x10),&uStack_50);
    if (iVar4 != 0) {
      iVar5 = FUN_0c15f3f4(param_2,*(undefined4 *)(iVar4 + 0x10),uVar12,uStack_50._1_1_);
      FUN_0c146b58(iVar4);
      goto LAB_0c15f672;
    }
  }
  else {
    iVar4 = FUN_0c174da0(&uStack_44,puVar7,2);
    if (iVar4 == 0) {
      iVar4 = FUN_0c15f370(param_2,&uStack_44,&uStack_50);
      FUN_0c174f24(&uStack_44);
      if (iVar4 != 0) goto LAB_0c15f642;
    }
    else {
      FUN_0c175ce8(3,0x2cbdbc04,0x10c,0x2cd81a18,0x2cbdbca4,*(undefined4 *)(param_2 + 0xc),iVar4);
    }
  }
LAB_0c15f5b4:
  cVar1 = *(char *)(param_2 + 6);
joined_r0x0c15f5b8:
  if (cVar1 == '\0') {
    FUN_0c171844();
  }
  return 0;
}


