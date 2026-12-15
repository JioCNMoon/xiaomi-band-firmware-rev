// FUN_0c1c5140 @ 0xc1c5140  (thumb)

undefined4 FUN_0c1c5140(uint *param_1,int param_2)

{
  ulonglong uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint *puVar11;
  uint *puVar12;
  int iVar13;
  int *piVar14;
  uint extraout_r1;
  uint extraout_r1_00;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  undefined8 *puVar20;
  uint *puVar21;
  uint uVar22;
  bool bVar23;
  undefined8 uVar24;
  uint uStack_1a4;
  uint auStack_1a0 [9];
  uint uStack_17c;
  uint auStack_178 [2];
  undefined8 uStack_170;
  undefined8 *puStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  uint *puStack_14c;
  uint *puStack_148;
  uint *puStack_144;
  uint *puStack_140;
  uint *puStack_13c;
  uint *puStack_138;
  undefined4 uStack_134;
  uint *puStack_130;
  undefined8 *puStack_12c;
  char cStack_121;
  int iStack_120;
  uint *puStack_11c;
  uint auStack_118 [4];
  uint auStack_108 [4];
  undefined8 uStack_f8;
  uint *puStack_f0;
  undefined1 auStack_b8 [32];
  undefined8 uStack_98;
  uint *puStack_90;
  uint *puStack_8c;
  undefined1 auStack_58 [36];
  
  puVar19 = (uint *)&uStack_170;
  cRam200fde41 = '\0';
  iVar2 = FUN_0ca465ec(2,0xc1c48d1);
  if (iVar2 == -1) {
    return 1;
  }
  if (param_1 != (uint *)0x1) {
    if ((int)param_1 < 2) {
LAB_0c1c516c:
      FUN_0ca46bb8(0x2cbc1808);
      return 0xffffffea;
    }
    iVar2 = func_0x0c597140(*(undefined4 *)(param_2 + 4),0x2cbc16b8);
    if (iVar2 != 0) {
      uStack_170._0_4_ = func_0x0c597140(*(undefined4 *)(param_2 + 4),0x2cbc16c8);
      if ((uint)uStack_170 == 0) {
        auStack_108[0] = (uint)uStack_170;
        iVar2 = FUN_0c28756c(0x2cd76d20,1);
        if (iVar2 < 0) {
          uVar3 = FUN_0c1c6638(0x2cbc16d4,iVar2);
          return uVar3;
        }
        iVar6 = FUN_0c287824(0x2cd76d20,0,auStack_108,1);
        if (-1 < iVar6) {
          uStack_98._4_4_ = (uint *)0x1;
          uStack_98._0_4_ = (uint *)iVar2;
          FUN_0c1c65dc(0x2cbc1718);
          while (cRam200fde41 == '\0') {
            iVar7 = FUN_0ca28754(&uStack_98,1,0xffffffff);
            if (0 < iVar7) {
              if ((int)puStack_90 << 0x1f < 0) {
                uVar22 = (uint)uRam2cd76d24;
                uVar8 = FUN_0c28759c((uint *)uStack_98,&uStack_f8,uVar22);
                if (uVar8 == uVar22) {
                  uVar22 = FUN_0c287554(iVar6,&uStack_f8,uVar8);
                  if (uVar8 != uVar22) {
                    puStack_138 = (uint *)uStack_f8;
                    uStack_134 = uStack_f8._4_4_;
                    uVar24 = FUN_0c287754();
                    puStack_12c = (undefined8 *)puStack_f0;
                    puVar9 = (undefined4 *)FUN_0ca40254();
                    uStack_160 = *puVar9;
                    uStack_164 = 0xffffffff;
                    puStack_168 = puStack_12c;
                    uStack_170 = uVar24;
                    FUN_0c1c65dc(0x2cbc1758,puStack_12c,puStack_138,uStack_134);
                  }
                }
                else {
                  puVar9 = (undefined4 *)FUN_0ca40254();
                  FUN_0c1c65dc(0x2cbc1730,0xffffffff,*puVar9);
                }
              }
              else {
                FUN_0c1c65dc(0x2cbc17b8);
              }
            }
          }
          FUN_0c2874e0(iVar2);
          FUN_0c2874e0(iVar6);
          FUN_0c2874f8(0x2cd76d20,0);
          FUN_0c1c65dc(0x2cbc17e4);
          return 0;
        }
        FUN_0c2874e0(iVar2);
        puVar9 = (undefined4 *)FUN_0ca40254();
        uVar3 = FUN_0c1c6638(0x2cbc16f0,iVar6,*puVar9);
        return uVar3;
      }
      iVar2 = func_0x0c597140(*(undefined4 *)(param_2 + 4),0x2cbc17fc);
      if (iVar2 != 0) goto LAB_0c1c516c;
      iVar2 = 1;
    }
    uVar3 = FUN_0c1c4cfc(iVar2);
    return uVar3;
  }
  auStack_108[0] = 0;
  FUN_0c1c65dc(0x2cbc0b94);
  puStack_f0 = (uint *)0x0;
  uStack_170._0_4_ = 0;
  iVar2 = FUN_0c287898(0x2cd76d30,&uStack_f8,auStack_108,1);
  if (iVar2 < 0) {
    puVar9 = (undefined4 *)FUN_0ca40254();
    iVar2 = FUN_0c1c6638(0x2cbc08c8,*puVar9);
    uVar24 = CONCAT44(uStack_98._4_4_,(uint *)uStack_98);
  }
  else {
    iVar6 = FUN_0c28756c(0x2cd76d30,0);
    if (-1 < iVar6) {
      uVar22 = (uint)uRam2cd76d34;
      puStack_12c = &uStack_98;
      puStack_90 = param_1;
      uVar8 = FUN_0c28759c(iVar6,puStack_12c,uVar22);
      if (uVar8 == uVar22) {
        if (puStack_f0 == puStack_90) {
          iVar7 = FUN_0c287638(iVar6,auStack_118);
          if (iVar7 == 0) {
            if ((auStack_118[0] & 0xff) == 0) {
              puStack_f0 = (uint *)0x2;
              uVar4 = FUN_0c287554(iVar2,&uStack_f8,uVar8);
              if (uVar8 == uVar4) {
                iVar7 = FUN_0c287638(iVar6,auStack_118);
                if (iVar7 == 0) {
                  if ((auStack_118[0] & 0xff) == 0) {
                    FUN_0c1c6638(0x2cbc0be0);
                  }
                  else {
                    uVar8 = FUN_0c28759c(iVar6,puStack_12c,uVar22);
                    if (uVar22 == uVar8) {
                      if (puStack_f0 != puStack_90) {
                        FUN_0c1c6638(0x2cbc0c0c);
                      }
                    }
                    else {
                      puVar9 = (undefined4 *)FUN_0ca40254();
                      FUN_0c1c6638(0x2cbc0bf8,*puVar9);
                    }
                  }
                }
                else {
                  FUN_0c1c6638(0x2cbc0bd0);
                }
              }
              else {
                FUN_0c1c6638(0x2cbc0bc0);
              }
            }
            else {
              FUN_0c1c6638(0x2cbc0aa0);
            }
          }
          else {
            FUN_0c1c6638(0x2cbc0bb0);
          }
        }
        else {
          FUN_0c1c6638(0x2cbc0a7c);
        }
      }
      else {
        puVar9 = (undefined4 *)FUN_0ca40254();
        FUN_0c1c6638(0x2cbc0a68,*puVar9);
      }
      iVar2 = FUN_0c2874e0(iVar2);
      if (iVar2 != 0) {
        FUN_0c1c6638(0x2cbc0c30,iVar2);
      }
      iVar2 = FUN_0c2874e0(iVar6);
      if (iVar2 != 0) {
        FUN_0c1c6638(0x2cbc0c64,iVar2);
        FUN_0c2874f8(0x2cd76d30,auStack_108[0]);
        uVar24 = CONCAT44(uStack_98._4_4_,(uint *)uStack_98);
        goto LAB_0c1c5350;
      }
      FUN_0c1c65dc(0x2cbc0c4c);
      FUN_0c2874f8(0x2cd76d30,auStack_108[0]);
      goto LAB_0c1c52c6;
    }
    FUN_0c2874e0(iVar2);
    puVar9 = (undefined4 *)FUN_0ca40254();
    iVar2 = FUN_0c1c6638(0x2cbc0a3c,*puVar9);
    uVar24 = CONCAT44(uStack_98._4_4_,(uint *)uStack_98);
  }
  if (iVar2 == 0) {
LAB_0c1c52c6:
    iVar2 = 0;
    puVar5 = auStack_178;
    uStack_f8 = uStack_f8 & 0xffffffff00000000;
    do {
      uVar8 = FUN_0c28756c(0x2cd76d30,iVar2);
      puVar5[iVar2] = uVar8;
      iVar2 = (int)(uint *)uStack_f8 + 1;
      uStack_f8 = CONCAT44(uStack_f8._4_4_,iVar2);
    } while (iVar2 < 10);
    uStack_f8._0_4_ = (uint *)0x0;
    do {
      iVar2 = FUN_0c2877c0(0x2cd76d30);
      if (iVar2 == 0) {
        FUN_0c1c6638(0x2cbc0c80);
        goto LAB_0c1c5310;
      }
      uStack_f8._0_4_ = (uint *)((int)(uint *)uStack_f8 + 1);
    } while ((int)(uint *)uStack_f8 < 10);
    uStack_f8._0_4_ = (uint *)0x0;
    do {
      iVar2 = (int)(uint *)uStack_f8;
      uVar8 = FUN_0c287898(0x2cd76d30,0,&uStack_f8,1,0);
      auStack_1a0[iVar2] = uVar8;
      uStack_f8._0_4_ = (uint *)((int)(uint *)uStack_f8 + 1);
    } while ((int)(uint *)uStack_f8 < 10);
    uStack_f8._0_4_ = (uint *)0x0;
LAB_0c1c53c2:
    iVar2 = FUN_0c2877c0(0x2cd76d30,(uint *)uStack_f8);
    if (iVar2 == 0) goto LAB_0c1c53b8;
    FUN_0c1c6638(0x2cbc0c98);
LAB_0c1c5310:
    puVar16 = (uint *)0xffffffff;
    goto LAB_0c1c5314;
  }
  goto LAB_0c1c5350;
LAB_0c1c53b8:
  uStack_f8._0_4_ = (uint *)((int)(uint *)uStack_f8 + 1);
  if (9 < (int)(uint *)uStack_f8) goto LAB_0c1c5572;
  goto LAB_0c1c53c2;
LAB_0c1c60b8:
  FUN_0c2874e0(puStack_144);
  FUN_0c2874e0(puStack_130);
  iVar2 = FUN_0c2874f8(0x2cd76d20,0);
  if (iVar2 < 0) {
    FUN_0c1c6638(0x2cbc104c);
  }
  puStack_11c = (uint *)0x3;
  iVar2 = FUN_0c28756c(0x2cd76d20);
  if (iVar2 < 0) {
LAB_0c1c613a:
    puVar9 = (undefined4 *)FUN_0ca40254();
    puVar5 = (uint *)FUN_0c1c6638(0x2cbc1114,iVar2,*puVar9);
    goto LAB_0c1c5e80;
  }
  *puVar19 = 0;
  iVar7 = FUN_0c287898(0x2cd76d20,&uStack_f8,&puStack_11c,1);
  if ((iVar7 < 0) || (iVar7 = FUN_0c2874e0(), puVar16 = puStack_138, iVar7 < 0)) {
LAB_0c1c6112:
    FUN_0c2874e0(iVar2);
    iVar2 = FUN_0c2874f8(0x2cd76d20,puStack_11c);
    if (iVar2 < 0) {
      FUN_0c1c6638(0x2cbc104c);
    }
    puVar9 = (undefined4 *)FUN_0ca40254();
    puVar5 = (uint *)FUN_0c1c6638(0x2cbc1200,iVar7,*puVar9);
    goto LAB_0c1c5e80;
  }
  if (puStack_11c != (uint *)0x3) {
    FUN_0c2874e0();
    goto LAB_0c1c6112;
  }
  puVar12 = (uint *)FUN_0c28759c(iVar2,puStack_12c,puStack_138);
  puVar15 = puStack_90;
  puVar11 = puStack_f0;
  uVar1 = uStack_f8;
  puVar21 = puStack_11c;
  if (puVar16 != puVar12) {
    puVar5 = (uint *)0xffffffff;
LAB_0c1c627e:
    uVar24 = CONCAT44(uStack_98._4_4_,(uint *)uStack_98);
    puVar16 = (uint *)FUN_0ca40254();
    uVar8 = *puVar16;
    puVar19[6] = (uint)puVar21;
    puVar19[7] = uVar8;
    *(ulonglong *)(puVar19 + 2) = uVar1;
    *(undefined8 *)puVar19 = uVar24;
    puVar19[4] = (uint)puVar15;
    puVar19[5] = (uint)puVar11;
    FUN_0c1c6638(0x2cbc10b4,0x2cbc122c,puVar5);
    FUN_0c2874e0(iVar7);
    FUN_0c2874e0(iVar2);
    iVar2 = FUN_0c2874f8(0x2cd76d20,puStack_11c);
    if (iVar2 < 0) {
      FUN_0c1c6638(0x2cbc104c);
    }
    goto LAB_0c1c5e80;
  }
  if ((uStack_98._4_4_ != uStack_f8._4_4_ || (uint *)uStack_98 != (uint *)uStack_f8) ||
     (puStack_f0 != puStack_90)) goto LAB_0c1c627e;
  FUN_0c2874e0(iVar7);
  FUN_0c2874e0(iVar2);
  iVar2 = FUN_0c2874f8(0x2cd76d20,puStack_11c);
  if (iVar2 < 0) {
    FUN_0c1c6638(0x2cbc104c);
  }
  if (iVar6 == 0) {
    FUN_0c1c65dc(0x2cbc1248);
  }
  goto LAB_0c1c5e88;
LAB_0c1c5572:
  puStack_13c = &uStack_17c;
  uVar8 = (uint)uRam2cd76d34;
  puStack_130 = &uStack_17c;
  puStack_138 = &uStack_1a4;
  uStack_f8._0_4_ = (uint *)0x0;
  puVar20 = (undefined8 *)0x0;
  puStack_148 = auStack_1a0;
  puStack_144 = puVar5;
  puStack_140 = (uint *)&uStack_170;
  do {
    iVar2 = 0;
    do {
      puVar5 = puStack_130;
      iVar6 = 0;
      puVar19 = puStack_138;
      do {
        puStack_90 = (uint *)((int)(uint *)uStack_f8 + iVar6);
        uVar24 = FUN_0c287754();
        puVar19 = puVar19 + 1;
        uStack_98 = uVar24;
        FUN_0c287554(*puVar19,&uStack_98,uVar8);
        iVar6 = iVar6 + iVar2;
      } while (puVar5 != puVar19);
      iVar6 = 0;
      iVar7 = 0;
      puVar16 = puStack_13c;
      puStack_12c = puVar20;
      do {
        puVar16 = puVar16 + 1;
        uVar22 = *puVar16;
        auStack_108[0] = auStack_108[0] & 0xffffff00;
        FUN_0c287638(uVar22,auStack_108);
        puVar20 = puStack_12c;
        puVar19 = puStack_140;
        puVar5 = puStack_144;
        puVar21 = puStack_148;
        if ((auStack_108[0] & 0xff) == 0) {
          FUN_0c1c6638(0x2cbc0cb0,iVar6);
LAB_0c1c57ac:
          puVar16 = (uint *)0xffffffff;
          goto LAB_0c1c5640;
        }
        uVar22 = FUN_0c28759c(uVar22,&uStack_98,uVar8);
        puVar20 = puStack_12c;
        puVar19 = puStack_140;
        puVar5 = puStack_144;
        puVar21 = puStack_148;
        if (uVar22 != uVar8) {
          FUN_0c1c6638(0x2cbc0cc4,iVar6);
          goto LAB_0c1c57ac;
        }
        puVar11 = (uint *)(iVar7 + (int)(uint *)uStack_f8);
        iVar7 = iVar7 + iVar2;
        if (puStack_90 != puVar11) {
          FUN_0c1c6638(0x2cbc0cd8,iVar6);
          goto LAB_0c1c57ac;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != 10);
      iVar2 = iVar2 + 1;
    } while (iVar2 != 10);
    uStack_f8._0_4_ = (uint *)((int)(uint *)uStack_f8 + 1);
  } while ((int)(uint *)uStack_f8 < 2);
  puVar16 = (uint *)0x0;
LAB_0c1c5640:
  uStack_f8._0_4_ = (uint *)0x0;
  do {
    FUN_0c2874e0(puVar21[(int)puVar20]);
    puVar20 = (undefined8 *)((int)(uint *)uStack_f8 + 1);
    uStack_f8._0_4_ = (uint *)puVar20;
  } while ((int)puVar20 < 10);
LAB_0c1c5314:
  uStack_f8._0_4_ = (uint *)0x0;
  do {
    FUN_0c2874e0(puVar5[(int)(uint *)uStack_f8]);
    uStack_f8._0_4_ = (uint *)((int)(uint *)uStack_f8 + 1);
  } while ((int)(uint *)uStack_f8 < 10);
  if (puVar16 == (uint *)0x0) {
    FUN_0c1c65dc(0x2cbc0cf0);
  }
  iVar2 = 0;
  uStack_f8 = ZEXT48(uStack_f8._4_4_) << 0x20;
  do {
    FUN_0c2874f8(0x2cd76d30,iVar2);
    iVar2 = (int)(uint *)uStack_f8 + 1;
    uStack_f8 = CONCAT44(uStack_f8._4_4_,iVar2);
  } while (iVar2 < 10);
  uVar24 = uStack_98;
  if (puVar16 != (uint *)0x0) goto LAB_0c1c5350;
  auStack_118[0] = 1;
  puStack_12c = &uStack_98;
  puStack_11c = puVar16;
  uStack_98._0_4_ = puVar16;
  uStack_98._4_4_ = puVar16;
  puStack_90 = puVar16;
  puStack_8c = puVar16;
  FUN_0c1c65dc(0x2cbc0d08);
  *puVar19 = 0;
  uVar8 = FUN_0c287898(0x2cd76d28,&uStack_98,&puStack_11c,1);
  auStack_108[0] = uVar8;
  if (puStack_11c == (uint *)0x0) {
    *puVar19 = 0;
    uVar3 = FUN_0c287898(0x2cd76d28,puStack_12c,auStack_118,1);
    puVar20 = puStack_12c;
    auStack_108[1] = uVar3;
    if (auStack_118[0] == 1) {
      uVar22 = (uint)uRam2cd76d2c;
      puStack_90 = (uint *)0x67;
      uVar8 = FUN_0c287554(uVar8,puStack_12c,uVar22);
      if (uVar8 == uVar22) {
        puStack_90 = (uint *)0xcb;
        uVar22 = FUN_0c287554(uVar3,puVar20,uVar8);
        if (uVar8 == uVar22) {
          uVar3 = FUN_0c28756c(0x2cd76d28,0);
          uVar22 = FUN_0c28759c(uVar3,&uStack_f8,uVar8);
          if (uVar8 == uVar22) {
            if (puStack_f0 == (uint *)0x67) {
              uVar10 = FUN_0c28756c(0x2cd76d28,1);
              uVar22 = FUN_0c28759c(uVar10,&uStack_f8,uVar8);
              if (uVar8 == uVar22) {
                if (puStack_f0 == (uint *)0xcb) {
                  FUN_0c2874e0(uVar3);
                  FUN_0c2874e0(uVar10);
                  puVar5 = (uint *)FUN_0c1c65dc(0x2cbc0dc8);
                }
                else {
                  puVar5 = (uint *)FUN_0c1c6638(0x2cbc0dac);
                }
              }
              else {
                puVar9 = (undefined4 *)FUN_0ca40254();
                puVar5 = (uint *)FUN_0c1c6638(0x2cbc0d94,*puVar9);
              }
            }
            else {
              puVar5 = (uint *)FUN_0c1c6638(0x2cbc0d78);
            }
          }
          else {
            puVar9 = (undefined4 *)FUN_0ca40254();
            puVar5 = (uint *)FUN_0c1c6638(0x2cbc0d60,*puVar9);
          }
        }
        else {
          puVar5 = (uint *)FUN_0c1c6638(0x2cbc0d50);
        }
      }
      else {
        puVar5 = (uint *)FUN_0c1c6638(0x2cbc0d40);
      }
    }
    else {
      puVar5 = (uint *)FUN_0c1c6638(0x2cbc0d30,auStack_118[0]);
    }
  }
  else {
    puVar5 = (uint *)FUN_0c1c6638(0x2cbc0d20);
  }
  uVar24 = CONCAT44(uStack_98._4_4_,(uint *)uStack_98);
  if (puVar5 != (uint *)0x0) goto LAB_0c1c5350;
  *(undefined4 *)((int)puStack_12c + 4) = 0;
  *(undefined4 *)(puStack_12c + 1) = 0;
  *(undefined4 *)((int)puStack_12c + 0xc) = 0;
  puStack_11c = (uint *)0x2;
  auStack_118[0] = 3;
  uStack_98._0_4_ = puVar5;
  FUN_0c1c65dc(0x2cbc0de0);
  iVar2 = FUN_0c28756c(0x2cd76d28,2);
  if (-1 < iVar2) {
    *puVar19 = 0;
    uVar3 = FUN_0c287898(0x2cd76d28,puStack_12c,&puStack_11c,1);
    auStack_108[2] = uVar3;
    if (puStack_11c != (uint *)0x2) {
      FUN_0c1c6638(0x2cbc0e2c);
      FUN_0c2874e0(iVar2);
      uVar24 = CONCAT44(uStack_98._4_4_,(uint *)uStack_98);
      goto LAB_0c1c5350;
    }
    *puVar19 = 0;
    uVar10 = FUN_0c287898(0x2cd76d28,puStack_12c,auStack_118,1);
    puVar20 = puStack_12c;
    auStack_108[3] = uVar10;
    if (auStack_118[0] != 3) {
      FUN_0c1c6638(0x2cbc0e3c,auStack_118[0]);
      FUN_0c2874e0(iVar2);
      uVar24 = CONCAT44(uStack_98._4_4_,(uint *)uStack_98);
      goto LAB_0c1c5350;
    }
    uVar22 = (uint)uRam2cd76d2c;
    puStack_90 = (uint *)0xcc;
    uVar8 = FUN_0c287554(uVar3,puStack_12c,uVar22);
    if (uVar8 != uVar22) {
      FUN_0c1c6638(0x2cbc0e4c);
      FUN_0c2874e0(iVar2);
      uVar24 = CONCAT44(uStack_98._4_4_,(uint *)uStack_98);
      goto LAB_0c1c5350;
    }
    puStack_90 = (uint *)0x130;
    uVar22 = FUN_0c287554(uVar10,puVar20,uVar8);
    if (uVar8 != uVar22) {
      FUN_0c1c6638(0x2cbc0e5c);
      FUN_0c2874e0(iVar2);
      uVar24 = CONCAT44(uStack_98._4_4_,(uint *)uStack_98);
      goto LAB_0c1c5350;
    }
    uVar22 = FUN_0c28759c(iVar2,&uStack_f8,uVar8);
    if (uVar8 != uVar22) {
      puVar9 = (undefined4 *)FUN_0ca40254();
      FUN_0c1c6638(0x2cbc0e6c,*puVar9);
      FUN_0c2874e0(iVar2);
      uVar24 = CONCAT44(uStack_98._4_4_,(uint *)uStack_98);
      goto LAB_0c1c5350;
    }
    if (puStack_f0 != (uint *)0xcc) {
      FUN_0c1c6638(0x2cbc0e84);
      FUN_0c2874e0(iVar2);
      uVar24 = CONCAT44(uStack_98._4_4_,(uint *)uStack_98);
      goto LAB_0c1c5350;
    }
    iVar6 = FUN_0c28756c(0x2cd76d28,3);
    if (iVar6 < 0) {
      FUN_0c1c6638(0x2cbc0ea0,iVar6);
      FUN_0c2874e0(iVar2);
      uVar24 = CONCAT44(uStack_98._4_4_,(uint *)uStack_98);
      goto LAB_0c1c5350;
    }
    uVar22 = FUN_0c28759c(iVar6,&uStack_f8,uVar8);
    if (uVar8 == uVar22) {
      if (puStack_f0 == (uint *)0x130) {
        FUN_0c1c65dc(0x2cbc0ee8);
        FUN_0c2874e0(iVar6);
        FUN_0c2874e0(iVar2);
        goto LAB_0c1c586a;
      }
      uVar3 = 0x2cbc0ecc;
      puVar19 = puStack_f0;
    }
    else {
      puVar19 = (uint *)FUN_0ca40254();
      uVar3 = 0x2cbc0eb4;
      puVar19 = (uint *)*puVar19;
    }
    FUN_0c1c6638(uVar3,puVar19);
    FUN_0c2874e0(iVar6);
    FUN_0c2874e0(iVar2);
    uVar24 = CONCAT44(uStack_98._4_4_,(uint *)uStack_98);
    goto LAB_0c1c5350;
  }
  iVar2 = FUN_0c1c6638(0x2cbc0e18,iVar2);
  uVar24 = CONCAT44(uStack_98._4_4_,(uint *)uStack_98);
  if (iVar2 != 0) goto LAB_0c1c5350;
LAB_0c1c586a:
  FUN_0c1c65dc(0x2cbc0f04);
  puVar16 = auStack_108;
  iVar2 = 0;
  do {
    iVar6 = FUN_0c2874e0(*puVar16);
    if (iVar6 != 0) {
      iVar2 = FUN_0c1c6638(0x2cbc0f18,iVar6);
      uVar24 = CONCAT44(uStack_98._4_4_,(uint *)uStack_98);
      if (iVar2 != 0) goto LAB_0c1c5350;
      break;
    }
    iVar6 = iVar2 + 1;
    FUN_0c2874f8(0x2cd76d28,iVar2);
    puVar16 = puVar16 + 1;
    iVar2 = iVar6;
  } while (iVar6 != 4);
  iVar2 = 0;
  puVar16 = auStack_118;
  puStack_138 = puVar19;
  FUN_0c1c65dc(0x2cbc0f34);
  cRam200fde40 = '\0';
  puVar21 = puVar16;
  do {
    uVar8 = FUN_0c28756c(0x2cd76d18,iVar2);
    puVar20 = puStack_12c;
    iVar2 = iVar2 + 1;
    *puVar21 = uVar8;
    puVar21 = puVar21 + 1;
  } while (iVar2 != 3);
  FUN_0ca45004(puStack_12c);
  iStack_120 = FUN_0ca45d88(0);
  iStack_120 = iStack_120 + -5;
  FUN_0ca450a0(puVar20,&iStack_120);
  iVar2 = FUN_0ca45480(&puStack_11c,puVar20,0xc1c48e9,0);
  if (iVar2 < 0) {
    FUN_0ca45040(puStack_12c);
    FUN_0c1c6638(0x2cbc0f64);
LAB_0c1c5d92:
    iVar2 = -1;
  }
  else {
    FUN_0ca45040(puStack_12c);
    if (cRam200fde40 == '\0') {
      puStack_130 = puVar5;
      puStack_13c = puVar16;
      iVar2 = 0;
      uVar8 = 0;
      uVar22 = 0;
      uVar4 = extraout_r1;
      do {
        uVar17 = auStack_118[iVar2];
        cStack_121 = '\0';
        FUN_0ca545cc(1000,uVar4);
        FUN_0c287638(uVar17,&cStack_121);
        uVar4 = extraout_r1_00;
        if (cStack_121 != '\0') {
          uVar18 = (uint)uRam2cd76d1c;
          uStack_f8 = 0;
          puStack_f0 = (uint *)0x0;
          uVar4 = FUN_0c28759c(uVar17,&uStack_f8,uVar18);
          puVar5 = puStack_130;
          puVar16 = puStack_13c;
          if (uVar4 != uVar18) {
            puVar9 = (undefined4 *)FUN_0ca40254();
            FUN_0c1c6638(0x2cbc0f88,*puVar9);
            goto LAB_0c1c5d92;
          }
          uVar17 = (uint)uStack_f8._4_4_;
          uVar4 = (uVar8 - (int)uStack_f8._4_4_) - (uint)((uint *)uStack_f8 > uVar22);
          if ((uStack_f8._4_4_ < uVar8 ||
               uVar8 - (int)uStack_f8._4_4_ < (uint)((uint *)uStack_f8 <= uVar22)) &&
             (uVar4 = uVar22 | uVar8, uVar4 != 0)) {
            *puVar19 = (uint)(uint *)uStack_f8;
            puVar19[1] = uVar17;
            FUN_0c1c6638(0x2cbc0f98,uVar4,uVar22,uVar8);
            goto LAB_0c1c5d92;
          }
          iVar2 = (iVar2 + 1) % 3;
          uVar8 = (uint)uStack_f8._4_4_;
          uVar22 = (uint)(uint *)uStack_f8;
        }
        puVar5 = puStack_130;
        puVar16 = puStack_13c;
      } while (cRam200fde40 == '\0');
    }
    iVar2 = 0;
  }
  do {
    FUN_0c2874e0(*puVar16);
    puVar19 = (uint *)((int)puVar5 + 1);
    FUN_0c2874f8(0x2cd76d18,puVar5);
    uVar24 = CONCAT44(uStack_98._4_4_,(uint *)uStack_98);
    puVar5 = puVar19;
    puVar16 = puVar16 + 1;
  } while (puVar19 != (uint *)0x3);
  if (iVar2 != 0) goto LAB_0c1c5350;
  FUN_0c1c65dc(0x2cbc0fc4);
  puVar19 = puStack_138;
  iVar2 = FUN_0c1c4e30();
  uVar24 = CONCAT44(uStack_98._4_4_,(uint *)uStack_98);
  if (iVar2 != 0) goto LAB_0c1c5350;
  puStack_11c = (uint *)0x2;
  puStack_f0 = (uint *)0x6e;
  uStack_f8 = 0x2766;
  FUN_0c1c65dc(0x2cbc0ff0);
  iVar2 = FUN_0c28756c(0x2cd76d20,puStack_11c);
  if (iVar2 < 0) {
    puVar9 = (undefined4 *)FUN_0ca40254();
    puVar5 = (uint *)FUN_0c1c6638(0x2cbc101c,iVar2,*puVar9);
  }
  else {
    *puVar19 = 0;
    puStack_130 = (uint *)FUN_0c287824(0x2cd76d20,&uStack_f8,&puStack_11c,1);
    if ((int)puStack_130 < 0) {
      FUN_0c2874e0(iVar2);
      iVar2 = FUN_0c2874f8(0x2cd76d20,puStack_11c);
      if (iVar2 < 0) {
        FUN_0c1c6638(0x2cbc104c);
      }
      puVar9 = (undefined4 *)FUN_0ca40254();
      puVar5 = (uint *)FUN_0c1c6638(0x2cbc1068,puStack_130,*puVar9);
    }
    else {
      puVar15 = (uint *)(uint)uRam2cd76d24;
      puStack_138 = puVar15;
      puVar11 = (uint *)FUN_0c28759c(iVar2,puStack_12c,puVar15);
      puVar21 = puStack_90;
      puVar16 = puStack_f0;
      uVar1 = uStack_f8;
      puVar5 = puStack_11c;
      if (puVar11 == puVar15) {
        uVar3 = 0;
        if ((uStack_98._4_4_ != uStack_f8._4_4_ || (uint *)uStack_98 != (uint *)uStack_f8) ||
           (puStack_f0 != puStack_90)) goto LAB_0c1c5b5c;
        iVar6 = 0;
      }
      else {
        uVar3 = 0xffffffff;
LAB_0c1c5b5c:
        uVar24 = CONCAT44(uStack_98._4_4_,(uint *)uStack_98);
        puVar11 = (uint *)FUN_0ca40254();
        uVar8 = *puVar11;
        *(ulonglong *)(puVar19 + 2) = uVar1;
        *(undefined8 *)puVar19 = uVar24;
        puVar19[6] = (uint)puVar5;
        puVar19[7] = uVar8;
        puVar19[4] = (uint)puVar21;
        puVar19[5] = (uint)puVar16;
        FUN_0c1c6638(0x2cbc10b4,0x2cbc1098,uVar3);
        iVar6 = -1;
      }
      FUN_0c2874e0(puStack_130);
      FUN_0c2874e0(iVar2);
      iVar2 = FUN_0c2874f8(0x2cd76d20,puStack_11c);
      if (iVar2 < 0) {
        FUN_0c1c6638(0x2cbc104c);
      }
      iVar2 = FUN_0c28756c(0x2cd76d20,0);
      if (iVar2 < 0) goto LAB_0c1c613a;
      uVar3 = 0;
      auStack_118[0] = 0;
      *puVar19 = 0;
      puStack_130 = (uint *)FUN_0c287824(0x2cd76d20,&uStack_f8,auStack_118,1);
      puVar5 = puStack_138;
      if ((int)puStack_130 < 0) {
        FUN_0c2874e0(iVar2);
        iVar2 = FUN_0c2874f8(0x2cd76d20,0);
        if (iVar2 < 0) {
          FUN_0c1c6638(0x2cbc104c);
        }
        puVar9 = (undefined4 *)FUN_0ca40254();
        puVar5 = (uint *)FUN_0c1c6638(0x2cbc113c,puStack_130,*puVar9);
        goto LAB_0c1c5e80;
      }
      puVar11 = (uint *)FUN_0c28759c(iVar2,puStack_12c,puStack_138);
      puVar21 = puStack_90;
      puVar16 = puStack_f0;
      uVar1 = uStack_f8;
      if (puVar5 == puVar11) {
        if ((uStack_98._4_4_ != uStack_f8._4_4_ || (uint *)uStack_98 != (uint *)uStack_f8) ||
           (puStack_f0 != puStack_90)) goto LAB_0c1c5c00;
      }
      else {
        uVar3 = 0xffffffff;
LAB_0c1c5c00:
        uVar24 = CONCAT44(uStack_98._4_4_,(uint *)uStack_98);
        puVar5 = (uint *)FUN_0ca40254();
        uVar8 = *puVar5;
        *(ulonglong *)(puVar19 + 2) = uVar1;
        *(undefined8 *)puVar19 = uVar24;
        puVar19[6] = 0;
        puVar19[7] = uVar8;
        puVar19[4] = (uint)puVar21;
        puVar19[5] = (uint)puVar16;
        FUN_0c1c6638(0x2cbc10b4,0x2cbc1164,uVar3);
        iVar6 = -1;
      }
      FUN_0c2874e0(puStack_130);
      FUN_0c2874e0(iVar2);
      iVar2 = FUN_0c2874f8(0x2cd76d20,0);
      if (iVar2 < 0) {
        FUN_0c1c6638(0x2cbc104c);
      }
      puStack_130 = (uint *)FUN_0c287584(0x2cd76d20,0);
      if ((int)puStack_130 < 0) {
        puVar9 = (undefined4 *)FUN_0ca40254();
        puVar5 = (uint *)FUN_0c1c6638(0x2cbc1178,puStack_130,*puVar9);
      }
      else {
        auStack_118[0] = 0;
        *puVar19 = 0;
        puVar16 = (uint *)FUN_0c287824(0x2cd76d20,0,auStack_118,10);
        puVar5 = puStack_138;
        if (-1 < (int)puVar16) {
          iVar2 = 0x14;
          do {
            uStack_f8 = CONCAT44((int)uStack_f8._4_4_ + (uint)(0xfffffffe < (uint *)uStack_f8),
                                 (int)(uint *)uStack_f8 + 1);
            puStack_f0 = (uint *)((int)puStack_f0 + 1);
            FUN_0c287554(puVar16,&uStack_f8,puVar5);
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
          bVar23 = (uint *)uStack_f8 < 10;
          uStack_f8._0_4_ = (uint *)((int)(uint *)uStack_f8 - 10);
          iVar2 = 10;
          uStack_f8._4_4_ = (uint *)((int)uStack_f8._4_4_ - (uint)bVar23);
          puStack_f0 = (uint *)((int)puStack_f0 - 10);
          puStack_140 = (uint *)0x0;
          puStack_13c = (uint *)0x0;
          puStack_144 = puVar16;
          do {
            puVar5 = puStack_138;
            puStack_f0 = (uint *)((int)puStack_f0 + 1);
            uStack_f8 = CONCAT44((int)uStack_f8._4_4_ + (uint)(0xfffffffe < (uint *)uStack_f8),
                                 (int)(uint *)uStack_f8 + 1);
            puVar12 = (uint *)FUN_0c28759c(puStack_130,puStack_12c,puStack_138);
            puVar15 = uStack_98._4_4_;
            puVar11 = (uint *)uStack_98;
            puVar21 = puStack_f0;
            puVar16 = uStack_f8._4_4_;
            if (puVar5 == puVar12) {
              if (uStack_98._4_4_ != uStack_f8._4_4_ || (uint *)uStack_98 != (uint *)uStack_f8) {
                uVar3 = 0;
                goto LAB_0c1c5cc2;
              }
              if (puStack_f0 != puStack_90) {
                uVar3 = 0;
                goto LAB_0c1c5cc2;
              }
            }
            else {
              uVar3 = 0xffffffff;
LAB_0c1c5cc2:
              puStack_14c = puStack_90;
              puStack_148 = (uint *)uStack_f8;
              puVar5 = (uint *)FUN_0ca40254();
              uVar8 = *puVar5;
              puVar19[5] = (uint)puVar21;
              puVar19[7] = uVar8;
              puVar19[4] = (uint)puStack_14c;
              puVar5 = puStack_148;
              *puVar19 = (uint)puVar11;
              puVar19[1] = (uint)puVar15;
              puVar19[2] = (uint)puVar5;
              puVar19[3] = (uint)puVar16;
              puVar19[6] = (uint)puStack_13c;
              FUN_0c1c6638(0x2cbc10b4,0x2cbc11d8,uVar3);
              iVar6 = -1;
            }
            puVar5 = puStack_140;
            iVar2 = iVar2 + -1;
            if (iVar2 == 0) goto LAB_0c1c60b8;
          } while( true );
        }
        FUN_0c2874e0(puStack_130);
        iVar2 = FUN_0c2874f8(0x2cd76d20,0);
        if (iVar2 < 0) {
          FUN_0c1c6638(0x2cbc104c);
        }
        puVar9 = (undefined4 *)FUN_0ca40254();
        puVar5 = (uint *)FUN_0c1c6638(0x2cbc11a8,puVar16,*puVar9);
      }
    }
  }
LAB_0c1c5e80:
  uVar24 = CONCAT44(uStack_98._4_4_,(uint *)uStack_98);
  if (puVar5 != (uint *)0x0) goto LAB_0c1c5350;
LAB_0c1c5e88:
  puVar20 = puStack_12c;
  puStack_11c = (uint *)0x0;
  func_0x0c595e30(puStack_12c,0x2cd76ca8,0x60);
  FUN_0c1c65dc(0x2cbc1268);
  *puVar19 = (uint)puVar20;
  iVar2 = FUN_0c287824(0x2cd76d20,0,&puStack_11c,1);
  puVar19 = puStack_11c;
  if (iVar2 < 0) {
    puVar9 = (undefined4 *)FUN_0ca40254();
    FUN_0c1c6638(0x2cbc128c,puVar19,iVar2,*puVar9);
    uVar24 = CONCAT44(uStack_98._4_4_,(uint *)uStack_98);
    goto LAB_0c1c5350;
  }
  iVar6 = FUN_0c28756c(0x2cd76d20,puStack_11c);
  puVar19 = puStack_11c;
  if (iVar6 < 0) {
    puVar9 = (undefined4 *)FUN_0ca40254();
    FUN_0c1c6638(0x2cbc12d0,puVar19,iVar6,*puVar9);
    FUN_0c2874e0(iVar2);
    iVar2 = FUN_0c2874f8(0x2cd76d20,puStack_11c);
    uVar24 = CONCAT44(uStack_98._4_4_,(uint *)uStack_98);
    if (-1 < iVar2) goto LAB_0c1c5350;
    iVar7 = -1;
LAB_0c1c6054:
    FUN_0c1c6638(0x2cbc104c);
  }
  else {
    iVar7 = FUN_0c2872b0(0x2cbc1314);
    if (iVar7 == 0) {
      FUN_0c1c6638(0x2cbc1324);
      iVar7 = -1;
    }
    else {
      iVar7 = FUN_0c2876e4(iVar6,&uStack_f8);
      if (iVar7 < 0) {
        puVar9 = (undefined4 *)FUN_0ca40254();
        FUN_0c1c6638(0x2cbc1348,iVar7,*puVar9);
      }
      else if (((uint *)uStack_f8 == (uint *)uStack_98) &&
              (iVar13 = FUN_0ca4eea8(auStack_b8,auStack_58,0x20), iVar13 == 0)) {
        iVar7 = FUN_0c287694(iVar6,20000);
        if (iVar7 < 0) {
          puVar9 = (undefined4 *)FUN_0ca40254();
          FUN_0c1c6638(0x2cbc13a4,iVar7,*puVar9);
        }
        else {
          iVar7 = FUN_0c2876b4(iVar6,&iStack_120);
          if (iVar7 < 0) {
            puVar9 = (undefined4 *)FUN_0ca40254();
            FUN_0c1c6638(0x2cbc13dc,iVar7,*puVar9);
          }
          else if (iStack_120 == 20000) {
            iVar7 = FUN_0c287694(iVar6,50000);
            if (iVar7 < 0) {
              puVar9 = (undefined4 *)FUN_0ca40254();
              FUN_0c1c6638(0x2cbc1448,iVar7,*puVar9);
            }
            else {
              iVar7 = FUN_0c2876b4(iVar6,auStack_118);
              if (iVar7 < 0) {
                puVar9 = (undefined4 *)FUN_0ca40254();
                FUN_0c1c6638(0x2cbc1480,iVar7,*puVar9);
              }
              else if ((auStack_118[0] == 0) || (1000000 / auStack_118[0] != 0x14)) {
                FUN_0c1c6638(0x2cbc14b8);
LAB_0c1c64a0:
                iVar7 = 0;
              }
              else {
                iVar7 = FUN_0c287704(iVar6,120000);
                if (iVar7 < 0) {
                  puVar9 = (undefined4 *)FUN_0ca40254();
                  FUN_0c1c6638(0x2cbc14ec,iVar7,*puVar9);
                }
                else {
                  iVar7 = FUN_0c287724(iVar6,auStack_118);
                  if (iVar7 < 0) {
                    puVar9 = (undefined4 *)FUN_0ca40254();
                    FUN_0c1c6638(0x2cbc1520,iVar7,*puVar9);
                  }
                  else if (auStack_118[0] == 120000) {
                    iVar7 = FUN_0c287910(0x2cd76d20);
                    if (0 < iVar7) {
                      FUN_0c1c65dc(0x2cbc15b4);
                      goto LAB_0c1c64a0;
                    }
                    FUN_0c1c6638(0x2cbc1584,iVar7);
                  }
                  else {
                    FUN_0c1c6638(0x2cbc1554);
                  }
                }
              }
            }
          }
          else {
            FUN_0c1c6638(0x2cbc1414);
          }
        }
      }
      else {
        FUN_0c1c6638(0x2cbc137c);
      }
    }
    FUN_0c2874e0(iVar2);
    FUN_0c2874e0(iVar6);
    iVar2 = FUN_0c2874f8(0x2cd76d20,puStack_11c);
    if (iVar2 < 0) goto LAB_0c1c6054;
  }
  uVar24 = CONCAT44(uStack_98._4_4_,(uint *)uStack_98);
  if (iVar7 == 0) {
    FUN_0c1c65dc(0x2cbc15d8);
    iVar2 = FUN_0c28756c(0x2cd76d08,0);
    if (iVar2 < 0) {
      puVar9 = (undefined4 *)FUN_0ca40254();
      iVar2 = FUN_0c1c6638(0x2cbc0a3c,*puVar9);
    }
    else {
      do {
        FUN_0c287638(iVar2,&cStack_121);
        if (cStack_121 == '\0') break;
        FUN_0c28759c(iVar2,auStack_118,uRam2cd76d0c);
      } while (cStack_121 != '\0');
      puVar20 = puStack_12c;
      bRam200fde39 = 0;
      cRam200fde40 = '\0';
      FUN_0ca45004(puStack_12c);
      iStack_120 = 0xdd;
      FUN_0ca450a0(puVar20,&iStack_120);
      iVar6 = FUN_0ca45480(&puStack_11c,puVar20,0xc1c49cd,0);
      if (iVar6 < 0) {
        FUN_0c2874e0(iVar2);
        FUN_0ca45040(puStack_12c);
        iVar2 = FUN_0c1c6638(0x2cbc15fc);
      }
      else {
        FUN_0ca45040(puStack_12c);
        uStack_f8 = CONCAT44(1,iVar2);
        iVar6 = 0;
        while (cRam200fde40 == '\0') {
          iVar7 = FUN_0ca28754(&uStack_f8,1,500);
          if (iVar7 == 0) {
            if (cRam200fde40 == '\0') {
              FUN_0c2874e0(iVar2);
              iVar2 = FUN_0c1c6638(0x2cbc1614);
              goto LAB_0c1c600c;
            }
            break;
          }
          if ((iVar7 < 0) && (piVar14 = (int *)FUN_0ca40254(), *piVar14 != 4)) {
            FUN_0c2874e0(iVar2);
            puVar9 = (undefined4 *)FUN_0ca40254();
            iVar2 = FUN_0c1c6638(0x2cbc1624,iVar7,*puVar9);
            goto LAB_0c1c600c;
          }
          if ((int)puStack_f0 << 0x1f < 0) {
            FUN_0c28759c(iVar2,auStack_118,uRam2cd76d0c);
            if (auStack_118[2] != iVar6) {
              FUN_0c2874e0(iVar2);
              iVar2 = FUN_0c1c6638(0x2cbc1638,auStack_118[2],iVar6);
              goto LAB_0c1c600c;
            }
            iVar6 = iVar6 + 1;
          }
        }
        if (iRam200fde3c == iVar6) {
          FUN_0c2874e0(iVar2);
          iVar2 = bRam200fde39 - 1;
        }
        else {
          FUN_0c2874e0(iVar2);
          iVar2 = FUN_0c1c6638(0x2cbc1658,iRam200fde3c,iVar6);
        }
      }
    }
LAB_0c1c600c:
    uVar24 = CONCAT44(uStack_98._4_4_,(uint *)uStack_98);
    if (iVar2 == 0) {
      FUN_0ca46bb8(0x2cbc16a0);
      return 0;
    }
  }
LAB_0c1c5350:
  uStack_98 = uVar24;
  FUN_0ca46bb8(0x2cbc16ac);
  return 0xffffffff;
}


