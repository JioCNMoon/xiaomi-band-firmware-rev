// FUN_0c1c7a2c @ 0xc1c7a2c  (thumb)

int FUN_0c1c7a2c(int param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  undefined1 *puVar11;
  uint *puVar12;
  undefined2 *puVar13;
  uint uVar14;
  uint uVar15;
  ushort uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  undefined4 uVar22;
  int iVar23;
  undefined4 uVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint *puVar29;
  uint uVar30;
  int iVar31;
  uint uVar32;
  bool bVar33;
  uint uStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int aiStack_c4 [2];
  int iStack_bc;
  char cStack_b9;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined1 auStack_a4 [2];
  ushort uStack_a2;
  ushort uStack_a0;
  undefined1 uStack_9e;
  undefined1 uStack_9d;
  undefined1 auStack_9c [4];
  undefined4 uStack_98;
  ushort uStack_94;
  char cStack_92;
  char cStack_91;
  int iStack_8c;
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined2 uStack_78;
  undefined1 uStack_76;
  undefined1 uStack_75;
  undefined1 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 uStack_50;
  undefined1 uStack_4f;
  undefined2 uStack_4e;
  undefined2 uStack_4c;
  undefined2 uStack_4a;
  undefined2 uStack_48;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  uint uStack_2c;
  
  if (param_1 == 2) {
    uVar22 = param_2[1];
  }
  else {
    if (param_1 != 1) {
      uVar22 = FUN_0ca47eb0(2);
      FUN_0ca47704(0x2cbc204c,1,0x20,uVar22);
      uVar22 = FUN_0ca47eb0(2);
      FUN_0ca47ba0(uVar22,0x2cbc2070,*param_2);
      return 1;
    }
    uVar22 = 0x2cd76e14;
  }
  func_0x0c596e18(&iStack_a8,0,0x80);
  iStack_a8 = FUN_0ca284b8(uVar22,3);
  if (iStack_a8 < 0) {
    puVar7 = (undefined4 *)FUN_0ca40254();
    uVar24 = *puVar7;
    uVar8 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar8,0x2cbd86e0,uVar22,uVar24);
  }
  else {
    iVar6 = FUN_0ca27b7c(iStack_a8,0x2801,auStack_a4);
    if (iVar6 < 0) {
      puVar7 = (undefined4 *)FUN_0ca40254();
      uVar8 = *puVar7;
      uVar22 = FUN_0ca47eb0(2);
      FUN_0ca47ba0(uVar22,0x2cbc2090,uVar8);
      FUN_0ca2661c(iStack_a8);
    }
    else {
      FUN_0ca46bb8(0x2cbc20bc);
      FUN_0ca4688c(0x2cbc20c8,auStack_a4[0]);
      FUN_0ca4688c(0x2cbc20d8,uStack_a2);
      FUN_0ca4688c(0x2cbc20e8,uStack_a0);
      FUN_0ca4688c(0x2cbc20f8,uStack_9e);
      FUN_0ca4688c(0x2cbc2108,uStack_9d);
      iVar6 = FUN_0ca27b7c(iStack_a8,0x280a,0);
      if (-1 < iVar6) {
        uStack_76 = 0;
        iVar6 = FUN_0ca27b7c(iStack_a8,0x2809,&uStack_80);
        if (iVar6 < 0) {
          puVar7 = (undefined4 *)FUN_0ca40254();
          uVar8 = *puVar7;
          uVar22 = FUN_0ca47eb0(2);
          FUN_0ca47ba0(uVar22,0x2cbc2148,uVar8);
          FUN_0ca2661c(iStack_a8);
          return 1;
        }
        FUN_0ca46bb8(0x2cbc2178);
        FUN_0ca4688c(0x2cbc1fcc,uStack_80);
        FUN_0ca4688c(0x2cbc1fdc,uStack_7c);
        FUN_0ca4688c(0x2cbc1fec,uStack_78);
        FUN_0ca4688c(0x2cbc2194,uStack_76);
        FUN_0ca4688c(0x2cbc200c,uStack_75);
        FUN_0ca4688c(0x2cbc21a4,uStack_5c);
        FUN_0ca4688c(0x2cbc21b4,uStack_58);
        FUN_0ca4688c(0x2cbc21c8,uStack_54);
        FUN_0ca4688c(0x2cbc21dc,uStack_50);
        FUN_0ca4688c(0x2cbc21f0,uStack_4f);
        FUN_0ca4688c(0x2cbc2200,uStack_4e,uStack_4c,uStack_4a,uStack_48);
        FUN_0ca4688c(0x2cbc2220,uStack_3c);
        iVar6 = FUN_0ca27b7c(iStack_a8,0x280a,0xffffffff);
        if (-1 < iVar6) {
          iVar6 = FUN_0c1c7980(iStack_a8,auStack_9c);
          if (-1 < iVar6) {
            iVar6 = 0;
            uVar22 = 0;
            iStack_38 = FUN_0ca1be78(0,uStack_98,3,9,iStack_a8);
            if (iStack_38 != -1) {
              FUN_0ca4688c(0x2cbc2248);
              uVar28 = (uint)uStack_a0;
              if (iStack_8c != uVar28 * 2) {
LAB_0c1c7bc4:
                uVar30 = 0;
                iVar31 = 0;
                uStack_d4 = (uint)uStack_a2;
                uVar17 = uStack_d4 / 0xb;
                uVar10 = uVar28 / 0xb;
                puVar29 = (uint *)0x2cd76dfc;
                iStack_30 = iStack_38;
                uStack_d8 = 0;
                do {
                  uStack_d0 = uStack_d8 & 0xffff | uVar30 << 0x10;
                  uStack_cc = uStack_d4 & 0xffff | uVar28 << 0x10;
                  FUN_0ca4688c(0x2cbc22cc,iVar31,uStack_d8 & 0xffff,uVar30 & 0xffff,
                               uStack_d4 & 0xffff,uVar28 & 0xffff,iVar6,uVar22);
                  uVar16 = uStack_d0._2_2_;
                  switch(cStack_91) {
                  case '\x01':
                    uVar20 = uStack_d0 & 0xffff;
                    uVar27 = (uStack_cc & 0xffff) + uVar20;
                    iVar23 = (uint)uStack_d0._2_2_ * (uint)uStack_94 + iStack_30;
                    uVar21 = (uVar20 + 8) - (uVar20 + 7 & 0xfffffff8);
                    uVar14 = uVar27 & 7;
                    uVar32 = 0xff << (8 - uVar14 & 0xff);
                    uVar26 = 0xff >> (uVar21 & 0xff);
                    uVar15 = (iVar31 << 0x1f) >> 0x1f & 0xff;
                    uVar20 = (int)(uVar20 + 7) >> 3;
                    uVar27 = (int)uVar27 >> 3;
                    if (uStack_cc._2_2_ != 0) {
                      if (uVar27 < uVar20) {
                        iVar25 = 0;
                        uVar14 = (uint)*(byte *)(uVar20 + iVar23 + -1);
                        do {
                          uVar14 = uVar14 ^ (uVar15 ^ uVar14) & uVar26 & 0xff & uVar32 & 0xff;
                          *(char *)(uVar20 + iVar23 + -1) = (char)uVar14;
                          iVar25 = iVar25 + 1;
                        } while (iVar25 < (int)(uint)uStack_cc._2_2_);
                      }
                      else {
                        bVar3 = (byte)uVar32;
                        bVar5 = (byte)((iVar31 << 0x1f) >> 0x1f);
                        if (uVar21 == 0) {
                          if (uVar20 < uVar27) {
                            iVar25 = 0;
                            do {
                              while( true ) {
                                func_0x0c596e18(iVar23 + uVar20,uVar15,uVar27 - uVar20);
                                iVar25 = iVar25 + 1;
                                if (uVar14 == 0) break;
                                *(byte *)(iVar23 + uVar27) =
                                     *(byte *)(iVar23 + uVar27) & ~bVar3 | bVar3 & bVar5;
                                iVar23 = iVar23 + (uint)uStack_94;
                                if ((int)(uint)uStack_cc._2_2_ <= iVar25) goto LAB_0c1c81c4;
                              }
                              iVar23 = iVar23 + (uint)uStack_94;
                            } while (iVar25 < (int)(uint)uStack_cc._2_2_);
LAB_0c1c81c4:
                            uVar16 = (ushort)(uStack_d0 >> 0x10);
                          }
                          else if (uVar14 != 0) {
                            iVar25 = 0;
                            do {
                              iVar25 = iVar25 + 1;
                              *(byte *)(iVar23 + uVar27) =
                                   ~bVar3 & *(byte *)(iVar23 + uVar27) | bVar3 & bVar5;
                              iVar23 = iVar23 + (uint)uStack_94;
                            } while (iVar25 < (int)(uint)uStack_cc._2_2_);
                          }
                        }
                        else {
                          bVar4 = (byte)uVar26;
                          iVar25 = 0;
                          do {
                            *(byte *)(iVar23 + (uVar20 - 1)) =
                                 *(byte *)(iVar23 + (uVar20 - 1)) & ~bVar4 | bVar4 & bVar5;
                            if (uVar20 < uVar27) {
                              func_0x0c596e18(iVar23 + uVar20,uVar15,uVar27 - uVar20);
                            }
                            iVar25 = iVar25 + 1;
                            if (uVar14 != 0) {
                              *(byte *)(iVar23 + uVar27) =
                                   *(byte *)(iVar23 + uVar27) & ~bVar3 | bVar3 & bVar5;
                            }
                            iVar23 = iVar23 + (uint)uStack_94;
                          } while (iVar25 < (int)(uStack_cc >> 0x10));
                          uVar16 = (ushort)(uStack_d0 >> 0x10);
                        }
                      }
                    }
                    break;
                  default:
                    iVar23 = (uint)uStack_d0._2_2_ * (uint)uStack_94 + iStack_30;
                    if (uStack_cc._2_2_ != 0) {
                      iVar25 = 0;
                      do {
                        if ((uStack_cc & 0xffff) == 0) break;
                        iVar18 = 0;
                        uVar1 = *(undefined1 *)(iVar31 + 0x2cd76de8);
                        puVar11 = (undefined1 *)((uStack_d0 & 0xffff) + iVar23);
                        do {
                          *puVar11 = uVar1;
                          iVar18 = iVar18 + 1;
                          puVar11 = puVar11 + 1;
                        } while (iVar18 < (int)(uStack_cc & 0xffff));
                        iVar25 = iVar25 + 1;
                        iVar23 = iVar23 + (uint)uStack_94;
                      } while (iVar25 < (int)(uint)uStack_cc._2_2_);
                    }
                    break;
                  case '\x10':
                    iVar23 = (uint)uStack_d0._2_2_ * (uint)uStack_94 + iStack_30;
                    if (uStack_cc._2_2_ != 0) {
                      iVar25 = 0;
                      do {
                        if ((uStack_cc & 0xffff) == 0) break;
                        iVar18 = 0;
                        uVar2 = *(undefined2 *)(iVar31 * 2 + 0x2cd76df0);
                        puVar13 = (undefined2 *)(iVar23 + (uStack_d0 & 0xffff) * 2);
                        do {
                          *puVar13 = uVar2;
                          iVar18 = iVar18 + 1;
                          puVar13 = puVar13 + 1;
                        } while (iVar18 < (int)(uStack_cc & 0xffff));
                        iVar25 = iVar25 + 1;
                        iVar23 = iVar23 + (uint)uStack_94;
                      } while (iVar25 < (int)(uint)uStack_cc._2_2_);
                    }
                    break;
                  case '\x18':
                    iVar23 = (uint)uStack_d0._2_2_ * (uint)uStack_94 + iStack_30;
                    if (uStack_cc._2_2_ != 0) {
                      iVar25 = 0;
                      do {
                        if ((uStack_cc & 0xffff) == 0) break;
                        iVar18 = 0;
                        uVar26 = *puVar29;
                        iVar19 = (uStack_d0 & 0xffff) * 3 + 3 + iVar23;
                        do {
                          *(char *)(iVar19 + -3) = (char)uVar26;
                          *(char *)(iVar19 + -2) = (char)(uVar26 >> 8);
                          *(char *)(iVar19 + -1) = (char)(uVar26 >> 0x10);
                          iVar18 = iVar18 + 1;
                          iVar19 = iVar19 + 3;
                        } while (iVar18 < (int)(uStack_cc & 0xffff));
                        iVar25 = iVar25 + 1;
                        iVar23 = iVar23 + (uint)uStack_94;
                      } while (iVar25 < (int)(uint)uStack_cc._2_2_);
                    }
                    break;
                  case ' ':
                    iVar23 = (uint)uStack_d0._2_2_ * (uint)uStack_94 + iStack_30;
                    if (uStack_cc._2_2_ != 0) {
                      iVar25 = 0;
                      do {
                        if ((uStack_cc & 0xffff) == 0) break;
                        iVar18 = 0;
                        uVar26 = *puVar29;
                        puVar12 = (uint *)(iVar23 + (uStack_d0 & 0xffff) * 4);
                        do {
                          *puVar12 = uVar26 | 0xff000000;
                          iVar18 = iVar18 + 1;
                          puVar12 = puVar12 + 1;
                        } while (iVar18 < (int)(uStack_cc & 0xffff));
                        iVar25 = iVar25 + 1;
                        iVar23 = iVar23 + (uint)uStack_94;
                      } while (iVar25 < (int)(uint)uStack_cc._2_2_);
                    }
                  }
                  if (iStack_38 != iStack_30) {
                    uVar16 = (short)uStack_2c + uVar16;
                  }
                  uStack_d0 = CONCAT22(uVar16,(undefined2)uStack_d0);
                  iVar23 = FUN_0ca27b7c(iStack_a8,0x2807,&uStack_d0);
                  if (iVar23 < 0) {
                    puVar7 = (undefined4 *)FUN_0ca40254();
                    uVar24 = *puVar7;
                    uVar8 = FUN_0ca47eb0(2);
                    FUN_0ca47ba0(uVar8,0x2cbc22e8,uVar24);
                    if (iStack_8c == (uint)uStack_a0 * 2) goto LAB_0c1c80b4;
                  }
                  else if (iStack_8c == (uint)uStack_a0 * 2) {
LAB_0c1c80b4:
                    aiStack_c4[1] = 4;
                    aiStack_c4[0] = iStack_a8;
                    iVar23 = FUN_0ca28754(aiStack_c4,1,0);
                    if ((0 < iVar23) && (iStack_34 != 0)) {
                      uStack_84 = uStack_2c;
                      if (iStack_30 == iStack_38) {
                        uStack_84 = 0;
                      }
                      FUN_0ca27b7c(iStack_a8,0x2818,auStack_9c);
                      bVar33 = iStack_30 == iStack_38;
                      iStack_30 = iStack_38;
                      if (bVar33) {
                        iStack_30 = iStack_34;
                      }
                    }
                  }
                  FUN_0ca545cc(500000);
                  uStack_d4 = uStack_d4 + uVar17 * -2;
                  uVar28 = uVar28 + uVar10 * -2;
                  if ((iStack_8c == (uint)uStack_a0 * 2) && (iStack_34 != 0)) {
                    iVar25 = iStack_34;
                    iVar23 = iStack_38;
                    if (iStack_30 == iStack_38) {
                      iVar25 = iStack_30;
                      iVar23 = iStack_34;
                    }
                    func_0x0c595e30(iVar25,iVar23,(uint)uStack_a0 * (uint)uStack_94);
                  }
                  iVar31 = iVar31 + 1;
                  uStack_d8 = uStack_d8 + uVar17;
                  uVar30 = uVar30 + uVar10;
                  puVar29 = puVar29 + 1;
                  if (iVar31 == 6) {
                    FUN_0ca46bb8(0x2cbc2310);
                    FUN_0ca1c120(iStack_38,uStack_98);
                    FUN_0ca1c120(iStack_34,uStack_98);
                    FUN_0ca2661c(iStack_a8);
                    return 0;
                  }
                } while( true );
              }
              uStack_b8 = 0;
              uStack_b4 = 0;
              uStack_b0 = 0;
              uStack_ac = 0;
              aiStack_c4[0] = 0;
              aiStack_c4[1] = 0;
              iStack_bc = (uint)(byte)(cStack_92 + 1) << 0x10;
              iVar6 = FUN_0c1c7980(iStack_a8,aiStack_c4);
              if (-1 < iVar6) {
                if (cStack_b9 == cStack_91) {
                  uStack_2c = (uint)uStack_a0;
                  iVar23 = uStack_2c * uStack_94;
                  uVar22 = 0;
                  iVar6 = iVar23;
                  iVar31 = FUN_0ca1be78(0,iVar23,3,9,iStack_a8);
                  if (iVar31 == -1) {
                    uVar8 = FUN_0ca47eb0(2);
                    puVar7 = (undefined4 *)FUN_0ca40254();
                    FUN_0ca47ba0(uVar8,0x2cbc2278,*puVar7);
                    piVar9 = (int *)FUN_0ca40254();
                    if (0 < *piVar9) {
                      iVar6 = -*piVar9;
                      goto LAB_0c1c82ee;
                    }
                  }
                  else {
                    iStack_34 = iVar31;
                    uVar8 = FUN_0ca47eb0(2);
                    uVar24 = 0x2cbc2040;
                    if (iVar31 != iStack_38 + iVar23) {
                      uVar24 = 0x2cbc203c;
                    }
                    FUN_0ca47ba0(uVar8,0x2cbc2298,iStack_34,uStack_2c,iVar31 - (iStack_38 + iVar23),
                                 uVar24,iVar6,uVar22);
                  }
                  uVar28 = (uint)uStack_a0;
                  goto LAB_0c1c7bc4;
                }
                uVar22 = FUN_0ca47eb0(2);
                FUN_0ca47704(0x2cbc225c,1,0x1b,uVar22);
                iVar6 = -0x16;
              }
LAB_0c1c82ee:
              FUN_0ca1c120(iStack_38,uStack_98);
              FUN_0ca2661c(iStack_a8);
              return iVar6;
            }
            puVar7 = (undefined4 *)FUN_0ca40254(0xffffffff,0xffffffff);
            uVar8 = *puVar7;
            uVar22 = FUN_0ca47eb0(2);
            FUN_0ca47ba0(uVar22,0x2cbc2230,uVar8);
          }
          FUN_0ca2661c(iStack_a8);
          return 1;
        }
      }
      puVar7 = (undefined4 *)FUN_0ca40254();
      uVar8 = *puVar7;
      uVar22 = FUN_0ca47eb0(2);
      FUN_0ca47ba0(uVar22,0x2cbc2118,uVar8);
      FUN_0ca2661c(iStack_a8);
    }
  }
  return 1;
}


