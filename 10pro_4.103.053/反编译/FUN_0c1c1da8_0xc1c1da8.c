// FUN_0c1c1da8 @ 0xc1c1da8  (thumb)

uint FUN_0c1c1da8(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_r1;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  char cVar15;
  int iVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  int iStack_9c;
  uint uStack_98;
  int iStack_94;
  uint uStack_90;
  int iStack_8c;
  uint uStack_88;
  uint uStack_80;
  int iStack_7c;
  uint uStack_78;
  undefined1 auStack_70 [32];
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_3c;
  char cStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  
  func_0x0c596e18(&uStack_50,0,0x28);
  iVar10 = 0x200;
  iStack_34 = 0x200;
  uStack_48 = 0xffffffff;
  uStack_3c = 0x26;
  if (param_1 < 2) {
    uVar19 = FUN_0ca57fd4(0x200);
    iStack_94 = (int)uVar19;
    iStack_2c = iStack_94;
    if (iStack_94 == 0) goto LAB_0c1c2506;
    iVar13 = 0;
LAB_0c1c1fae:
    iStack_2c = (int)uVar19;
    uVar18 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),1);
    iVar11 = 0;
    iVar16 = 0;
    uStack_4c = 1;
    if (iStack_44 == 0) {
LAB_0c1c1e7c:
      iVar16 = iVar11;
      if ((iStack_40 == 0) ||
         (iVar10 = FUN_0ca27eb8((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),iVar10 * iStack_40,0,0)
         , -1 < iVar10)) {
        uVar12 = 0;
        FUN_0ca61a5c(2,&uStack_90);
        iStack_9c = 0;
        uStack_98 = 0;
        cVar15 = '\0';
        while ((cVar15 == '\0' && (uVar12 < uStack_48))) {
          uVar1 = FUN_0c1c1d34(&uStack_50);
          uVar3 = uStack_30;
          uVar2 = uStack_4c;
          if ((int)uVar1 < 0) {
            iStack_94 = iStack_2c;
            goto LAB_0c1c1ff6;
          }
          cVar15 = cStack_38;
          if (uStack_30 != 0) {
            iStack_94 = iStack_2c;
            uVar1 = 0;
            iVar10 = iStack_2c;
            do {
              iVar11 = FUN_0ca2a76c(uVar2,iVar10,uVar3 - uVar1);
              uVar1 = uVar1 + iVar11;
              iVar10 = iVar10 + iVar11;
              if (iVar11 < 0) {
                uVar4 = FUN_0ca47eb0(2);
                puVar5 = (undefined4 *)FUN_0ca40254();
                uVar6 = FUN_0ca4e8c0(*puVar5);
                FUN_0ca47ba0(uVar4,0x2cbbf544,0x2cd1b4f0,uVar6);
                uVar1 = 0xffffffff;
                goto LAB_0c1c1ff6;
              }
            } while (uVar1 < uVar3);
            uVar12 = uVar12 + 1;
            bVar17 = CARRY4(uVar3,uStack_98);
            uStack_98 = uVar3 + uStack_98;
            iStack_9c = iStack_9c + (uint)bVar17;
            cVar15 = cStack_38;
          }
        }
        FUN_0ca61a5c(2,&uStack_80);
        uVar1 = (uint)((ulonglong)uStack_80 * 1000000000);
        uVar14 = (uint)((ulonglong)uStack_90 * 1000000000);
        uVar2 = uVar1 - uStack_88;
        uVar3 = uVar2 + uStack_78;
        uVar19 = FUN_0ca9dd58(uVar3 - uVar14,
                              (((((iStack_7c * 1000000000 +
                                  (int)((ulonglong)uStack_80 * 1000000000 >> 0x20)) -
                                 ((int)uStack_88 >> 0x1f)) - (uint)(uVar1 < uStack_88)) +
                               ((int)uStack_78 >> 0x1f) + (uint)CARRY4(uVar2,uStack_78)) -
                              (iStack_8c * 1000000000 +
                              (int)((ulonglong)uStack_90 * 1000000000 >> 0x20))) -
                              (uint)(uVar3 < uVar14),1000,0);
        uVar4 = FUN_0ca47eb0(2);
        FUN_0ca47ba0(uVar4,0x2cbbf560,uStack_98,iStack_9c,uVar12,(int)uVar19);
        uVar4 = FUN_0ca47eb0(2);
        uVar18 = FUN_0ca9d3a0(uStack_98,iStack_9c);
        uVar18 = FUN_0ca9d40c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0,0x3f500000);
        uVar19 = FUN_0ca9d3a0((int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
        uVar19 = norflash_calib_magic_word_valid_4
                           ((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,0x412e8480);
        norflash_calib_magic_word_valid_4
                  ((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar19,
                   (int)((ulonglong)uVar19 >> 0x20));
        uVar6 = FUN_0ca9d9bc();
        FUN_0ca47ba0(uVar4,0x2cbbf58c,uVar6);
        uVar1 = uStack_3c & 1;
        if (uVar1 != 0) {
          iVar10 = iStack_44;
          if (iStack_44 != 0) {
            iVar10 = iStack_34 * iStack_44;
          }
          uVar12 = 0;
          uVar19 = FUN_0ca27eb8(uStack_50,extraout_r1,iVar10,0,0);
          uVar1 = (uint)uVar19;
          if (-1 < (int)uVar1) {
            cStack_38 = '\0';
            uVar1 = FUN_0ca27eb8(uStack_4c,(int)((ulonglong)uVar19 >> 0x20),0,0,0);
            if ((int)uVar1 < 0) {
              uVar4 = FUN_0ca47eb0(2);
              puVar5 = (undefined4 *)FUN_0ca40254();
              uVar6 = FUN_0ca4e8c0(*puVar5);
              FUN_0ca47ba0(uVar4,0x2cbbf5b8,0x2cd1b4f0,uVar6);
              iStack_94 = iStack_2c;
            }
            else {
              iVar10 = FUN_0ca57fd4(iStack_34);
              if (iVar10 == 0) {
                uVar1 = 0xffffffff;
                iStack_94 = iStack_2c;
              }
              else {
                do {
                  if (uStack_48 <= uVar12) {
                    iStack_94 = iStack_2c;
                    break;
                  }
                  uVar1 = FUN_0c1c1d34(&uStack_50);
                  uVar2 = uStack_30;
                  if ((int)uVar1 < 0) {
                    iStack_94 = iStack_2c;
                    goto LAB_0c1c23be;
                  }
                  uVar1 = FUN_0ca28e80(uStack_4c,iVar10,uStack_30);
                  iStack_94 = iStack_2c;
                  if (uVar2 != uVar1) {
                    iStack_94 = iStack_2c;
                    uVar4 = FUN_0ca47eb0(2);
                    if (-1 < (int)uVar1) {
                      FUN_0ca47ba0(uVar4,0x2cbbf5d8,0x2cd1b4f0,uVar1);
                      goto LAB_0c1c22a4;
                    }
                    puVar5 = (undefined4 *)FUN_0ca40254();
                    FUN_0ca47ba0(uVar4,0x2cbbf5d8,0x2cd1b4f0,*puVar5);
                    goto LAB_0c1c23be;
                  }
                  iVar11 = FUN_0ca4ed90(iStack_2c,iVar10,uVar1);
                  if (iVar11 != 0) {
                    FUN_0ca46938(auStack_70,0x20,0x2cbbf5f8,uVar12);
                    FUN_0ca42cbc(auStack_70,iStack_94,uVar1);
                    FUN_0ca46938(auStack_70,0x20,0x2cbbf60c,uVar12);
                    FUN_0ca42cbc(auStack_70,iVar10,uVar1);
                    uVar1 = 0xffffffff;
                    goto LAB_0c1c23be;
                  }
                  uVar12 = uVar12 + 1;
                } while (cStack_38 == '\0');
                if ((int)uVar1 < 0) {
LAB_0c1c23be:
                  uVar4 = FUN_0ca47eb0(2);
                  FUN_0ca47ba0(uVar4,0x2cbbf620,0x2cd1b4f0,uVar1);
                }
LAB_0c1c22a4:
                FUN_0ca57f88(iVar10);
              }
            }
            goto LAB_0c1c1ff6;
          }
          uVar4 = FUN_0ca47eb0(2);
          puVar5 = (undefined4 *)FUN_0ca40254();
          uVar6 = FUN_0ca4e8c0(*puVar5);
          FUN_0ca47ba0(uVar4,0x2cbbf598,0x2cd1b4f0,uVar6);
        }
        iStack_94 = iStack_2c;
      }
      else {
        uVar4 = FUN_0ca47eb0(2);
        puVar5 = (undefined4 *)FUN_0ca40254();
        uVar6 = FUN_0ca4e8c0(*puVar5);
        FUN_0ca47ba0(uVar4,0x2cbbf520,0x2cd1b4f0,uVar6);
        uVar1 = 0xffffffff;
      }
    }
    else {
LAB_0c1c1fc0:
      uVar1 = uStack_4c;
      iStack_2c = (int)uVar19;
      uVar19 = FUN_0ca27eb8(uStack_50,(int)((ulonglong)uVar19 >> 0x20),iVar10 * iStack_44,0,0);
      uVar18 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uVar1);
      iVar11 = iVar16;
      if (-1 < (int)uVar19) goto LAB_0c1c1e7c;
      uVar4 = FUN_0ca47eb0(2);
      puVar5 = (undefined4 *)FUN_0ca40254();
      uVar6 = FUN_0ca4e8c0(*puVar5);
      FUN_0ca47ba0(uVar4,0x2cbbf504,0x2cd1b4f0,uVar6);
      uVar1 = 0xffffffff;
    }
LAB_0c1c1ff6:
    if ((iVar16 != 0) && (uStack_4c = FUN_0ca2661c(uStack_4c), (int)uStack_4c < 0)) {
      uVar4 = FUN_0ca47eb0(2);
      puVar5 = (undefined4 *)FUN_0ca40254();
      uVar6 = FUN_0ca4e8c0(*puVar5);
      FUN_0ca47ba0(uVar4,0x2cbbf640,0x2cd1b4f0,uVar6);
    }
    if ((iVar13 == 0) || (uStack_50 = FUN_0ca2661c(uStack_50), -1 < (int)uStack_50))
    goto LAB_0c1c201a;
  }
  else {
    iVar11 = 1;
    iVar16 = 0;
    iVar13 = 0;
    bVar17 = false;
    do {
      param_2 = param_2 + 1;
      iVar10 = FUN_0ca4eea8(*param_2,0x2cbbf3bc,3);
      if (iVar10 == 0) {
        iVar13 = *param_2 + 3;
        uVar1 = uStack_3c;
        iVar10 = iStack_34;
      }
      else {
        iVar10 = FUN_0ca4eea8(*param_2,0x2cbbf3c0,3);
        if (iVar10 == 0) {
          iVar16 = *param_2 + 3;
          uVar1 = uStack_3c;
          iVar10 = iStack_34;
        }
        else {
          iVar10 = FUN_0ca4eea8(*param_2,0x2cbbf3c4,3);
          if (iVar10 == 0) {
            iVar10 = FUN_0ca4803c(*param_2 + 3);
            uVar1 = uStack_3c;
          }
          else {
            iVar10 = FUN_0ca4eea8(*param_2,0x2cbbf3c8,6);
            if (iVar10 == 0) {
              uStack_48 = FUN_0ca4803c(*param_2 + 6);
              uVar1 = uStack_3c;
              iVar10 = iStack_34;
            }
            else {
              iVar10 = FUN_0ca4eea8(*param_2,0x2cbbf3d0,5);
              if (iVar10 == 0) {
                iStack_44 = FUN_0ca4803c(*param_2 + 5);
                uVar1 = uStack_3c;
                iVar10 = iStack_34;
              }
              else {
                iVar10 = FUN_0ca4eea8(*param_2,0x2cbbf3d8,5);
                if (iVar10 == 0) {
                  iStack_40 = FUN_0ca4803c(*param_2 + 5);
                  uVar1 = uStack_3c;
                  iVar10 = iStack_34;
                }
                else {
                  iVar10 = FUN_0ca4eea8(*param_2,0x2cc106ec,6);
                  if (iVar10 == 0) {
                    uVar1 = uStack_3c | 1;
                    iVar10 = iStack_34;
                  }
                  else {
                    iVar10 = FUN_0ca4eea8(*param_2,0x2cbbf3e0,5);
                    if (iVar10 == 0) {
                      iVar10 = *param_2 + 5;
                      do {
                        iVar7 = FUN_0ca4edf8(iVar10,0x2c);
                        if (iVar7 == 0) {
                          iVar9 = func_0x0c5975d8(iVar10);
                        }
                        else {
                          iVar9 = iVar7 - iVar10;
                        }
                        if (iVar9 != 7) {
LAB_0c1c23a4:
                          uVar4 = FUN_0ca47eb0(2);
                          FUN_0ca47ba0(uVar4,0x2cbbf3f8,0x2cd1b4f0,iVar9,iVar10);
                          return 0xffffffff;
                        }
                        iVar8 = FUN_0ca4ed90(iVar10,0x2cbbf3e8,7);
                        if (iVar8 == 0) {
                          uStack_3c = uStack_3c & 0xffffffdf;
                        }
                        else {
                          iVar8 = FUN_0ca4ed90(iVar10,0x2cbbf3f0,7);
                          if (iVar8 != 0) goto LAB_0c1c23a4;
                          uStack_3c = uStack_3c & 0xffffffdb;
                        }
                        uVar1 = uStack_3c;
                        iVar10 = iStack_34;
                        if (iVar7 == 0) goto joined_r0x0c1c1df4;
                        iVar10 = iVar7 + 1;
                      } while( true );
                    }
                    iVar10 = func_0x0c597140(*param_2,0x2cbc54a0);
                    if (iVar10 != 0) goto LAB_0c1c2478;
                    bVar17 = true;
                    uVar1 = uStack_3c;
                    iVar10 = iStack_34;
                  }
                }
              }
            }
          }
        }
      }
joined_r0x0c1c1df4:
      iVar11 = iVar11 + 1;
      uStack_3c = uVar1;
      iStack_34 = iVar10;
    } while (param_1 != iVar11);
    if (bVar17) {
      uVar4 = FUN_0ca47eb0(1);
      FUN_0ca47704(0x2cbbf418,1,7,uVar4);
      FUN_0ca47ba0(uVar4,0x2cbbf420,0x2cd1b4f0);
      return 0;
    }
    if ((int)(uVar1 << 0x1f) < 0) {
      if ((iVar13 == 0) || (iVar16 == 0)) {
        uVar4 = FUN_0ca47eb0(2);
        uVar6 = FUN_0ca4e8c0(0x16);
        FUN_0ca47ba0(uVar4,0x2cbbf4ac,0x2cd1b4f0,uVar6);
LAB_0c1c2478:
        uVar4 = FUN_0ca47eb0(2);
        FUN_0ca47704(0x2cbbf418,1,7,uVar4);
        FUN_0ca47ba0(uVar4,0x2cbbf420,0x2cd1b4f0);
        return 0xffffffff;
      }
      iStack_94 = FUN_0ca57fd4(iVar10);
      iStack_2c = iStack_94;
      if (iStack_94 == 0) {
LAB_0c1c2506:
        uVar4 = FUN_0ca47eb0(2);
        puVar5 = (undefined4 *)FUN_0ca40254();
        uVar6 = FUN_0ca4e8c0(*puVar5);
        FUN_0ca47ba0(uVar4,0x2cbbf4c8,0x2cd1b4f0,uVar6);
        return 0xffffffff;
      }
      uStack_50 = FUN_0ca284b8(iVar13,1);
      if ((int)uStack_50 < 0) {
LAB_0c1c1f58:
        uVar4 = FUN_0ca47eb0(2);
        puVar5 = (undefined4 *)FUN_0ca40254();
        uVar6 = FUN_0ca4e8c0(*puVar5);
        FUN_0ca47ba0(uVar4,0x2cbbf4e4,0x2cd1b4f0,iVar13,uVar6);
        FUN_0ca57f88(iStack_94);
        return 0xffffffff;
      }
      uVar18 = FUN_0ca284b8(iVar16,uVar1,0x1a4);
      uStack_4c = (uint)uVar18;
      if ((int)uStack_4c < 0) {
        uVar4 = FUN_0ca47eb0(2);
        puVar5 = (undefined4 *)FUN_0ca40254();
        uVar6 = FUN_0ca4e8c0(*puVar5);
        FUN_0ca47ba0(uVar4,0x2cbbf4e4,0x2cd1b4f0,iVar16,uVar6);
        goto LAB_0c1c24dc;
      }
LAB_0c1c1e74:
      uVar19 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),iStack_2c);
      uStack_4c = (uint)uVar18;
      iVar11 = iVar16;
      if (iStack_44 != 0) goto LAB_0c1c1fc0;
      goto LAB_0c1c1e7c;
    }
    uVar19 = FUN_0ca57fd4(iVar10);
    iStack_94 = (int)uVar19;
    iStack_2c = iStack_94;
    if (iStack_94 == 0) goto LAB_0c1c2506;
    if (iVar13 != 0) {
      uVar18 = FUN_0ca284b8(iVar13,1);
      uVar19 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),iStack_2c);
      uStack_50 = (uint)uVar18;
      if ((int)uStack_50 < 0) goto LAB_0c1c1f58;
    }
    iStack_2c = (int)uVar19;
    if (iVar16 == 0) goto LAB_0c1c1fae;
    uVar18 = FUN_0ca284b8(iVar16,uVar1,0x1a4);
    uStack_4c = (uint)uVar18;
    if (-1 < (int)uStack_4c) goto LAB_0c1c1e74;
    uVar4 = FUN_0ca47eb0(2);
    puVar5 = (undefined4 *)FUN_0ca40254();
    uVar6 = FUN_0ca4e8c0(*puVar5);
    FUN_0ca47ba0(uVar4,0x2cbbf4e4,0x2cd1b4f0,iVar16,uVar6);
    if (iVar13 == 0) goto LAB_0c1c24ea;
LAB_0c1c24dc:
    uStack_50 = FUN_0ca2661c(uStack_50);
    if (-1 < (int)uStack_50) {
LAB_0c1c24ea:
      FUN_0ca57f88(iStack_94);
      return 0xffffffff;
    }
    uVar1 = 0xffffffff;
  }
  uVar4 = FUN_0ca47eb0(2);
  puVar5 = (undefined4 *)FUN_0ca40254();
  uVar6 = FUN_0ca4e8c0(*puVar5);
  FUN_0ca47ba0(uVar4,0x2cbbf660,0x2cd1b4f0,uVar6);
LAB_0c1c201a:
  FUN_0ca57f88(iStack_94);
  if ((-1 < (int)uVar1) && (uVar1 = uStack_4c, -1 < (int)uStack_4c)) {
    return uStack_50;
  }
  return uVar1;
}


