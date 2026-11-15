//  @ 0xc21dac8  (thumb)

void FUN_0c21dac8(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  ushort *puVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint unaff_r10;
  uint uVar15;
  bool bVar16;
  undefined8 uVar17;
  uint uStack_38;
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    func_0x0c06b0e8(3,0x2c69b212,0x2c6ea7f5,0x2c69b9a5);
  }
  else {
    uRam200cad9c = *(undefined4 *)(param_3 + 0x10);
    iRam200caccc = param_3;
    uVar4 = func_0x0c0645e0();
    func_0x0c4340b0(param_2,uVar4,1,0);
    func_0x0c1c2eea(param_2,0x5e,0);
    func_0x0c1c2efa(param_2,0x20,0);
    func_0x0c434f50(param_2,10);
    func_0x0c43401c(param_2,0x3f);
    func_0x0c1c96c0(param_2,4);
    func_0x0c1c96dc(param_2,2,0);
    uStack_38 = 0;
    do {
      uVar12 = 1 << (uStack_38 & 0xff);
      if ((uVar12 & 0x7c00) != 0) {
        iVar5 = func_0x0c1bef90(0x2c69c1e0,param_2);
        func_0x0c1be908();
        func_0x0c1bba44(iVar5,2);
        func_0x0c1c1158(iVar5,&UNK_0c296ba1,4,uVar12);
        puVar6 = (ushort *)func_0x0c3e3540(uVar12 & 0xffff);
        if (puVar6 == (ushort *)0x0) {
          uVar10 = 0x2c69bd96;
          uVar4 = 0x2c69b240;
LAB_0c21db8a:
          func_0x0c06b0e8(4,uVar4,0x2c69b236,uVar10);
        }
        else {
          puVar8 = (ushort *)func_0x0c3e3540(*puVar6);
          if (puVar8 != (ushort *)0x0) {
            func_0x0c3db790(*(undefined4 *)(iVar5 + 0x24));
            *(ushort **)(iVar5 + 0x24) = puVar8;
            if (*puVar6 == 0) {
              uVar10 = 0x2c69baab;
              uVar4 = 0x2c69b25f;
            }
            else {
              if (*(int *)puVar6 == *(int *)puVar8) {
                *puVar8 = *puVar6;
                uVar1 = puVar6[1];
                puVar8[1] = uVar1;
                func_0x0c4349f0(*(undefined4 *)(puVar8 + 2),*(undefined4 *)(puVar6 + 2),
                                (uint)uVar1 << 1);
                func_0x0c4349f0(*(undefined4 *)(puVar8 + 4),*(undefined4 *)(puVar6 + 4),
                                (uint)puVar6[1] << 2);
                func_0x0c4349f0(*(undefined4 *)(puVar8 + 6),*(undefined4 *)(puVar6 + 6),
                                (uint)puVar6[1] << 2);
                func_0x0c4349f0(*(undefined4 *)(puVar8 + 8),*(undefined4 *)(puVar6 + 8),
                                (uint)puVar6[1] << 2);
                uVar4 = func_0x0c1c13a8();
                uVar1 = *puVar6;
                func_0x0c1c2f3a(iVar5,uVar4,0);
                func_0x0c1baf58(iVar5,0x77,0xaa);
                func_0x0c1efff6(iVar5);
                uVar12 = func_0x0c3db7de(uVar1);
                for (uVar11 = 0; uVar14 = uVar11 & 0xff, uVar14 < uVar12; uVar11 = uVar11 + 1) {
                  if (uVar1 == 0x80) {
                    unaff_r10 = 4;
                  }
                  else {
                    if (uVar1 < 0x81) {
                      if (8 < uVar1) {
                        if (uVar1 == 0x20) {
                          unaff_r10 = 2;
                        }
                        else {
                          if (uVar1 != 0x40) {
                            if (uVar1 == 0x10) {
                              bVar16 = uVar14 == 1;
                              goto LAB_0c21df2e;
                            }
                            goto LAB_0c21dd88;
                          }
LAB_0c21df70:
                          unaff_r10 = 3;
                        }
                        goto LAB_0c21ddf8;
                      }
                      if (uVar1 == 0) {
LAB_0c21dd88:
                        unaff_r10 = 0;
                        goto LAB_0c21ddf8;
                      }
                      switch(uVar1) {
                      case 1:
                        unaff_r10 = 1;
                        goto LAB_0c21ddf8;
                      case 2:
                        bVar16 = uVar14 == 0;
                        break;
                      default:
                        goto LAB_0c21dd88;
                      case 4:
                        bVar16 = uVar14 == 2;
                        break;
                      case 8:
                        bVar16 = uVar14 == 0;
LAB_0c21df2e:
                        if (bVar16) {
                          unaff_r10 = 3;
                        }
                        goto LAB_0c21df1c;
                      }
                      if (bVar16) {
                        unaff_r10 = 2;
                      }
                    }
                    else {
                      if (uVar1 != 0x800) {
                        if (uVar1 < 0x801) {
                          if (uVar1 == 0x200) goto LAB_0c21df70;
                          if (uVar1 == 0x400) {
                            bVar16 = uVar14 == 2;
                            goto LAB_0c21df40;
                          }
                          unaff_r10 = (uint)(uVar1 == 0x100);
                        }
                        else if (uVar1 == 0x2000) {
                          if (uVar14 == 0) {
                            unaff_r10 = 4;
                          }
                          else {
                            unaff_r10 = 2;
                          }
                        }
                        else if (uVar1 == 0x4000) {
                          unaff_r10 = 5;
                        }
                        else {
                          if (uVar1 != 0x1000) goto LAB_0c21dd88;
                          if (uVar14 == 0) {
                            unaff_r10 = 2;
                          }
                          else {
                            unaff_r10 = 4;
                          }
                        }
                        goto LAB_0c21ddf8;
                      }
                      bVar16 = uVar14 == 0;
LAB_0c21df40:
                      if (bVar16) {
                        unaff_r10 = 4;
                      }
                    }
LAB_0c21df1c:
                    if (!bVar16) {
                      unaff_r10 = 1;
                    }
                  }
LAB_0c21ddf8:
                  iVar7 = func_0x0c1bef90(0x2c69c200,iVar5);
                  *(char *)(iVar7 + 0x70) = (char)unaff_r10;
                  func_0x0c1be908();
                  uVar15 = unaff_r10 - 1 & 0xff;
                  if (uVar15 < 5) {
                    sVar2 = (short)*(char *)(uVar15 + 0x2c69b87c);
                  }
                  else {
                    sVar2 = 0;
                  }
                  func_0x0c1c309a(iVar7,sVar2 * 0x5b >> 8);
                  uVar15 = *(byte *)(iVar7 + 0x70) - 1 & 0xff;
                  if (uVar15 < 5) {
                    sVar2 = *(short *)(uVar15 * 2 + 0x2c69b868);
                    sVar3 = *(short *)(uVar15 * 2 + 0x2c69b872);
                  }
                  else {
                    sVar2 = 0;
                    sVar3 = sVar2;
                  }
                  iVar13 = sVar2 * 0x5b >> 8;
                  iVar9 = sVar3 * 0x5b >> 8;
                  func_0x0c1baf58(iVar7,iVar13,iVar9);
                  uVar17 = func_0x0c486004(iVar9);
                  uVar17 = func_0x0c4860d8((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xeb851eb8,
                                           0x3feeb851);
                  func_0x0c485d6c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x3ff00000);
                  sVar2 = func_0x0c486638();
                  unaff_r10 = (uint)sVar2;
                  uVar17 = func_0x0c486004(iVar13);
                  uVar17 = func_0x0c4860d8((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xeb851eb8,
                                           0x3feeb851);
                  func_0x0c485d6c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x3ff00000);
                  sVar3 = func_0x0c486638();
                  func_0x0c3c3aac(iVar7,(int)sVar3);
                  if (uVar1 == 0x1000) {
                    sVar3 = 0;
                    bVar16 = uVar14 == 0;
                    if (bVar16) {
                      sVar2 = -0x99;
                    }
LAB_0c21dfa6:
                    if (!bVar16) {
                      sVar2 = 0x47;
                    }
                  }
                  else if (uVar1 < 0x1001) {
                    if (uVar1 == 0x400) {
                      if (uVar14 != 0) {
                        bVar16 = uVar14 == 1;
                        if (bVar16) {
                          sVar3 = 0x51;
                          sVar2 = -0x9b;
                        }
                        else {
                          sVar3 = 0;
                        }
                        goto LAB_0c21dfa6;
                      }
                      sVar3 = -0x51;
                      sVar2 = -0x9b;
                    }
                    else {
                      if (uVar1 != 0x800) goto LAB_0c21decc;
                      if (uVar14 == 0) {
                        sVar2 = -0x5b;
                        sVar3 = 0;
                      }
                      else {
                        if (uVar14 == 1) {
                          sVar3 = -0x51;
                        }
                        else {
                          sVar3 = 0x51;
                        }
                        sVar2 = 0x85;
                      }
                    }
                  }
                  else {
                    sVar3 = 0;
                    if (uVar1 == 0x2000) {
                      if (uVar14 == 0) {
                        sVar2 = -0x5b;
                      }
                      else {
                        sVar2 = 0x85;
                      }
                    }
                    else {
LAB_0c21decc:
                      sVar3 = 0;
                      sVar2 = 0;
                    }
                  }
                  func_0x0c1bc8b8(iVar7,0,9,sVar3 * 0x5b >> 8,sVar2 * 0x5b >> 8);
                }
                sVar2 = func_0x0c3db7de(*puVar6);
                for (unaff_r10 = 0; uVar12 = unaff_r10 & 0xff, (int)uVar12 < (int)sVar2;
                    unaff_r10 = unaff_r10 + 1) {
                  iVar7 = func_0x0c1c073c(iVar5,uVar12);
                  if (iVar7 != 0) {
                    func_0x0c1bbaba(iVar7,2);
                    func_0x0c1bbaba(iVar7,0x4000);
                    iVar9 = (**(code **)(iRam200a1de8 + 0x6c))
                                      (*(undefined2 *)(*(int *)(puVar6 + 2) + uVar12 * 2),
                                       *(undefined4 *)(*(int *)(puVar6 + 4) + uVar12 * 4));
                    if (iVar9 != 0) {
                      uVar11 = 0;
                      do {
                        if ((uint)*(ushort *)(iVar9 + 0xc) <= (uVar11 & 0xffff)) goto LAB_0c21dd48;
                        iVar13 = uVar11 * 4;
                        uVar11 = uVar11 + 1;
                      } while (*(int *)(*(int *)(puVar6 + 6) + uVar12 * 4) !=
                               *(int *)(*(int *)(iVar9 + 0x10) + iVar13));
                      iVar13 = *(int *)(*(int *)(puVar6 + 8) + uVar12 * 4);
                      if ((iVar13 != 0) || (iVar13 = (**(code **)(iVar9 + 0x2c))(), iVar13 != 0)) {
                        iVar9 = func_0x0c3b48c4(iVar7);
                        func_0x0c1e17d8(iVar9,iVar13);
                        func_0x0c1deb0a(iVar9,1);
                        iVar7 = func_0x0c1ba64c(iVar7,0);
                        if (*(short *)(iVar9 + 0x2c) < 1) {
                          func_0x0c06b0e8(3,0x2c69b2a2,0x2c6a37e0,0x2c69bccb,iVar13);
                        }
                        else {
                          func_0x0c1def2c(iVar9,(iVar7 << 8) / (int)*(short *)(iVar9 + 0x2c) &
                                                0xffff);
                          func_0x0c1efff6(iVar9);
                        }
                      }
                    }
                  }
LAB_0c21dd48:
                }
                goto LAB_0c21db90;
              }
              uVar10 = 0x2c69baab;
              uVar4 = 0x2c69b27f;
            }
            goto LAB_0c21db8a;
          }
        }
LAB_0c21db90:
        iVar7 = func_0x0c1c073c(iVar5,0xffffffff);
        if ((iVar7 != 0) && (*(char *)(iVar7 + 0x70) == '\x04')) {
          func_0x0c1c309a(iVar7,0xc,0);
          func_0x0c1baf58(iVar7,0x71,0xab);
          func_0x0c1bc8b8(iVar7,0,9,0,0);
        }
        func_0x0c1c2f3a(iVar5,0xff1a1a1a,0);
        func_0x0c1c2f4a(iVar5,0xff,0);
        func_0x0c1c309a(iVar5,0x7fff,0);
        func_0x0c1c2fba(iVar5,3,0x20);
        func_0x0c1c2e8a(iVar5,0x36,0xff277af7,0x20);
        func_0x0c1c2e8a(iVar5,0x37,0xff,0x20);
        func_0x0c1c2e8a(iVar5,0x38,2,0x20);
        func_0x0c3db790(puVar6);
      }
      uStack_38 = uStack_38 + 1;
    } while (uStack_38 != 0x10);
  }
  return;
}


