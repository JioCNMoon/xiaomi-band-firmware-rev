//  @ 0xc30ca58  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c30ca58(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  char *pcVar12;
  byte *pbVar13;
  byte *pbVar14;
  int *piVar15;
  undefined4 extraout_r1;
  uint uVar16;
  uint uVar17;
  byte *pbVar18;
  byte bVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  uint *puVar26;
  int iVar27;
  undefined4 *puVar28;
  int *piVar29;
  undefined4 *puVar30;
  int iVar31;
  int iVar32;
  bool bVar33;
  bool bVar34;
  bool bVar35;
  undefined8 uVar36;
  uint uStack_b8;
  uint uStack_b4;
  int iStack_b0;
  int iStack_a8;
  int iStack_a0;
  uint *puStack_9c;
  byte bStack_95;
  uint uStack_94;
  byte *******pppppppbStack_90;
  byte *******pppppppbStack_8c;
  byte *******pppppppbStack_88;
  byte *******pppppppbStack_84;
  uint uStack_80;
  int iStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  uint uStack_5c;
  uint uStack_58;
  int iStack_54;
  uint uStack_50;
  uint uStack_4c;
  int iStack_48;
  byte bStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  
  iVar6 = FUN_0c307f74();
  if (iVar6 != 1) {
    return 0;
  }
  if (*(int *)(param_1 + 0xe4) != 0) {
    func_0x0c06b0e8(6,0x2c6f3a10);
    return 0;
  }
  *(undefined4 *)(param_1 + 0xe4) = 1;
  uVar16 = *(uint *)(param_1 + 0xc0);
  if (uVar16 == 0) {
    uVar17 = 0;
  }
  else {
    uVar17 = 0;
    for (uVar20 = uVar16; -1 < (int)(uVar20 << 0x1f); uVar20 = uVar20 >> 1) {
      uVar17 = uVar17 + 1;
    }
  }
  *(uint *)(param_1 + 0xdc) = uVar16 >> (uVar17 & 0xff);
  *(uint *)(param_1 + 0xd8) = uVar17;
  *(int *)(param_1 + 0xe0) = (1 << (uVar17 & 0xff)) + -1;
  uVar20 = 0;
  iVar6 = 0;
  uVar16 = *(uint *)(param_1 + 0xc);
  for (uVar17 = *(int *)(param_1 + 0xf8) * uVar16 + uVar16; 1 < uVar17; uVar17 = uVar17 >> 1) {
    if ((int)(uVar17 << 0x1f) < 0) {
      iVar6 = iVar6 + 1;
    }
    uVar20 = uVar20 + 1;
  }
  if (iVar6 != 0) {
    uVar20 = uVar20 + 1;
  }
  if (*(int *)(param_1 + 0x68) == 0) {
    if ((int)(uVar20 << 0x1f) < 0) {
      uVar20 = uVar20 + 1;
    }
    uVar17 = uVar20;
    if (uVar20 < 0x10) {
      uVar17 = 0x10;
    }
  }
  else {
    uVar17 = 0x10;
  }
  if (uVar17 < uVar20) {
    uVar21 = uVar20 - uVar17;
  }
  else {
    uVar21 = 0;
  }
  *(uint *)(param_1 + 0xcc) = uVar17;
  *(int *)(param_1 + 0xd0) = (1 << (uVar17 & 0xff)) + -1;
  uVar7 = (uVar17 << 4) >> 3;
  if (uVar17 < uVar20) {
    uVar21 = uVar21 & 0xffff;
  }
  if (uVar7 < 0x20) {
    uVar7 = 0x20;
  }
  *(short *)(param_1 + 0xc4) = (short)uVar21;
  uVar17 = 1 << (uVar21 & 0xff);
  *(short *)(param_1 + 0xc6) = (short)uVar17;
  *(uint *)(param_1 + 0xd4) = uVar7;
  if (uVar16 < (uVar17 & 0xffff)) {
    func_0x0c06b0e8(6,0x2c6f3a2f);
    return 0;
  }
  *(undefined4 *)(param_1 + 0xdac) = 0xffffffff;
  *(int *)(param_1 + 0xe2c) = param_1 + 0xe2c;
  *(int *)(param_1 + 0xe30) = param_1 + 0xe2c;
  *(undefined4 *)(param_1 + 0xe58) = 0;
  bVar33 = *(int *)(param_1 + 0x50) == 2;
  *(undefined4 *)(param_1 + 0xe5c) = 0;
  *(undefined4 *)(param_1 + 0xe60) = 0;
  *(undefined4 *)(param_1 + 0xe68) = 0;
  *(undefined4 *)(param_1 + 0xd84) = 0;
  *(undefined4 *)(param_1 + 0xdb0) = 0;
  *(undefined4 *)(param_1 + 0xdd0) = 0;
  *(undefined4 *)(param_1 + 0xdd8) = 0;
  *(undefined4 *)(param_1 + 0xdd4) = 0;
  *(undefined4 *)(param_1 + 0xe74) = 0;
  *(undefined4 *)(param_1 + 0xe78) = 0;
  *(undefined4 *)(param_1 + 0xe7c) = 0;
  *(undefined4 *)(param_1 + 0xe80) = 0;
  *(undefined4 *)(param_1 + 0xe50) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0xd80) = 0;
  *(undefined4 *)(param_1 + 0xd7c) = 1;
  *(undefined4 *)(param_1 + 0xe20) = 0;
  *(undefined4 *)(param_1 + 0xe24) = 0;
  *(uint *)(param_1 + 0xf0) = (uint)bVar33;
  if (bVar33) {
    uVar8 = func_0x0c071170();
    *(undefined4 *)(param_1 + 200) = uVar8;
  }
  *(undefined4 *)(param_1 + 0xd74) = 0;
  uVar17 = *(uint *)(param_1 + 0x20);
  uVar16 = uVar17;
  if (0x14 < uVar17) {
    uVar16 = 0x14;
  }
  if (0x14 < uVar17) {
    *(uint *)(param_1 + 0x20) = uVar16;
  }
  iVar6 = *(int *)(param_1 + 0x20);
  *(int *)(param_1 + 0xdb8) = iVar6;
  if (iVar6 < 1) {
LAB_0c30ccde:
    uVar16 = 0;
  }
  else {
    iVar9 = func_0x0c071170(iVar6 * 0x1c);
    *(int *)(param_1 + 0xdb4) = iVar9;
    if (iVar9 != 0) {
      func_0x0c4349c0(iVar9,0,iVar6 * 0x1c);
    }
    for (iVar6 = 0; iVar6 < *(int *)(param_1 + 0xdb8); iVar6 = iVar6 + 1) {
      if (iVar9 == 0) goto LAB_0c30cc44;
      iVar27 = *(int *)(param_1 + 0xdb4) + iVar6 * 0x1c;
      *(undefined4 *)(*(int *)(param_1 + 0xdb4) + iVar6 * 0x1c) = 0;
      *(undefined4 *)(iVar27 + 8) = 0;
      *(undefined4 *)(iVar27 + 0xc) = 0;
      iVar9 = func_0x0c071170(*(undefined4 *)(param_1 + 8));
      *(int *)(iVar27 + 0x18) = iVar9;
    }
    if (iVar9 != 0) {
      *(undefined4 *)(param_1 + 0xdbc) = 0;
      goto LAB_0c30ccde;
    }
LAB_0c30cc44:
    uVar16 = 0xffffffff;
    *(undefined4 *)(param_1 + 0xdbc) = 0;
  }
  uVar17 = uVar16 >> 0x1f;
  *(undefined4 *)(param_1 + 0xe90) = 0;
  if (uVar16 == 0) {
    iVar6 = func_0x0c071170(*(int *)(param_1 + 0xc) << 2);
    if (iVar6 == 0) {
      uVar17 = 1;
    }
    *(int *)(param_1 + 0xd74) = iVar6;
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    *(undefined4 *)(param_1 + 0x60) = 1;
  }
  if (uVar17 == 0) {
    iVar6 = FUN_0c307154(param_1);
    uVar17 = (uint)(iVar6 == 0);
  }
  FUN_0c3070a4(param_1);
  if ((uVar17 != 0) || (iVar6 = FUN_0c308922(param_1), iVar6 == 0)) goto LAB_0c30cd38;
  if (*(int *)(param_1 + 0x34) == 0) {
LAB_0c30cd54:
    pppppppbStack_88 = (byte *******)&pppppppbStack_88;
    pppppppbStack_84 = pppppppbStack_88;
    piVar15 = (int *)FUN_0c307b3a(param_1);
    puVar10 = *(uint **)(param_1 + 0x13c);
    uVar16 = *(uint *)(param_1 + 0xf4);
    *(undefined4 *)(param_1 + 0xe1c) = 0x1000;
    for (; uVar16 <= *(uint *)(param_1 + 0xf8); uVar16 = uVar16 + 1) {
      FUN_0c302484(param_1,uVar16);
      *puVar10 = *puVar10 & 0xfff00000;
      func_0x0c46a8b8(param_1,uVar16,&uStack_94,&pppppppbStack_90);
      *(byte *)((int)puVar10 + 2) =
           *(byte *)((int)puVar10 + 2) & 0xf | (byte)((uStack_94 & 0xf) << 4);
      puVar10[1] = (uint)pppppppbStack_90;
      if (pppppppbStack_90 == (byte *******)0xffff0000) {
        uStack_94 = CONCAT31(uStack_94._1_3_,9);
        *(byte *)((int)puVar10 + 2) = *(byte *)((int)puVar10 + 2) & 0xf | 0x90;
      }
      if ((uStack_94 & 0xff) == 9) {
        func_0x0c06b0e8(6,0x2c6f3b2b,uVar16);
      }
      else if ((uStack_94 & 0xff) == 3) {
        *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + 1;
        *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) + *(int *)(param_1 + 0xc);
      }
      puVar10 = puVar10 + 2;
    }
    uVar16 = *(uint *)(param_1 + 0xf4);
    puStack_9c = (uint *)0x0;
    do {
      if (*(uint *)(param_1 + 0xf8) < uVar16) {
        bVar33 = false;
        break;
      }
      puVar10 = (uint *)FUN_0c307ac8(param_1,uVar16);
      uVar17 = 0;
      uStack_94 = CONCAT31(uStack_94._1_3_,*(byte *)((int)puVar10 + 2) >> 4);
      do {
        if ((*(uint *)(param_1 + 0xc) <= uVar17) || ((char)uStack_94 != '\x02')) {
          bVar33 = false;
          break;
        }
        iVar9 = uVar16 * *(uint *)(param_1 + 0xc) + uVar17;
        iVar6 = FUN_0c307c18(param_1,iVar9,0,&uStack_78);
        if (iVar6 != 1) goto LAB_0c30d8de;
        if (((byte)uStack_68 == '\x03') || (iStack_60 != 0)) {
          iVar6 = *(int *)(param_1 + 0xd70) + 1;
LAB_0c30d8da:
          *(int *)(param_1 + 0xd70) = iVar6;
LAB_0c30d8de:
          bVar33 = false;
        }
        else {
          if (uStack_78 == 0) {
            if (uVar17 == 0) {
              uStack_94 = CONCAT31(uStack_94._1_3_,3);
              *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + 1;
            }
            else {
              *(uint *)(param_1 + 0x150) = uVar16;
              *(uint *)(param_1 + 0x154) = uVar17;
              uStack_94 = CONCAT31(uStack_94._1_3_,4);
              *(uint *)(param_1 + 0x158) = uVar16;
            }
            iVar6 = (*(int *)(param_1 + 0xd70) + *(int *)(param_1 + 0xc)) - uVar17;
            goto LAB_0c30d8da;
          }
          if (uStack_70 == 0) {
            addIntervalHandler(param_1,uVar16,uVar17);
            *puVar10 = *puVar10 & 0xfff003ff | (((*puVar10 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
            FUN_0c307c18(param_1,iVar9,piVar15,0);
            iVar6 = FUN_0c3075b8(param_1,uStack_74);
            if ((iVar6 != 0) && (*(int *)(iVar6 + 0x78) != *piVar15)) {
              func_0x0c46e854();
            }
            pbVar13 = (byte *)FUN_0c3088fe(param_1,uStack_74,(char)*piVar15);
            if (pbVar13 == (byte *)0x0) goto LAB_0c30d954;
            if ((0 < piVar15[0x7e]) &&
               (puVar26 = (uint *)func_0x0c071170(0xc), puVar26 != (uint *)0x0)) {
              puVar26[2] = (uint)puStack_9c;
              *puVar26 = uStack_74;
              puVar26[1] = piVar15[0x7e];
              puStack_9c = puVar26;
            }
            if ((char)*pbVar13 < '\0') {
              if (uStack_5c == (pbVar13[2] + 1 & 3)) {
                FUN_0c30b790(param_1,*(undefined4 *)(pbVar13 + 0x28),1,0xfb);
                *pbVar13 = *pbVar13 & 0x7f;
              }
              else {
                FUN_0c30b790(param_1,iVar9,1,0x101);
              }
            }
            if (-1 < (char)*pbVar13) {
              *pbVar13 = *pbVar13 | 0x80;
              *(int *)(pbVar13 + 0x78) = *piVar15;
              *(int *)(pbVar13 + 0x34) = piVar15[0x43];
              if (1 < uStack_74 - 1) {
                uVar8 = FUN_0c306eee(pbVar13,piVar15);
                *(int *)(pbVar13 + 0x28) = iVar9;
                pbVar13[2] = (byte)uStack_5c;
                FUN_0c308ca4(uVar8,(undefined1 *)((int)piVar15 + 10));
                *pbVar13 = *pbVar13 & 0xbf;
                iVar6 = FUN_0c3088fe(param_1,piVar15[1],3);
                if (iVar6 == 0) {
                  bVar34 = true;
LAB_0c30def4:
                  bVar33 = bVar34;
                  func_0x0c06b0e8(6,0x2c6f3bb6);
                  iVar6 = *(int *)(param_1 + 0xda8);
                }
                else if (*(int *)(iVar6 + 0x78) == 0) {
                  *(undefined4 *)(iVar6 + 0x78) = 3;
                  *(int *)(iVar6 + 0x80) = iVar6 + 0x80;
                  *(int *)(iVar6 + 0x84) = iVar6 + 0x80;
                  bVar33 = false;
                }
                else {
                  bVar33 = false;
                  bVar34 = false;
                  if (*(int *)(iVar6 + 0x78) != 3) goto LAB_0c30def4;
                }
                FUN_0c3085bc(iVar6,pbVar13);
                iVar6 = *(int *)(pbVar13 + 0x78);
                if (iVar6 == 2) {
                  iVar6 = FUN_0c308c08(piVar15 + 0x4b);
                  if (iVar6 == 0) {
                    bVar33 = true;
                  }
                  *(int *)(pbVar13 + 0x80) = iVar6;
                }
                else if (iVar6 == 4) {
                  *(int *)(pbVar13 + 0x84) = piVar15[0x4a];
                  *(byte ********)(pbVar13 + 0x14) = pppppppbStack_88;
                  *(byte *********)(pbVar13 + 0x18) = &pppppppbStack_88;
                  pppppppbStack_88[1] = (byte ******)(pbVar13 + 0x14);
                  pppppppbStack_88 = (byte *******)(pbVar13 + 0x14);
                }
                else if ((iVar6 == 1) && (*(int *)(param_1 + 0x60) != 0)) {
                  uVar36 = func_0x0c4289d0(param_1,piVar15);
                  *(undefined8 *)(pbVar13 + 0x80) = uVar36;
                }
                goto LAB_0c30de78;
              }
              FUN_0c306eee(pbVar13,piVar15);
              *(int *)(pbVar13 + 0x28) = iVar9;
              pbVar13[2] = (byte)uStack_5c;
            }
            goto LAB_0c30d8de;
          }
          addIntervalHandler(param_1,uVar16,uVar17);
          *puVar10 = *puVar10 & 0xfff003ff | (((*puVar10 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
          iVar6 = FUN_0c3088fe(param_1,uStack_74,1);
          if (iVar6 == 0) {
LAB_0c30d954:
            bVar33 = true;
          }
          else {
            iVar9 = FUN_0c30bb0c(iVar6,uStack_70,iVar9,1);
            bVar33 = iVar9 == 0;
            if ((*(int *)(iVar6 + 0x78) == 1) &&
               (uVar20 = *(int *)(param_1 + 0xc0) * (uStack_70 - 1) + uStack_6c,
               *(int *)(iVar6 + 0x8c) < (int)(uint)(*(uint *)(iVar6 + 0x88) < uVar20))) {
              *(uint *)(iVar6 + 0x88) = uVar20;
              *(undefined4 *)(iVar6 + 0x8c) = 0;
              if (*(int *)(param_1 + 0x60) == 0) {
                *(uint *)(iVar6 + 0x80) = uVar20;
                *(undefined4 *)(iVar6 + 0x84) = 0;
              }
            }
          }
        }
LAB_0c30de78:
        uVar17 = uVar17 + 1;
      } while (!bVar33);
      uVar17 = uStack_94 & 0xff;
      if (uVar17 == 2) {
        uStack_94 = CONCAT31(uStack_94._1_3_,5);
      }
      else {
        bVar34 = uVar17 == 4;
        if (bVar34) {
          uStack_94 = CONCAT31(uStack_94._1_3_,5);
          uVar17 = 0xffffffff;
        }
        if (bVar34) {
          *(uint *)(param_1 + 0x150) = uVar17;
        }
      }
      *(byte *)((int)puVar10 + 2) =
           *(byte *)((int)puVar10 + 2) & 0xf | (byte)((uStack_94 & 0xf) << 4);
      if ((*puVar10 & 0x80fffc00) == 0x500000) {
        FUN_0c308368(param_1,uVar16);
      }
      uVar16 = uVar16 + 1;
    } while (!bVar33);
    FUN_0c3075f6(param_1,&pppppppbStack_88);
    while (puStack_9c != (uint *)0x0) {
      puVar10 = (uint *)puStack_9c[2];
      iVar6 = FUN_0c3075b8(param_1,puStack_9c[1]);
      if (iVar6 != 0) {
        func_0x0c46e854();
      }
      iVar6 = FUN_0c3075b8(param_1,*puStack_9c);
      if (iVar6 != 0) {
        func_0x0c42eca4(iVar6,0,1,0,0);
      }
      func_0x0c070790(puStack_9c);
      puStack_9c = puVar10;
    }
    FUN_0c307b8a(param_1,piVar15);
  }
  else {
    if (*(int *)(param_1 + 0x78) == 0) {
      iVar6 = *(int *)(param_1 + 0xc) -
              (uint)(*(int *)(param_1 + 0xc) * 0xc + *(int *)(param_1 + 0xc0) + -1) /
              (*(int *)(param_1 + 0xc0) - 0x10U);
      *(int *)(param_1 + 0xe34) = iVar6;
      iVar6 = iVar6 * 0xc;
      uVar8 = func_0x0c071170(iVar6);
      *(undefined4 *)(param_1 + 0xe38) = uVar8;
      iVar6 = func_0x0c071170(iVar6);
      *(int *)(param_1 + 0xda0) = iVar6;
      if ((*(int *)(param_1 + 0xe38) == 0) || (iVar6 == 0)) {
        func_0x0c070790();
        *(undefined4 *)(param_1 + 0xe38) = 0;
        func_0x0c070790(*(undefined4 *)(param_1 + 0xda0));
        *(undefined4 *)(param_1 + 0xda0) = 0;
        *(undefined4 *)(param_1 + 0xe34) = 0;
        goto LAB_0c30cd38;
      }
      func_0x0c4349c0(*(int *)(param_1 + 0xe38),0,*(int *)(param_1 + 0xe34) * 0xc);
      if (*(int *)(param_1 + 0x34) == 0) goto LAB_0c30cd54;
    }
    if (((*(char *)(param_1 + 0x40) == '\0') && (iVar6 = FUN_0c30c682(param_1), iVar6 != 0)) &&
       (iVar6 = FUN_0c30c5f0(param_1,1), iVar6 != 0)) {
      iVar27 = *(int *)(param_1 + 0xf4);
      iVar9 = *(int *)(param_1 + 0xf8);
      iVar6 = FUN_0c30c430(param_1,&uStack_78,0x24);
      if (iVar6 == 0x24) {
        if (*(int *)(param_1 + 0xf0) != 0) {
          FUN_0c30aa0c(&uStack_78);
        }
        if (uStack_78 == 0x24) {
          *(uint *)(param_1 + 0x14c) = uStack_74;
          iVar27 = (iVar9 + 1) - iVar27;
          *(uint *)(param_1 + 0x150) = uStack_70;
          *(uint *)(param_1 + 0x154) = uStack_6c;
          *(uint *)(param_1 + 0xd70) = uStack_68;
          *(undefined4 *)(param_1 + 0xdd0) = uStack_64;
          *(int *)(param_1 + 0xdd4) = iStack_60;
          *(uint *)(param_1 + 0xdd8) = uStack_5c;
          *(uint *)(param_1 + 0xe1c) = uStack_58;
          iVar6 = FUN_0c30c430(param_1,*(undefined4 *)(param_1 + 0x13c),iVar27 * 8);
          if (iVar27 * 8 - iVar6 == 0) {
            if (*(int *)(param_1 + 0xf0) != 0) {
              puVar28 = *(undefined4 **)(param_1 + 0x13c);
              puVar30 = puVar28 + iVar27 * 2;
              for (; puVar30 != puVar28; puVar28 = puVar28 + 1) {
                uVar8 = func_0x0c14abc2(*puVar28);
                *puVar28 = uVar8;
              }
            }
            iVar27 = *(int *)(param_1 + 0x148) * iVar27;
            iVar6 = FUN_0c30c430(param_1,*(undefined4 *)(param_1 + 0x140),iVar27);
            if (iVar27 - iVar6 == 0) {
              pppppppbStack_88 = (byte *******)&pppppppbStack_88;
              pppppppbStack_84 = (byte *******)&pppppppbStack_88;
LAB_0c30ce34:
              iVar6 = FUN_0c30c430(param_1,&uStack_78,0x20);
              func_0x0c472cb2(*(undefined4 *)(param_1 + 0xf0),&uStack_78);
              if ((uStack_78 != 0x20) || (iVar6 != 0x20)) goto LAB_0c30ccd2;
              if (uStack_74 != 0xffffffff) {
                pbVar13 = (byte *)FUN_0c3088fe(param_1,uStack_74,uStack_68 & 7);
                if (pbVar13 == (byte *)0x0) goto LAB_0c30ccd2;
                uVar16 = uStack_68 & 7;
                if (uVar16 != *(uint *)(pbVar13 + 0x78)) {
                  func_0x0c06b0e8(6,0x2c6f3a4d,uStack_74,uVar16,uStack_6c,*(uint *)(pbVar13 + 0x78))
                  ;
                  goto LAB_0c30ccd2;
                }
                *(uint *)(pbVar13 + 0x30) = uStack_74;
                if ((uStack_70 != 0) &&
                   (iVar6 = FUN_0c3088fe(*(undefined4 *)(pbVar13 + 8),uStack_70,3), iVar6 != 0)) {
                  if (*(int *)(iVar6 + 0x78) != 3) {
                    func_0x0c06b0e8(6,0x2c6f3aa7,uStack_74,uStack_70,uVar16,uStack_6c,
                                    *(int *)(iVar6 + 0x78));
                    goto LAB_0c30ccd2;
                  }
                  FUN_0c3085bc(iVar6,pbVar13);
                }
                bVar19 = *pbVar13;
                *(uint *)(pbVar13 + 0x28) = uStack_6c;
                uVar16 = uStack_68 & 7;
                bVar1 = (byte)(uStack_68 >> 3) & 1;
                *pbVar13 = bVar19 & 0xfe | bVar1;
                *(uint *)(pbVar13 + 0x78) = uVar16;
                bVar2 = (byte)((uStack_68 >> 4 & 1) << 1);
                *pbVar13 = bVar19 & 0xfc | bVar1 | bVar2;
                bVar3 = (byte)((uStack_68 >> 5 & 1) << 2);
                *pbVar13 = bVar19 & 0xf8 | bVar1 | bVar2 | bVar3;
                bVar4 = (byte)((uStack_68 >> 6 & 1) << 3);
                *pbVar13 = bVar19 & 0xf0 | bVar1 | bVar2 | bVar3 | bVar4;
                bVar5 = (byte)((uStack_68 >> 7 & 1) << 4);
                *pbVar13 = bVar19 & 0xe0 | bVar1 | bVar2 | bVar3 | bVar4 | bVar5;
                *pbVar13 = bVar19 & 0xc0 | bVar1 | bVar2 | bVar3 | bVar4 | bVar5 |
                           (byte)((uStack_68 >> 8 & 1) << 5);
                pbVar13[2] = (byte)(uStack_68 >> 9);
                *(undefined4 *)(pbVar13 + 0x2c) = uStack_64;
                if (uVar16 != 1) {
                  if (uVar16 != 4) goto LAB_0c30df02;
                  *(int *)(pbVar13 + 0x84) = iStack_60;
                  if (0 < (int)uStack_6c) goto LAB_0c30d04a;
                  goto LAB_0c30d05c;
                }
                *(int *)(pbVar13 + 0x80) = iStack_60;
                *(uint *)(pbVar13 + 0x84) = uStack_5c;
                *(int *)(pbVar13 + 0x88) = iStack_60;
                *(uint *)(pbVar13 + 0x8c) = uStack_5c;
                if (0 < (int)uStack_6c) goto LAB_0c30d04a;
                goto LAB_0c30cfc2;
              }
              FUN_0c3075f6(param_1,&pppppppbStack_88);
              iVar6 = FUN_0c30c5f0(param_1,0);
              if (iVar6 != 0) {
                iVar9 = *(int *)(param_1 + 0x130);
                uVar16 = *(uint *)(param_1 + 0x134);
                iVar6 = FUN_0c30c430(param_1,&uStack_78,4);
                if (iVar6 == 4) {
                  func_0x0c472ca0(*(undefined4 *)(param_1 + 0xf0),&uStack_78);
                  bVar33 = (uVar16 & 0xff | iVar9 << 8) == uStack_78;
                  goto LAB_0c30ceac;
                }
              }
            }
          }
        }
      }
    }
LAB_0c30ccd2:
    bVar33 = false;
LAB_0c30ceac:
    iVar6 = FUN_0c30c9ca(param_1);
    if (iVar6 == 0) {
      *(undefined4 *)(param_1 + 0xec) = 0;
    }
    else {
      if (bVar33) {
        *(undefined4 *)(param_1 + 0xec) = 1;
        get_hr(*(undefined4 *)(param_1 + 0xda4));
        func_0x0c06b0e8(6,0x2c6f3b03);
        bVar33 = false;
        goto LAB_0c30d08a;
      }
      *(undefined4 *)(param_1 + 0xec) = 0;
    }
    getMode(param_1);
    FUN_0c307218(param_1);
    *(undefined4 *)(param_1 + 0x160) = 0;
    *(undefined4 *)(param_1 + 0x164) = 0;
    *(undefined4 *)(param_1 + 0x150) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x154) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x14c) = 0;
    *(undefined4 *)(param_1 + 0xd70) = 0;
    *(undefined4 *)(param_1 + 0xdd0) = 0;
    *(undefined4 *)(param_1 + 0xdd4) = 0;
    *(undefined4 *)(param_1 + 0xdd8) = 0;
    iVar6 = FUN_0c307154(param_1);
    FUN_0c3070a4(param_1);
    if ((iVar6 != 0) && (iVar6 = FUN_0c308922(param_1), iVar6 != 0)) {
      pppppppbStack_90 = (byte *******)&pppppppbStack_90;
      iVar6 = ((*(int *)(param_1 + 0xf8) + 1) - *(int *)(param_1 + 0xf4)) * 8;
      *(undefined4 *)(param_1 + 0xe1c) = 0x1000;
      pppppppbStack_8c = pppppppbStack_90;
      iStack_a8 = func_0x0c071170(iVar6);
      if ((iStack_a8 != 0) || (iStack_a8 = func_0x0c071170(iVar6), iStack_a8 != 0)) {
        iStack_b0 = 0;
        *(undefined4 *)(param_1 + 0x118) = 0;
        puVar10 = (uint *)FUN_0c307b3a(param_1);
        puVar26 = *(uint **)(param_1 + 0x13c);
        for (uVar16 = *(uint *)(param_1 + 0xf4); uVar16 <= *(uint *)(param_1 + 0xf8);
            uVar16 = uVar16 + 1) {
          FUN_0c302484(param_1,uVar16);
          *puVar26 = *puVar26 & 0xfff00000;
          func_0x0c46a8b8(param_1,uVar16,&bStack_95,&uStack_94);
          *(byte *)((int)puVar26 + 2) =
               *(byte *)((int)puVar26 + 2) & 0xf | (byte)((bStack_95 & 0xf) << 4);
          puVar26[1] = uStack_94;
          if (uStack_94 == 0x21) {
            iVar6 = 7;
            bVar19 = *(byte *)((int)puVar26 + 2);
LAB_0c30d1ae:
            *(byte *)((int)puVar26 + 2) = bVar19 & 0xf | (byte)(iVar6 << 4);
          }
          else if (uStack_94 == 0xffff0000) {
            iVar6 = 9;
            bVar19 = *(byte *)((int)puVar26 + 2);
            goto LAB_0c30d1ae;
          }
          bVar19 = *(byte *)((int)puVar26 + 2) & 0xf0;
          if (bVar19 == 0x70) {
            *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 1;
          }
          else if (bVar19 == 0x90) {
            func_0x0c06b0e8(6,0x2c6f3b2b,uVar16);
          }
          else if (bVar19 == 0x30) {
            *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + 1;
            *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) + *(int *)(param_1 + 0xc);
          }
          else if ((bVar19 == 0x20) && (uStack_94 - 0x1000 < 0xefffef00)) {
            *(uint *)(iStack_a8 + iStack_b0 * 8) = uStack_94;
            *(uint *)(iStack_a8 + iStack_b0 * 8 + 4) = uVar16;
            iStack_b0 = iStack_b0 + 1;
            if (*(uint *)(param_1 + 0xe1c) <= uStack_94) {
              *(uint *)(param_1 + 0xe1c) = uStack_94;
            }
          }
          puVar26 = puVar26 + 2;
        }
        func_0x0c06b0e8(6,0x2c6f3b43,iStack_b0);
        func_0x0c065434(iStack_a8,iStack_b0,8,&UNK_0c386cb9);
        do {
          iStack_b0 = iStack_b0 + -1;
          if (iStack_b0 == -1) {
            bVar33 = false;
            break;
          }
          iVar9 = *(int *)(iStack_a8 + 4 + iStack_b0 * 8);
          puVar26 = (uint *)FUN_0c307ac8(param_1,iVar9);
          iVar27 = *(int *)(param_1 + 0xe38);
          puVar11 = (uint *)FUN_0c307ac8(param_1,iVar9);
          iVar32 = *(int *)(param_1 + 0xc0) + -0x10;
          iVar6 = FUN_0c307b3a(param_1);
          iVar22 = *(int *)(param_1 + 0xe34);
          uVar16 = 0;
          iVar31 = iVar22 * 0xc;
          iVar23 = *(int *)(param_1 + 0xc);
          uStack_b8 = iVar27;
          do {
            iVar24 = iVar22 + uVar16;
            iVar25 = iVar32;
            if (iVar31 <= iVar32) {
              iVar25 = iVar31;
            }
            uVar17 = FUN_0c307c18(param_1,iVar23 * iVar9 + iVar22 + uVar16,iVar6,&uStack_78);
            uVar16 = uVar16 + 1;
            if ((uStack_70 != uVar16) || (uStack_74 != 0x10)) {
LAB_0c30d3c8:
              puStack_9c = (uint *)0x0;
              break;
            }
            puStack_9c = (uint *)uStack_78;
            if (uStack_78 == 0) break;
            if ((2 < (byte)uStack_68) || (uStack_6c != iVar25 + 0x10U)) goto LAB_0c30d3c8;
            puStack_9c = (uint *)uVar17;
            if (uVar17 != 1) break;
            if (iVar27 == *(int *)(param_1 + 0xe38)) {
              addIntervalHandler(param_1,iVar9,iVar24);
              *puVar11 = *puVar11 & 0xfff003ff | (((*puVar11 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
            }
            func_0x0c4349f0(&pppppppbStack_88,iVar6,0x10);
            func_0x0c4349f0(uStack_b8,iVar6 + 0x10,iVar25);
            iVar31 = iVar31 - iVar25;
            uStack_b8 = uStack_b8 + iVar25;
          } while (0 < iVar31);
          FUN_0c307b8a(param_1,iVar6);
          if (puStack_9c == (uint *)0x1) {
            if ((pppppppbStack_88 == (byte *******)0x1) && (uStack_80 == puVar11[1])) {
              iVar6 = 0;
              for (pbVar13 = *(byte **)(param_1 + 0xe38);
                  0 < (int)(*(byte **)(param_1 + 0xe38) +
                           (*(int *)(param_1 + 0xe34) * 0xc - (int)pbVar13)); pbVar13 = pbVar13 + 1)
              {
                iVar6 = iVar6 + (uint)*pbVar13;
              }
              puStack_9c = (uint *)(uint)(iStack_7c == iVar6);
            }
            else {
              puStack_9c = (uint *)0x0;
            }
          }
          if ((iVar27 == *(int *)(param_1 + 0xe38)) && (puStack_9c == (uint *)0x1)) {
            *(byte *)((int)puVar11 + 3) = *(byte *)((int)puVar11 + 3) | 0x40;
LAB_0c30d3a0:
            iStack_a0 = *(int *)(param_1 + 0xe34);
          }
          else {
            if (puStack_9c != (uint *)0x0) goto LAB_0c30d3a0;
            iStack_a0 = *(int *)(param_1 + 0xc);
          }
          bVar34 = false;
          do {
            iStack_a0 = iStack_a0 + -1;
            bVar19 = *(byte *)((int)puVar26 + 2) & 0xf0;
            if ((iStack_a0 < 0) || ((bVar19 != 0x20 && (bVar19 != 0x40)))) {
              bVar33 = false;
              break;
            }
            iVar6 = *(int *)(param_1 + 0xc) * iVar9 + iStack_a0;
            if (puStack_9c == (uint *)0x0) {
LAB_0c30d3f8:
              FUN_0c307c18(param_1,iVar6,0,&uStack_78);
              *(int *)(param_1 + 0xe94) = *(int *)(param_1 + 0xe94) + 1;
            }
            else {
              if (iStack_a0 < *(int *)(param_1 + 0xe34)) {
                iVar27 = *(int *)(param_1 + 0xe38) + iStack_a0 * 0xc;
                uStack_80 = *(uint *)(iVar27 + 4);
                iStack_7c = *(int *)(iVar27 + 8);
                pppppppbStack_84 = *(byte ********)(*(int *)(param_1 + 0xe38) + iStack_a0 * 0xc);
                FUN_0c30b276(param_1,&uStack_78,&pppppppbStack_88);
              }
              uStack_58 = puVar26[1];
              if (uStack_74 == 0) goto LAB_0c30d3f8;
              *(int *)(param_1 + 0xe98) = *(int *)(param_1 + 0xe98) + 1;
            }
            uVar16 = uStack_70;
            if (uStack_78 == 0) {
              if (!bVar34) {
                if (iStack_a0 == 0) {
                  *(byte *)((int)puVar26 + 2) = *(byte *)((int)puVar26 + 2) & 0xf | 0x30;
                  *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + 1;
                }
                else {
                  bVar19 = *(byte *)((int)puVar26 + 2) & 0xf0;
                  if (((bVar19 == 0x20) || (bVar19 == 0x40)) &&
                     (*(uint *)(param_1 + 0xe1c) == puVar26[1])) {
                    *(byte *)((int)puVar26 + 2) = *(byte *)((int)puVar26 + 2) & 0xf | 0x40;
                    *(int *)(param_1 + 0x150) = iVar9;
                    *(int *)(param_1 + 0x158) = iVar9;
                    *(int *)(param_1 + 0x154) = iStack_a0;
                  }
                }
              }
LAB_0c30d43a:
              *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) + 1;
LAB_0c30d444:
              bVar33 = false;
            }
            else {
              if ((((((byte)uStack_68 == '\x03') || (0x3ffff < uStack_74)) ||
                   (0xfffffff < uStack_70)) ||
                  ((uStack_74 == 0x10 ||
                   ((uStack_70 != 0 && (*(uint *)(param_1 + 0xc0) < uStack_6c)))))) ||
                 (uStack_58 != puVar26[1])) goto LAB_0c30d43a;
              if (uStack_70 != 0) {
                iVar27 = *(int *)(param_1 + 0xc0);
                addIntervalHandler(param_1,iVar9,iStack_a0);
                *puVar26 = *puVar26 & 0xfff003ff | (((*puVar26 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
                pcVar12 = (char *)FUN_0c3088fe(param_1,uStack_74,1);
                if (pcVar12 == (char *)0x0) {
LAB_0c30d530:
                  bVar34 = true;
                  bVar33 = true;
                  goto LAB_0c30dc2e;
                }
                if ((*(int *)(pcVar12 + 0x78) == 1) &&
                   (uVar16 = iVar27 * (uVar16 - 1),
                   -*(int *)(pcVar12 + 0x94) < (int)(uint)(uVar16 < *(uint *)(pcVar12 + 0x90)))) {
                  iVar6 = FUN_0c30bb0c(pcVar12,uStack_70,iVar6,0xffffffff);
                  bVar33 = iVar6 == 0;
                  bVar34 = true;
                  if (-1 < *pcVar12) {
                    uVar17 = uStack_6c + uVar16;
                    uVar16 = (uint)CARRY4(uStack_6c,uVar16);
                    iVar6 = *(int *)(pcVar12 + 0x8c);
                    if ((int)((iVar6 - uVar16) - (uint)(*(uint *)(pcVar12 + 0x88) < uVar17)) < 0 !=
                        (SBORROW4(iVar6,uVar16) !=
                        SBORROW4(iVar6 - uVar16,(uint)(*(uint *)(pcVar12 + 0x88) < uVar17)))) {
                      *(uint *)(pcVar12 + 0x88) = uVar17;
                      *(uint *)(pcVar12 + 0x8c) = uVar16;
                      *(uint *)(pcVar12 + 0x80) = uVar17;
                      *(uint *)(pcVar12 + 0x84) = uVar16;
                    }
                  }
                  goto LAB_0c30dc2e;
                }
                FUN_0c30b790(param_1,iVar6,1,0x4ec);
                bVar34 = true;
                goto LAB_0c30d444;
              }
              addIntervalHandler(param_1,iVar9,iStack_a0);
              *puVar26 = *puVar26 & 0xfff003ff | (((*puVar26 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
              bVar33 = false;
              if (iStack_54 == 0) {
                pbVar13 = (byte *)0x0;
LAB_0c30ddae:
                FUN_0c307c18(param_1,iVar6,puVar10,0);
                if (*(int *)(param_1 + 0xf0) != 0) {
                  FUN_0c30aa54(puVar10);
                }
                if (*(int *)(param_1 + 4) != 0) {
                  puVar10[0x7e] = puVar10[0x7a];
                  puVar10[0x7f] = puVar10[0x7b];
                }
                puVar11 = puVar10;
                if ((pbVar13 == (byte *)0x0) &&
                   (pbVar13 = (byte *)FUN_0c3088fe(param_1,uStack_74,(byte)*puVar10),
                   pbVar13 == (byte *)0x0)) {
                  func_0x0c06b0e8(6,0x2c6f3c18,uStack_74,iVar6);
                  goto LAB_0c30d530;
                }
              }
              else {
                pbVar13 = (byte *)FUN_0c3088fe(param_1,uStack_74,bStack_44);
                if (pbVar13 == (byte *)0x0) {
                  bVar33 = true;
                  goto LAB_0c30ddae;
                }
                if ((-1 < (char)*pbVar13) && (*(int *)(param_1 + 100) != 0)) goto LAB_0c30ddae;
                if (iStack_48 != 0) {
                  bVar33 = false;
                  goto LAB_0c30ddae;
                }
                bVar33 = false;
                if ((-1 < (char)*pbVar13) && (uStack_74 - 1 < 2)) goto LAB_0c30ddae;
                puVar11 = (uint *)0x0;
              }
              uVar36 = CONCAT44(uStack_3c,uStack_40);
              if ((char)*pbVar13 < '\0') {
                if (*(int *)(pbVar13 + 0x78) == 1) {
                  if ((puVar11 == (uint *)0x0) || (*puVar11 != 1)) {
                    if ((iStack_54 == 0) || (bStack_44 != 1)) goto LAB_0c30dd2a;
                    uVar16 = uStack_4c;
                    uVar17 = uStack_50;
                    if (puVar11 != (uint *)0x0) goto LAB_0c30dcf6;
                  }
                  else {
LAB_0c30dcf6:
                    uVar36 = func_0x0c4289d0(param_1,puVar11);
                    uVar16 = puVar11[0x7f];
                    uVar17 = puVar11[1];
                  }
                  if (uVar17 - 3 < 2) {
                    uVar36 = 0;
                  }
                  else if (uVar16 == 0) goto LAB_0c30dd2a;
                  iVar27 = (int)((ulonglong)uVar36 >> 0x20);
                  iVar32 = *(int *)(pbVar13 + 0x94);
                  bVar34 = (uint)uVar36 < *(uint *)(pbVar13 + 0x90);
                  if ((int)((iVar27 - iVar32) - (uint)bVar34) < 0 !=
                      (SBORROW4(iVar27,iVar32) != SBORROW4(iVar27 - iVar32,(uint)bVar34))) {
                    *(undefined8 *)(pbVar13 + 0x90) = uVar36;
                  }
                  *(byte *)((int)puVar26 + 3) = *(byte *)((int)puVar26 + 3) | 0x80;
                }
LAB_0c30dd2a:
                FUN_0c30b790(param_1,iVar6,1,0x55d);
                if (-1 < (char)*pbVar13) goto LAB_0c30dd42;
              }
              else {
LAB_0c30dd42:
                if (puVar11 == (uint *)0x0) {
                  uVar16 = (uint)bStack_44;
                }
                else {
                  uVar16 = *puVar11;
                }
                if (*(uint *)(pbVar13 + 0x78) != uVar16) {
                  func_0x0c06b0e8(6,0x2c6f3b65,uVar16,*(uint *)(pbVar13 + 0x78),uStack_74,iVar6);
                  bVar19 = bStack_44;
                  if (puVar11 != (uint *)0x0) {
                    bVar19 = (byte)*puVar11;
                  }
                  switch(*(undefined4 *)(pbVar13 + 0x78)) {
                  case 1:
                    FUN_0c30bfe8(pbVar13,extraout_r1,0,0);
                    FUN_0c307468(*(undefined4 *)(pbVar13 + 8),*(undefined4 *)(pbVar13 + 0x9c));
                    pbVar13[0x9c] = 0;
                    pbVar13[0x9d] = 0;
                    pbVar13[0x9e] = 0;
                    pbVar13[0x9f] = 0;
                    break;
                  case 2:
                    func_0x0c070790(*(undefined4 *)(pbVar13 + 0x80));
                    pbVar13[0x80] = 0;
                    pbVar13[0x81] = 0;
                    pbVar13[0x82] = 0;
                    pbVar13[0x83] = 0;
                    break;
                  case 3:
                    uVar8 = *(undefined4 *)(*(int *)(pbVar13 + 8) + 0xda8);
                    pbVar14 = *(byte **)(pbVar13 + 0x80);
                    pbVar18 = *(byte **)pbVar14;
                    while (pbVar14 != pbVar13 + 0x80) {
                      FUN_0c3085bc(uVar8,pbVar14 + -0x20);
                      pbVar14 = pbVar18;
                      pbVar18 = *(byte **)pbVar18;
                    }
                    pbVar14 = pbVar13 + 0x88;
                    if (pbVar14 != *(byte **)(pbVar13 + 0x88)) goto code_r0x0c30d642;
                    break;
                  case 4:
                    pbVar14 = pbVar13 + 0x14;
code_r0x0c30d642:
                    FUN_0c3073e2(pbVar14);
                  }
                  pbVar14 = pbVar13 + 0x80;
                  func_0x0c4349c0(pbVar14,0,0x20);
                  if (bVar19 == 3) {
                    *(byte **)(pbVar13 + 0x80) = pbVar14;
                    *(byte **)(pbVar13 + 0x84) = pbVar14;
                    *(byte **)(pbVar13 + 0x88) = pbVar13 + 0x88;
                    *(byte **)(pbVar13 + 0x8c) = pbVar13 + 0x88;
                  }
                  *(uint *)(pbVar13 + 0x78) = (uint)bVar19;
                  if ((char)*pbVar13 < '\0') goto LAB_0c30d61e;
                }
                if (uStack_74 - 1 < 2) {
                  *pbVar13 = *pbVar13 | 0x80;
                  if (puVar11 != (uint *)0x0) {
                    *(uint *)(pbVar13 + 0x34) = puVar11[0x43];
                    FUN_0c306eee(pbVar13,puVar11);
                  }
                  *(int *)(pbVar13 + 0x28) = iVar6;
                  pbVar13[1] = pbVar13[1] & 0xfe | puVar11 == (uint *)0x0;
                }
                else {
                  *pbVar13 = *pbVar13 | 0x80;
                  *(int *)(pbVar13 + 0x28) = iVar6;
                  if (puVar11 == (uint *)0x0) {
                    *(uint *)(pbVar13 + 0x78) = (uint)bStack_44;
                    iVar6 = FUN_0c3088fe(param_1,uStack_50,3);
                    uVar36 = CONCAT44(uStack_3c,uStack_40);
                    uStack_b4 = uStack_4c;
                    uStack_b8 = uStack_38;
                    pbVar13[1] = pbVar13[1] | 1;
                  }
                  else {
                    *(uint *)(pbVar13 + 0x78) = *puVar11;
                    *(uint *)(pbVar13 + 0x34) = puVar11[0x43];
                    FUN_0c306eee(pbVar13,puVar11);
                    if (0 < (int)puVar11[0x7e]) {
                      uVar36 = FUN_0c3075b8(param_1);
                      if (((int)uVar36 == 0) &&
                         (pbVar14 = (byte *)FUN_0c3088fe(param_1,(int)((ulonglong)uVar36 >> 0x20),1)
                         , pbVar14 != (byte *)0x0)) {
                        pbVar14[1] = pbVar14[1] | 8;
                        FUN_0c3085bc(*(undefined4 *)(param_1 + 0xdc4),pbVar14);
                        pbVar14[0x90] = 0;
                        pbVar14[0x91] = 0;
                        pbVar14[0x92] = 0;
                        pbVar14[0x93] = 0;
                        pbVar14[0x94] = 0;
                        pbVar14[0x95] = 0;
                        pbVar14[0x96] = 0;
                        pbVar14[0x97] = 0;
                        *pbVar14 = *pbVar14 | 0x80;
                      }
                    }
                    FUN_0c308ca4(pbVar13,(byte *)((int)puVar11 + 10));
                    iVar6 = FUN_0c3088fe(param_1,puVar11[1],3);
                    uVar36 = func_0x0c4289d0(param_1,puVar11);
                    uStack_b4 = puVar11[0x7f];
                    uStack_b8 = puVar11[0x4a];
                  }
                  iVar27 = (int)((ulonglong)uVar36 >> 0x20);
                  uVar16 = (uint)uVar36;
                  *pbVar13 = *pbVar13 & 0xbf;
                  if (iVar6 == 0) {
                    bVar33 = true;
LAB_0c30dcac:
                    func_0x0c06b0e8(6,0x2c6f3bb6);
                    iVar6 = *(int *)(param_1 + 0xda8);
                  }
                  else if (*(int *)(iVar6 + 0x78) == 0) {
                    *(undefined4 *)(iVar6 + 0x78) = 3;
                    *(int *)(iVar6 + 0x80) = iVar6 + 0x80;
                    *(int *)(iVar6 + 0x84) = iVar6 + 0x80;
                  }
                  else if (*(int *)(iVar6 + 0x78) != 3) goto LAB_0c30dcac;
                  FUN_0c3085bc(iVar6,pbVar13);
                  if (iVar6 == *(int *)(param_1 + 0xdc8)) {
                    bVar34 = true;
                  }
                  else {
                    bVar34 = *(int *)(param_1 + 0xdc4) == iVar6;
                  }
                  if (uStack_b4 != 0) {
                    *(byte *)((int)puVar26 + 3) = *(byte *)((int)puVar26 + 3) | 0x80;
                  }
                  iVar6 = *(int *)(pbVar13 + 0x78);
                  if (iVar6 == 2) {
                    if (puVar11 != (uint *)0x0) {
                      iVar6 = FUN_0c308c08(puVar11 + 0x4b);
                      *(int *)(pbVar13 + 0x80) = iVar6;
                      if (iVar6 == 0) goto LAB_0c30d530;
                    }
                  }
                  else if (iVar6 == 4) {
                    if (bVar34) goto LAB_0c30dc2e;
                    *(uint *)(pbVar13 + 0x84) = uStack_b8;
                    *(byte ********)(pbVar13 + 0x14) = pppppppbStack_90;
                    *(byte *********)(pbVar13 + 0x18) = &pppppppbStack_90;
                    pppppppbStack_90[1] = (byte ******)(pbVar13 + 0x14);
                    pppppppbStack_90 = (byte *******)(pbVar13 + 0x14);
                  }
                  else if (iVar6 == 1) {
                    iVar6 = *(int *)(pbVar13 + 0x8c);
                    bVar35 = SBORROW4(iVar6,iVar27) !=
                             SBORROW4(iVar6 - iVar27,(uint)(*(uint *)(pbVar13 + 0x88) < uVar16));
                    bVar34 = (int)((iVar6 - iVar27) - (uint)(*(uint *)(pbVar13 + 0x88) < uVar16)) <
                             0;
                    if (bVar34 != bVar35) {
                      *(undefined8 *)(pbVar13 + 0x80) = uVar36;
                    }
                    iVar6 = *(int *)(pbVar13 + 0x94);
                    if (bVar34 != bVar35) {
                      *(undefined8 *)(pbVar13 + 0x88) = uVar36;
                    }
                    if ((int)((iVar27 - iVar6) - (uint)(uVar16 < *(uint *)(pbVar13 + 0x90))) < 0 !=
                        (SBORROW4(iVar27,iVar6) !=
                        SBORROW4(iVar27 - iVar6,(uint)(uVar16 < *(uint *)(pbVar13 + 0x90))))) {
                      *(undefined8 *)(pbVar13 + 0x90) = uVar36;
                    }
                  }
                }
              }
LAB_0c30d61e:
              bVar34 = true;
            }
LAB_0c30dc2e:
          } while (!bVar33);
          if ((*(byte *)((int)puVar26 + 2) & 0xf0) == 0x20) {
            *(byte *)((int)puVar26 + 2) = *(byte *)((int)puVar26 + 2) & 0xf | 0x50;
          }
          if ((*puVar26 & 0x80fffc00) == 0x500000) {
            FUN_0c308368(param_1,iVar9);
          }
        } while (!bVar33);
        FUN_0c307b0c(param_1);
        func_0x0c070790(iStack_a8);
        FUN_0c3075f6(param_1,&pppppppbStack_90);
        FUN_0c307b8a(param_1,puVar10);
        if (!bVar33) goto LAB_0c30d08a;
      }
    }
    bVar33 = true;
  }
LAB_0c30d08a:
  if (*(int *)(param_1 + 0xe8) == 0) {
    piVar15 = *(int **)(*(int *)(param_1 + 0xdc4) + 0x80);
    piVar29 = (int *)*piVar15;
    while (piVar15 != (int *)(*(int *)(param_1 + 0xdc4) + 0x80)) {
      func_0x0c46e854(piVar15 + -8);
      piVar15 = piVar29;
      piVar29 = (int *)*piVar29;
    }
    piVar15 = *(int **)(*(int *)(param_1 + 0xdc8) + 0x80);
    piVar29 = (int *)*piVar15;
    while (piVar15 != (int *)(*(int *)(param_1 + 0xdc8) + 0x80)) {
      func_0x0c46e854(piVar15 + -8);
      piVar15 = piVar29;
      piVar29 = (int *)*piVar29;
    }
    if (*(int *)(param_1 + 0xe8) == 0) {
      iVar6 = 0x16c;
      do {
        piVar15 = *(int **)(param_1 + iVar6);
        piVar29 = (int *)**(int **)(param_1 + iVar6);
        while (piVar15 != (int *)(param_1 + iVar6)) {
          iVar9 = (int)(piVar15 + -3);
          if (((iVar9 != *(int *)(param_1 + 0xdc8)) && (iVar9 != *(int *)(param_1 + 0xdc4))) &&
             (iVar27 = *(int *)(param_1 + 0xda4), iVar9 != iVar27)) {
            iVar9 = piVar15[4];
            if ((iVar9 == 0) || (*(int *)(iVar9 + 0x78) != 3)) {
LAB_0c30dbc0:
              FUN_0c3085bc(*(undefined4 *)(param_1 + 0xda8));
            }
            else if ((iVar9 != *(int *)(param_1 + 0xdc8)) &&
                    ((iVar9 != *(int *)(param_1 + 0xdc4) && (iVar9 != iVar27)))) {
              iVar32 = 0x65;
              do {
                iVar9 = *(int *)(iVar9 + 0x1c);
                if (((iVar9 == 0) || (*(int *)(iVar9 + 0x78) != 3)) ||
                   (iVar32 = iVar32 + -1, iVar32 == 0)) goto LAB_0c30dbc0;
              } while (iVar9 != iVar27);
            }
          }
          piVar15 = piVar29;
          piVar29 = (int *)*piVar29;
        }
        iVar6 = iVar6 + 0xc;
      } while (iVar6 != 0xd6c);
    }
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_0c30c238(*(undefined4 *)(param_1 + 0xda8));
  }
  if (!bVar33) {
    *(undefined4 *)(param_1 + 0xe40) = 0;
    *(undefined4 *)(param_1 + 0xe3c) = 0;
    *(undefined4 *)(param_1 + 0xe44) = 0;
    *(undefined4 *)(param_1 + 0xe54) = 0;
    *(undefined4 *)(param_1 + 0xe6c) = 0;
    *(undefined4 *)(param_1 + 0xe70) = 0;
    if (*(int *)(param_1 + 0xec) != 0) {
      return 1;
    }
    if (*(int *)(param_1 + 0x118) != 0) {
      FUN_0c30833e(param_1);
      return 1;
    }
    return 1;
  }
LAB_0c30cd38:
  FUN_0c307652(param_1);
  return 0;
LAB_0c30df02:
  if (0 < (int)uStack_6c) {
LAB_0c30d04a:
    pbVar13[1] = pbVar13[1] | 1;
    if (uVar16 == 1) {
LAB_0c30cfc2:
      iVar6 = *(int *)(pbVar13 + 8);
      while( true ) {
        iVar9 = FUN_0c30c430(iVar6,&pppppppbStack_90,4);
        func_0x0c472ca0(*(undefined4 *)(iVar6 + 0xf0),&pppppppbStack_90);
        if (iVar9 != 4) goto LAB_0c30ccd2;
        if (pppppppbStack_90 == (byte *******)0xffffffff) break;
        iVar9 = FUN_0c307d80(iVar6);
        if (iVar9 == 0) goto LAB_0c30ccd2;
        iVar27 = FUN_0c30c430(iVar6,iVar9,*(undefined4 *)(iVar6 + 0xd4));
        iVar32 = *(int *)(iVar6 + 0xd4);
        FUN_0c30a9bc(iVar6,iVar9);
        if ((iVar27 != iVar32) ||
           (iVar9 = FUN_0c307e40(iVar6,pbVar13 + 0x80,pppppppbStack_90,iVar9), iVar9 == 0))
        goto LAB_0c30ccd2;
      }
    }
    else if (uVar16 == 4) {
LAB_0c30d05c:
      *(byte ********)(pbVar13 + 0x14) = pppppppbStack_88;
      *(byte *********)(pbVar13 + 0x18) = &pppppppbStack_88;
      pppppppbStack_88[1] = (byte ******)(pbVar13 + 0x14);
      pppppppbStack_88 = (byte *******)(pbVar13 + 0x14);
    }
  }
  goto LAB_0c30ce34;
}


