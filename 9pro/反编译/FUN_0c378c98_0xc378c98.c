//  @ 0xc378c98  (thumb)

uint * FUN_0c378c98(uint *param_1,int *param_2,byte *param_3)

{
  undefined1 auVar1 [4];
  byte ****ppppbVar2;
  ushort uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  byte *****pppppbVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined4 *puVar10;
  byte ****ppppbVar11;
  undefined1 *puVar12;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  byte *pbVar13;
  uint uVar14;
  char cVar15;
  uint uVar16;
  undefined4 uVar17;
  byte *****pppppbVar18;
  uint *puVar19;
  byte *****pppppbVar20;
  int iVar21;
  uint uVar22;
  byte *****pppppbVar23;
  bool bVar24;
  uint uStack_240;
  ulonglong uStack_238;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined1 auStack_220 [4];
  byte ****ppppbStack_21c;
  byte ****ppppbStack_218;
  undefined1 auStack_214 [4];
  byte ****ppppbStack_210;
  byte ****ppppbStack_20c;
  undefined4 uStack_208;
  uint uStack_204;
  int iStack_200;
  undefined4 uStack_1fc;
  uint uStack_1f8;
  undefined1 *puStack_1f4;
  uint uStack_1f0;
  int iStack_1ec;
  int iStack_1e8;
  undefined4 uStack_1e4;
  byte ****ppppbStack_1e0;
  byte ****ppppbStack_1dc;
  byte ****ppppbStack_1d8;
  byte ****ppppbStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  byte ****ppppbStack_1c8;
  byte ****ppppbStack_1c4;
  undefined8 uStack_1c0;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  byte ***apppbStack_1b0 [3];
  undefined2 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  byte ****ppppbStack_188;
  byte ****ppppbStack_184;
  byte ****ppppbStack_180;
  undefined2 uStack_17c;
  byte ****ppppbStack_178;
  byte ****ppppbStack_174;
  byte ****ppppbStack_170;
  byte ****ppppbStack_16c;
  byte ****ppppbStack_168;
  byte ****ppppbStack_164;
  byte ****ppppbStack_160;
  byte ****ppppbStack_15c;
  byte ****ppppbStack_158;
  byte ****ppppbStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 auStack_138 [4];
  byte ****ppppbStack_134;
  byte ****ppppbStack_130;
  byte ****ppppbStack_12c;
  byte ****ppppbStack_128;
  undefined1 uStack_124;
  byte *pbStack_120;
  byte *pbStack_11c;
  undefined1 uStack_118;
  byte *pbStack_114;
  byte *pbStack_110;
  undefined1 uStack_10c;
  undefined1 uStack_108;
  byte *pbStack_104;
  byte ****ppppbStack_100;
  byte ****ppppbStack_fc;
  byte ****ppppbStack_f8;
  ushort uStack_f4;
  undefined4 *puStack_f0;
  undefined4 *puStack_ec;
  byte ****ppppbStack_b8;
  byte ****ppppbStack_b4;
  byte ****ppppbStack_b0;
  ushort uStack_ac;
  byte ****ppppbStack_a8;
  byte ****ppppbStack_a4;
  byte ****ppppbStack_a0;
  byte ****ppppbStack_9c;
  byte ****ppppbStack_98;
  byte ****ppppbStack_94;
  byte *pbStack_90;
  byte *pbStack_8c;
  undefined4 uStack_88;
  byte *pbStack_84;
  byte *pbStack_80;
  undefined4 uStack_7c;
  undefined1 uStack_78;
  byte *pbStack_74;
  undefined1 auStack_70 [2];
  undefined2 uStack_6e;
  byte ****ppppbStack_6c;
  byte ****ppppbStack_68;
  byte ****ppppbStack_64;
  byte ****ppppbStack_60;
  byte ****ppppbStack_5c;
  byte ****ppppbStack_58;
  byte ****ppppbStack_54;
  byte ****ppppbStack_50;
  byte ****ppppbStack_4c;
  byte *pbStack_48;
  byte *pbStack_44;
  undefined4 uStack_40;
  byte *pbStack_3c;
  byte *pbStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  byte *pbStack_2c;
  
  *(undefined1 *)(param_2 + 2) = 1;
  uVar16 = *(byte *)(param_2 + 3) & 1;
  bVar24 = (*(byte *)(param_2 + 3) & 1) == 0;
  pbVar13 = param_3;
  if (!bVar24) {
    uVar16 = 0;
    pbVar13 = (byte *)param_2[5];
  }
  if (!bVar24) {
    *pbVar13 = (byte)uVar16;
  }
  if (bVar24) {
    *(short *)(param_2 + 3) = (short)uVar16;
  }
  if (!bVar24) {
    param_2[4] = uVar16;
  }
  puVar19 = (uint *)(param_2 + 3);
  func_0x0c4349c0(param_1,0,0x14);
  func_0x0c4692b4(apppbStack_1b0);
  uStack_1a0 = 0;
  uStack_19c = 0;
  uStack_198 = 0;
  uStack_194 = 0;
  uStack_190 = 0;
  uStack_18c = 0;
  uStack_1a4 = 0;
  func_0x0c427334(apppbStack_1b0,0x2c742328);
  if ((int)((uint)*param_3 << 0x1f) < 0) {
    uVar16 = *(uint *)(param_3 + 4);
    pppppbVar18 = *(byte ******)(param_3 + 8);
  }
  else {
    pppppbVar18 = (byte *****)(param_3 + 1);
    uVar16 = (uint)(*param_3 >> 1);
  }
  pppppbVar20 = (byte *****)((int)pppppbVar18 + uVar16);
  uStack_ac = 0;
  ppppbStack_b8 = (byte ****)pppppbVar18;
  ppppbStack_b4 = (byte ****)pppppbVar20;
  ppppbStack_b0 = apppbStack_1b0;
  func_0x0c4692dc(&ppppbStack_a8);
  uVar17 = 0;
  FUN_0c37546e(auStack_70);
  FUN_0c378b28(apppbStack_1b0,pppppbVar18,pppppbVar20,auStack_70,uVar17);
  ppppbVar11 = ppppbStack_58;
  pppppbVar23 = (byte *****)0xaaaaaaab;
  FUN_0c3769b4(&ppppbStack_a8,((int)ppppbStack_6c - (int)_auStack_70 >> 2) * -0x55555555);
  for (uVar16 = 0; uVar16 < (uint)(((int)ppppbStack_a4 - (int)ppppbStack_a8 >> 2) * -0x55555555);
      uVar16 = uVar16 + 1) {
    uVar22 = ((int)ppppbStack_6c - (int)_auStack_70 >> 2) * -0x55555555;
    if (uVar22 < uVar16 || uVar22 - uVar16 == 0) {
      pppppbVar7 = &ppppbStack_64;
    }
    else {
      pppppbVar7 = _auStack_70 + uVar16 * 3;
    }
    ppppbStack_a8[uVar16 * 3] = (byte ***)((int)pppppbVar18 + ((int)*pppppbVar7 - (int)ppppbVar11));
    if (uVar16 < (uint)(((int)ppppbStack_6c - (int)_auStack_70 >> 2) * -0x55555555)) {
      pppppbVar7 = _auStack_70 + uVar16 * 3;
    }
    else {
      pppppbVar7 = &ppppbStack_64;
    }
    ppppbStack_a8[uVar16 * 3 + 1] =
         (byte ***)((int)pppppbVar18 + ((int)pppppbVar7[1] - (int)ppppbVar11));
    if (uVar16 < (uint)(((int)ppppbStack_6c - (int)_auStack_70 >> 2) * -0x55555555)) {
      pppppbVar7 = _auStack_70 + uVar16 * 3;
    }
    else {
      pppppbVar7 = &ppppbStack_64;
    }
    *(byte *)(ppppbStack_a8 + uVar16 * 3 + 2) = *(byte *)(pppppbVar7 + 2);
  }
  pbStack_8c = (byte *)((int)pppppbVar18 + ((int)ppppbStack_54 - (int)ppppbVar11));
  uStack_88 = CONCAT31(uStack_88._1_3_,ppppbStack_50._0_1_);
  pbStack_90 = (byte *)((int)pppppbVar18 + ((int)ppppbStack_58 - (int)ppppbVar11));
  pbStack_84 = (byte *)((int)pppppbVar18 + ((int)ppppbStack_4c - (int)ppppbVar11));
  pbStack_80 = (byte *)((int)pppppbVar18 + ((int)pbStack_48 - (int)ppppbVar11));
  uStack_7c = CONCAT31(uStack_7c._1_3_,pbStack_44._0_1_);
  uStack_78 = (undefined1)uStack_40;
  ppppbStack_94 = (byte ****)((uint)ppppbStack_94 & 0xffffff00);
  ppppbStack_9c = (byte ****)pppppbVar20;
  ppppbStack_98 = (byte ****)pppppbVar20;
  pbStack_74 = pbStack_90;
  func_0x0c187518(auStack_70);
  ppppbStack_100 = (byte ****)0x0;
  ppppbStack_fc = (byte ****)0x0;
  ppppbStack_f8 = (byte ****)0x0;
  uStack_f4 = 0;
  func_0x0c4692dc(&puStack_f0);
  uStack_1f0 = 0;
  iStack_1ec = 0;
  iStack_1e8 = 0;
  uStack_1e4 = 0;
  cVar15 = '\0';
  bVar24 = false;
LAB_0c378df0:
  puVar10 = puStack_f0;
  if (ppppbStack_a4 == ppppbStack_a8) {
    if (puStack_f0 == puStack_ec) goto LAB_0c3796dc;
  }
  else if ((((puStack_f0 != puStack_ec) && (ppppbStack_b8 == ppppbStack_100)) &&
           (ppppbStack_b4 == ppppbStack_fc)) &&
          ((ppppbStack_b0 == ppppbStack_f8 && (uStack_ac == uStack_f4)))) {
    if (*(byte *)(ppppbStack_a8 + 2) == 0) {
      _auStack_70 = (byte *****)0x0;
      ppppbStack_6c = (byte ****)0x0;
      ppppbStack_68 = (byte ****)0x0;
    }
    else {
      FUN_0c375574(auStack_70,*ppppbStack_a8,ppppbStack_a8[1]);
    }
    if (*(char *)(puVar10 + 2) == '\0') {
      auStack_138 = (undefined1  [4])0x0;
      ppppbStack_134 = (byte ****)0x0;
      ppppbStack_130 = (byte ****)0x0;
    }
    else {
      FUN_0c375574(auStack_138,*puVar10,puVar10[1]);
    }
    ppppbStack_160 = ppppbStack_130;
    ppppbStack_15c = ppppbStack_134;
    if (-1 < (int)auStack_138 << 0x1f) {
      ppppbStack_160 = (byte ****)(auStack_138 + 1);
      ppppbStack_15c = (byte ****)((uint)auStack_138 >> 1 & 0x7f);
    }
    iVar8 = func_0x0c354ea6(auStack_70,&ppppbStack_160);
    func_0x0c0761d8(auStack_138);
    func_0x0c0761d8(auStack_70);
    if (iVar8 == 0) goto LAB_0c3796dc;
  }
  pppppbVar18 = (byte *****)ppppbStack_a8;
  if (ppppbStack_a4 == ppppbStack_a8) {
    pppppbVar18 = &ppppbStack_9c;
  }
  if (*(byte *)(pppppbVar18 + 2) == 0) {
    uStack_208 = 0;
    uStack_204 = 0;
    iStack_200 = 0;
  }
  else {
    FUN_0c375574(&uStack_208,*pppppbVar18,pppppbVar18[1]);
  }
  uVar16 = uStack_204;
  iVar8 = iStack_200;
  if ((uStack_208 & 1) == 0) {
    uVar16 = uStack_208 >> 1 & 0x7f;
    iVar8 = (int)&uStack_208 + 1;
  }
  iVar21 = iVar8 + uVar16;
  iVar5 = func_0x0c076fb6(iVar8,iVar21,0x2c742360);
  if ((iVar21 == iVar5) || (iVar5 - iVar8 == -1)) {
    iVar5 = func_0x0c076fb6(iVar8,iVar21,0x2c67dbad);
    if (((iVar21 != iVar5) && (iVar5 - iVar8 != -1)) ||
       ((iVar5 = func_0x0c076fb6(iVar8,iVar21,0x2c74236b), iVar21 != iVar5 && (iVar5 - iVar8 != -1))
       )) goto LAB_0c378e54;
    iVar5 = func_0x0c076fb6(iVar8,iVar21,0x2c64ae81);
    if ((iVar21 != iVar5) && (((iVar5 - iVar8 != -1 && (bVar24)) && ((char)param_2[2] == '\x01'))))
    {
      bVar24 = false;
      goto LAB_0c37946a;
    }
    iVar6 = func_0x0c076fb6(iVar8,iVar21,0x2c6a6ff8);
    if ((iVar21 == iVar6) || (iVar6 - iVar8 == -1)) {
      if (((iVar21 == iVar5) || (iVar5 - iVar8 == -1)) &&
         (((iVar5 = func_0x0c076fb6(iVar8,iVar21,0x2c65e646), iVar21 == iVar5 ||
           (iVar5 - iVar8 == -1)) &&
          ((iVar5 = func_0x0c076fb6(iVar8,iVar21,0x2c62afc6), iVar21 == iVar5 ||
           (iVar5 - iVar8 == -1)))))) {
        uVar17 = 0x2c7424ee;
        *(undefined1 *)(param_2 + 2) = 4;
      }
      else {
        cVar15 = (char)param_2[2];
        if (cVar15 == '\x02') {
          *(undefined1 *)(param_2 + 2) = 3;
          iVar5 = func_0x0c076fb6(iVar8,iVar21,0x2c65e646);
          if ((iVar21 == iVar5) || (iVar5 - iVar8 == -1)) {
            iVar5 = func_0x0c076fb6(iVar8,iVar21,0x2c62afc6);
            if (iVar21 == iVar5) {
              cVar15 = '\x01';
            }
            else if (iVar5 - iVar8 == -1) {
              cVar15 = '\x01';
            }
          }
          goto LAB_0c37946a;
        }
        uVar17 = 0x2c742503;
        *(undefined1 *)(param_2 + 2) = 4;
      }
    }
    else {
      *(undefined1 *)(param_2 + 2) = 2;
      iVar5 = func_0x0c076fb6(iVar8,iVar21,0x2c6dfa30);
      if ((iVar21 != iVar5) && (iVar5 - iVar8 != -1)) {
        func_0x0c4692dc(auStack_138);
        func_0x0c4692b4(&ppppbStack_188);
        ppppbStack_178 = (byte ****)0x0;
        ppppbStack_174 = (byte ****)0x0;
        ppppbStack_170 = (byte ****)0x0;
        ppppbStack_16c = (byte ****)0x0;
        ppppbStack_168 = (byte ****)0x0;
        ppppbStack_164 = (byte ****)0x0;
        uStack_17c = 0;
        func_0x0c427334(&ppppbStack_188,0x2c74238d);
        iVar8 = iStack_200;
        uVar16 = uStack_204;
        if (-1 < (int)(uStack_208 << 0x1f)) {
          iVar8 = (int)&uStack_208 + 1;
          uVar16 = uStack_208 >> 1 & 0x7f;
        }
        pppppbVar18 = (byte *****)func_0x0c42840c(iVar8,uVar16 + iVar8,auStack_138,&ppppbStack_188);
        if (pppppbVar18 != (byte *****)0x0) {
          if ((int)ppppbStack_134 - (int)auStack_138 == 0x30) {
            pppppbVar23 = (byte *****)auStack_214;
            if (*(byte *)((int)auStack_138 + 0x14) == 0) {
              ppppbStack_210 = (byte ****)0x0;
              auStack_214 = (undefined1  [4])0x0;
              ppppbStack_20c = (byte ****)auStack_214;
            }
            else {
              FUN_0c375574(pppppbVar23,*(byte *****)((int)auStack_138 + 0xc),
                           *(byte *****)((int)auStack_138 + 0x10));
            }
            if ((uint)((int)ppppbStack_134 - (int)auStack_138) < 0x25) {
              pppppbVar18 = &ppppbStack_12c;
            }
            else {
              pppppbVar18 = (byte *****)((int)auStack_138 + 0x24);
            }
            if (*(byte *)(pppppbVar18 + 2) == 0) {
              ppppbStack_21c = (byte ****)0x0;
              auStack_220 = (undefined1  [4])0x0;
              ppppbStack_218 = (byte ****)auStack_220;
            }
            else {
              FUN_0c375574(auStack_220,*pppppbVar18,pppppbVar18[1]);
            }
            if ((uint)((int)ppppbStack_134 - (int)auStack_138) < 0x19) {
              pppppbVar18 = &ppppbStack_12c;
            }
            else {
              pppppbVar18 = (byte *****)((int)auStack_138 + 0x18);
            }
            if (*(byte *)(pppppbVar18 + 2) == 0) {
              uStack_22c = 0;
              uStack_228 = 0;
              uStack_224 = 0;
            }
            else {
              FUN_0c375574(&uStack_22c,*pppppbVar18,pppppbVar18[1]);
            }
            pppppbVar18 = (byte *****)ppppbStack_210;
            pppppbVar20 = (byte *****)ppppbStack_20c;
            if (((uint)auStack_214 & 1) == 0) {
              pppppbVar18 = (byte *****)((uint)auStack_214 >> 1 & 0x7f);
              pppppbVar20 = (byte *****)(auStack_214 + 1);
            }
            pppppbVar18 = (byte *****)((int)pppppbVar20 + (int)pppppbVar18);
            pppppbVar7 = (byte *****)func_0x0c076fb6(pppppbVar20,pppppbVar18,0x2c7423f5);
            if ((pppppbVar18 == pppppbVar7) || (pppppbVar7 != pppppbVar20)) {
              pppppbVar7 = (byte *****)func_0x0c076fb6(pppppbVar20,pppppbVar18,0x2c7423fa);
              if ((pppppbVar18 == pppppbVar7) || (pppppbVar7 != pppppbVar20)) {
                uVar16 = FUN_0c374e58(&uStack_22c);
                if (uVar16 == 0) {
                  *(undefined1 *)(param_2 + 2) = 4;
                  func_0x0c0783be(puVar19,0x2c7423ff);
                }
              }
              else {
                uVar16 = 3;
              }
            }
            else {
              uVar16 = 5;
            }
            iVar8 = FUN_0c374d58(pppppbVar23);
            if (iVar8 == 0) {
              iVar8 = FUN_0c374d58(auStack_220);
              ppppbVar2 = ppppbStack_20c;
              ppppbVar11 = ppppbStack_210;
              auVar1 = auStack_214;
              if (iVar8 == 0) {
                *(undefined1 *)(param_2 + 2) = 4;
                func_0x0c0783be(puVar19,0x2c742422);
                goto LAB_0c3790e8;
              }
              _auStack_70 = (byte *****)auStack_214;
              ppppbStack_6c = ppppbStack_210;
              ppppbStack_68 = ppppbStack_20c;
              auStack_214 = auStack_220;
              ppppbStack_210 = ppppbStack_21c;
              ppppbStack_20c = ppppbStack_218;
              auStack_220 = auVar1;
              ppppbStack_21c = ppppbVar11;
              ppppbStack_218 = ppppbVar2;
              if (uVar16 == 5) {
                uVar16 = 3;
              }
              else if (uVar16 == 4) {
                uVar16 = 2;
              }
              else if (uVar16 == 3) {
                uVar16 = 5;
              }
              else if (uVar16 == 2) {
                uVar16 = 4;
              }
            }
            func_0x0c4349c0(&ppppbStack_1c8,0,0x18);
            uStack_240 = (uint)*(byte *)(iVar8 + 0x2c742591);
            if ((((code *)param_2[1] == (code *)0x0) || (*param_2 == 0)) ||
               (iVar5 = (*(code *)param_2[1])(iVar8), iVar5 == 0)) {
              pppppbVar23 = (byte *****)0x0;
              uStack_238 = 0;
              if (uStack_240 - 1 < 2) {
                func_0x0c0781a8(&uStack_1fc,0x2c742452,0x1f);
                func_0x0c4692dc(auStack_70);
                func_0x0c4692b4(&ppppbStack_160);
                uStack_150 = 0;
                uStack_14c = 0;
                uStack_148 = 0;
                uStack_144 = 0;
                uStack_140 = 0;
                uStack_13c = 0;
                ppppbStack_154 = (byte ****)((uint)ppppbStack_154 & 0xffff0000);
                puVar12 = puStack_1f4;
                uVar22 = uStack_1f8;
                if (-1 < (int)(uStack_1fc << 0x1f)) {
                  puVar12 = (undefined1 *)((int)&uStack_1fc + 1);
                  uVar22 = uStack_1fc >> 1 & 0x7f;
                }
                puVar9 = (undefined1 *)func_0x0c426fac(&ppppbStack_160,puVar12,puVar12 + uVar22);
                if (puVar12 + uVar22 == puVar9) goto LAB_0c379252;
                goto LAB_0c37924e;
              }
            }
            else {
              (*(code *)*param_2)(auStack_70,iVar8,auStack_220);
              pppppbVar23 = _auStack_70;
              uStack_238 = ZEXT48(ppppbStack_6c) & 0xffffffff000000ff;
              if ((((uint)ppppbStack_6c & 0xff) == 0) || (_auStack_70 == (byte *****)0xffffffff)) {
                func_0x0c0781a8(auStack_70,0x2c742440,0x11);
                pppppbVar18 = (byte *****)ppppbStack_218;
                pppppbVar20 = (byte *****)ppppbStack_21c;
                if (-1 < (int)auStack_220 << 0x1f) {
                  pppppbVar18 = (byte *****)(auStack_220 + 1);
                  pppppbVar20 = (byte *****)((uint)auStack_220 >> 1 & 0x7f);
                }
                uVar17 = func_0x0c0782c0(auStack_70,pppppbVar18,pppppbVar20);
                uVar17 = func_0x0c07833a(uVar17,0x2c74250e);
                func_0x0c477d7a(puVar19,uVar17);
                puVar10 = (undefined4 *)auStack_70;
                goto LAB_0c3791da;
              }
            }
            if (uStack_240 != 0) goto LAB_0c3792f2;
            ppppbStack_1e0 = ppppbStack_1c8;
            ppppbStack_1dc = ppppbStack_1c4;
            ppppbStack_1d8 = (byte ****)(byte *****)uStack_1c0;
            ppppbStack_1d4 = (byte ****)uStack_1c0._4_4_;
            uStack_1d0 = uStack_1b8;
            uStack_1cc = uStack_1b4;
            goto LAB_0c3791de;
          }
LAB_0c378fe6:
          uVar17 = 0x2c7423db;
          *(undefined1 *)(param_2 + 2) = 4;
LAB_0c379870:
          func_0x0c0783be(puVar19,uVar17);
          goto LAB_0c3796c4;
        }
        func_0x0c4692b4(auStack_70);
        ppppbStack_64 = (byte ****)((uint)ppppbStack_64 & 0xffff0000);
        ppppbStack_60 = (byte ****)pppppbVar18;
        ppppbStack_5c = (byte ****)pppppbVar18;
        ppppbStack_58 = (byte ****)pppppbVar18;
        ppppbStack_54 = (byte ****)pppppbVar18;
        ppppbStack_50 = (byte ****)pppppbVar18;
        ppppbStack_4c = (byte ****)pppppbVar18;
        func_0x0c427334(auStack_70,0x2c742477);
        func_0x0c076d6a(_auStack_70);
        func_0x0c477e48(ppppbStack_188);
        ppppbStack_188 = (byte ****)_auStack_70;
        ppppbStack_184 = ppppbStack_6c;
        ppppbStack_160 = ppppbStack_16c;
        ppppbStack_180 = ppppbStack_68;
        uStack_17c = ppppbStack_64._0_2_;
        ppppbStack_178 = ppppbStack_60;
        ppppbStack_174 = ppppbStack_5c;
        ppppbStack_170 = ppppbStack_58;
        ppppbStack_16c = ppppbStack_54;
        ppppbStack_15c = ppppbStack_168;
        ppppbStack_168 = ppppbStack_50;
        ppppbStack_54 = (byte ****)pppppbVar18;
        ppppbStack_50 = (byte ****)pppppbVar18;
        func_0x0c46978e(&ppppbStack_160);
        ppppbStack_164 = ppppbStack_4c;
        func_0x0c47290c(auStack_70);
        iVar8 = iStack_200;
        uVar16 = uStack_204;
        if (-1 < (int)(uStack_208 << 0x1f)) {
          iVar8 = (int)&uStack_208 + 1;
          uVar16 = uStack_208 >> 1 & 0x7f;
        }
        pppppbVar18 = (byte *****)func_0x0c42840c(iVar8,uVar16 + iVar8,auStack_138,&ppppbStack_188);
        if (pppppbVar18 == (byte *****)0x0) goto LAB_0c378fe6;
        if ((int)ppppbStack_134 - (int)auStack_138 != 0x48) {
          *(undefined1 *)(param_2 + 2) = 4;
          goto LAB_0c3796c4;
        }
        if (*(byte *)((int)auStack_138 + 0x20) == 0) {
          ppppbStack_1dc = (byte ****)0x0;
          ppppbStack_1e0 = (byte ****)0x0;
          ppppbStack_1d8 = ppppbStack_1e0;
        }
        else {
          FUN_0c375574(&ppppbStack_1e0,*(byte *****)((int)auStack_138 + 0x18),
                       *(byte *****)((int)auStack_138 + 0x1c));
        }
        pppppbVar20 = (byte *****)ppppbStack_1dc;
        if (-1 < (int)(((uint)ppppbStack_1e0 & 0xff) << 0x1f)) {
          pppppbVar20 = (byte *****)(((uint)ppppbStack_1e0 & 0xff) >> 1);
        }
        if ((pppppbVar20 == (byte *****)0x1) &&
           (iVar8 = func_0x0c4593c0(&ppppbStack_1e0,0x2c6960a1), iVar8 == 0)) {
          pppppbVar20 = (byte *****)0x0;
LAB_0c3797c0:
          if ((uint)((int)ppppbStack_134 - (int)auStack_138) < 0x31) {
            pppppbVar23 = &ppppbStack_12c;
          }
          else {
            pppppbVar23 = (byte *****)((int)auStack_138 + 0x30);
          }
          if (*(byte *)(pppppbVar23 + 2) == 0) {
            ppppbStack_160 = (byte ****)0x0;
            ppppbStack_15c = (byte ****)0x0;
            ppppbStack_158 = (byte ****)0x0;
          }
          else {
            FUN_0c375574(&ppppbStack_160,*pppppbVar23,pppppbVar23[1]);
          }
          pppppbVar23 = (byte *****)ppppbStack_15c;
          if (-1 < (int)(((uint)ppppbStack_160 & 0xff) << 0x1f)) {
            pppppbVar23 = (byte *****)(((uint)ppppbStack_160 & 0xff) >> 1);
          }
          if (pppppbVar23 == (byte *****)0x1) {
            iVar8 = func_0x0c4593c0(&ppppbStack_160,0x2c6960a1);
            pppppbVar23 = (byte *****)0x0;
            if (iVar8 != 0) goto LAB_0c3797fc;
          }
          else {
LAB_0c3797fc:
            if ((uint)((int)ppppbStack_134 - (int)auStack_138) < 0x31) {
              pppppbVar23 = &ppppbStack_12c;
            }
            else {
              pppppbVar23 = (byte *****)((int)auStack_138 + 0x30);
            }
            if (*(byte *)(pppppbVar23 + 2) == 0) {
              _auStack_70 = (byte *****)0x0;
              ppppbStack_6c = (byte ****)0x0;
              ppppbStack_68 = (byte ****)0x0;
            }
            else {
              FUN_0c375574(auStack_70,*pppppbVar23,pppppbVar23[1]);
            }
            pppppbVar23 = (byte *****)ppppbStack_6c;
            if (-1 < (int)(((uint)_auStack_70 & 0xff) << 0x1f)) {
              pppppbVar23 = (byte *****)(((uint)_auStack_70 & 0xff) >> 1);
            }
            if ((pppppbVar23 == (byte *****)0x2) &&
               (pppppbVar18 = (byte *****)func_0x0c4593c0(auStack_70,0x2c64aedc),
               pppppbVar18 != (byte *****)0x0)) {
              pppppbVar18 = (byte *****)0x1;
            }
            func_0x0c0761d8(auStack_70);
            pppppbVar23 = pppppbVar18;
          }
          func_0x0c0761d8(&ppppbStack_160);
          pppppbVar18 = pppppbVar23;
          pppppbVar23 = pppppbVar20;
          if (pppppbVar20 != (byte *****)0x0) goto LAB_0c379850;
        }
        else {
          if ((uint)((int)ppppbStack_134 - (int)auStack_138) < 0x19) {
            pppppbVar20 = &ppppbStack_12c;
          }
          else {
            pppppbVar20 = (byte *****)((int)auStack_138 + 0x18);
          }
          if (*(byte *)(pppppbVar20 + 2) == 0) {
            uStack_1c0 = uStack_1c0 & 0xffffffff00000000;
            ppppbStack_1c8 = (byte ****)0x0;
            ppppbStack_1c4 = (byte ****)0x0;
          }
          else {
            FUN_0c375574(&ppppbStack_1c8,*pppppbVar20,pppppbVar20[1]);
          }
          pppppbVar20 = (byte *****)ppppbStack_1c4;
          if (-1 < (int)(((uint)ppppbStack_1c8 & 0xff) << 0x1f)) {
            pppppbVar20 = (byte *****)(((uint)ppppbStack_1c8 & 0xff) >> 1);
          }
          if ((pppppbVar20 == (byte *****)0x2) &&
             (iVar8 = func_0x0c4593c0(&ppppbStack_1c8,0x2c64aedc), pppppbVar20 = pppppbVar18,
             iVar8 == 0)) goto LAB_0c3797c0;
LAB_0c379850:
          func_0x0c0761d8(&ppppbStack_1c8);
        }
        func_0x0c0761d8(&ppppbStack_1e0);
        if (pppppbVar18 != (byte *****)0x0) {
          uVar17 = 0x2c7424d2;
          *(undefined1 *)(param_2 + 2) = 4;
          goto LAB_0c379870;
        }
        func_0x0c4349c0(&ppppbStack_1c8,0,0x10);
        if ((uint)((int)ppppbStack_134 - (int)auStack_138) < 0xd) {
          pppppbVar18 = &ppppbStack_12c;
        }
        else {
          pppppbVar18 = (byte *****)((int)auStack_138 + 0xc);
        }
        if (*(byte *)(pppppbVar18 + 2) == 0) {
          _auStack_70 = (byte *****)0x0;
          ppppbStack_6c = (byte ****)0x0;
          ppppbStack_68 = (byte ****)0x0;
        }
        else {
          FUN_0c375574(auStack_70,*pppppbVar18,pppppbVar18[1]);
        }
        pppppbVar18 = (byte *****)ppppbStack_68;
        if (-1 < (int)_auStack_70 << 0x1f) {
          pppppbVar18 = (byte *****)(auStack_70 + 1);
        }
        uVar17 = func_0x0c434888(pppppbVar18);
        func_0x0c0781a8(&ppppbStack_160,pppppbVar18,uVar17);
        ppppbVar11 = (byte ****)func_0x0c457d74(&ppppbStack_160);
        uStack_238 = ZEXT48(ppppbVar11);
        func_0x0c0761d8(&ppppbStack_160);
        func_0x0c0761d8(auStack_70);
        if ((uint)((int)ppppbStack_134 - (int)auStack_138) < 0x19) {
          pppppbVar18 = &ppppbStack_12c;
        }
        else {
          pppppbVar18 = (byte *****)((int)auStack_138 + 0x18);
        }
        if (*(byte *)(pppppbVar18 + 2) == 0) {
          uStack_1fc = 0;
          uStack_1f8 = 0;
          puStack_1f4 = (undefined1 *)0x0;
        }
        else {
          FUN_0c375574(&uStack_1fc,*pppppbVar18,pppppbVar18[1]);
        }
        puVar12 = puStack_1f4;
        if (-1 < (int)(uStack_1fc << 0x1f)) {
          puVar12 = (undefined1 *)((int)&uStack_1fc + 1);
        }
        *puVar12 = 0x3e;
        pppppbVar23 = (byte *****)FUN_0c374e58(&uStack_1fc);
        if (pppppbVar23 == (byte *****)0x0) {
LAB_0c379962:
          func_0x0c0783be(puVar19,0x2c7423ff);
          puVar10 = &uStack_1fc;
          *(undefined1 *)(param_2 + 2) = 4;
          do {
            func_0x0c0761d8(puVar10);
LAB_0c3796c4:
            func_0x0c47290c(&ppppbStack_188);
            func_0x0c187518(auStack_138);
LAB_0c3796d4:
            func_0x0c0761d8(&uStack_208);
LAB_0c3796dc:
            iVar5 = iStack_1e8;
            iVar8 = iStack_1ec;
            if ((char)param_2[2] == '\x04') goto LAB_0c379f04;
            uVar16 = (uint)(byte)param_1[4];
            puVar19 = param_1 + 1;
            param_2 = (int *)(iStack_1e8 - iStack_1ec);
            *param_1 = uStack_1f0;
            if (uVar16 == 0) {
              param_1[1] = 0;
              param_1[2] = 0;
              param_1[3] = 0;
              if (param_2 != (int *)0x0) {
                if ((int)param_2 < 0) goto LAB_0c37924e;
                uVar16 = func_0x0c4916d8(param_2);
                param_1[1] = uVar16;
                param_1[2] = uVar16;
                param_1[3] = uVar16 + (int)param_2;
                func_0x0c425d92(puVar19,iStack_1ec,iStack_1e8);
              }
              *(undefined1 *)(param_1 + 4) = 1;
              goto LAB_0c379f04;
            }
            pppppbVar23 = (byte *****)param_1[1];
            if (param_2 <= (int *)(param_1[3] - (int)pppppbVar23)) {
              if ((int *)(param_1[2] - (int)pppppbVar23) < param_2) {
                iVar8 = iStack_1ec + (int)(param_1[2] - (int)pppppbVar23);
              }
              else {
                uVar16 = 0;
                iVar8 = iStack_1e8;
              }
              iVar21 = iVar8 - iStack_1ec;
              if (iVar21 != 0) {
                func_0x0c434b28(pppppbVar23,iStack_1ec);
              }
              if (uVar16 == 0) {
                param_1[2] = (uint)((int)pppppbVar23 + iVar21);
                goto LAB_0c379f04;
              }
LAB_0c379744:
              func_0x0c425d92(puVar19,iVar8,iVar5);
LAB_0c379f04:
              func_0x0c187518(&iStack_1ec);
              func_0x0c187518(&puStack_f0);
              func_0x0c187518(&ppppbStack_a8);
              func_0x0c47290c(apppbStack_1b0);
              return param_1;
            }
            FUN_0c375498(puVar19);
            if (-1 < (int)param_2) {
              if (param_1[3] - param_1[1] < 0x7fffffc1) {
                uVar16 = ((int)(param_1[3] - param_1[1]) >> 5) << 1;
                if (uVar16 < (uint)((int)param_2 >> 5)) {
                  uVar16 = (int)param_2 >> 5;
                }
              }
              else {
                uVar16 = 0x7ffffff;
              }
              uVar22 = func_0x0c4916d8(uVar16 * 0x20);
              param_1[1] = uVar22;
              param_1[2] = uVar22;
              param_1[3] = uVar22 + uVar16 * 0x20;
              goto LAB_0c379744;
            }
LAB_0c37924e:
            func_0x0c064b80();
LAB_0c379252:
            pppppbVar18 = (byte *****)ppppbStack_218;
            pppppbVar20 = (byte *****)ppppbStack_21c;
            if (-1 < (int)auStack_220 << 0x1f) {
              pppppbVar18 = (byte *****)(auStack_220 + 1);
              pppppbVar20 = (byte *****)((uint)auStack_220 >> 1 & 0x7f);
            }
            iVar5 = func_0x0c42840c(pppppbVar18,(byte *)((int)pppppbVar20 + (int)pppppbVar18),
                                    auStack_70,&ppppbStack_160);
            if (iVar5 == 0) {
              ppppbStack_1e0 = ppppbStack_1c8;
              ppppbStack_1dc = ppppbStack_1c4;
              ppppbStack_1d8 = (byte ****)(byte *****)uStack_1c0;
              ppppbStack_1d4 = (byte ****)uStack_1c0._4_4_;
              uStack_1d0 = uStack_1b8;
              uStack_1cc = uStack_1b4;
              func_0x0c47290c(&ppppbStack_160);
              func_0x0c187518(auStack_70);
              puVar10 = &uStack_1fc;
LAB_0c3791da:
              func_0x0c0761d8(puVar10);
            }
            else {
              pppppbVar18 = _auStack_70;
              if ((byte *****)ppppbStack_6c == _auStack_70) {
                pppppbVar18 = &ppppbStack_64;
              }
              if (*(byte *)(pppppbVar18 + 2) != 0) goto LAB_0c37934e;
              ppppbStack_1dc = (byte ****)0x0;
              ppppbStack_1e0 = (byte ****)0x0;
              ppppbStack_1d8 = ppppbStack_1e0;
              while( true ) {
                if ((int)auStack_220 << 0x1f < 0) {
                  func_0x0c4908d4(ppppbStack_218,(uint)auStack_220 & 0xfffffffe);
                }
                auStack_220 = (undefined1  [4])ppppbStack_1e0;
                ppppbStack_21c = ppppbStack_1dc;
                ppppbStack_218 = ppppbStack_1d8;
                func_0x0c47290c(&ppppbStack_160);
                func_0x0c187518(auStack_70);
                func_0x0c0761d8(&uStack_1fc);
LAB_0c3792f2:
                uVar4 = (undefined1)uVar16;
                if (uStack_240 != 1) {
                  if (uStack_240 != 2) {
                    ppppbStack_1d8 = (byte ****)0x0;
                    uStack_238 = 0;
                    uStack_240 = 0;
                    goto LAB_0c3793c0;
                  }
                  if ((byte *****)uStack_238 == (byte *****)0x0) {
                    pppppbVar23 = (byte *****)func_0x0c457d74(auStack_220);
                  }
                  puVar10 = (undefined4 *)func_0x0c4349c0(auStack_70,0,0x10);
                  _auStack_70 = (byte *****)CONCAT31(stack0xffffff91,2);
                  ppppbStack_1c8 = (byte ****)*puVar10;
                  ppppbStack_1c4 = (byte ****)puVar10[1];
                  uStack_1c0 = (ulonglong)(uint)puVar10[3] << 0x20;
                  ppppbStack_68 = (byte ****)pppppbVar23;
                  goto LAB_0c3793bc;
                }
                func_0x0c0781a8(auStack_70,0x2c742472,4);
                ppppbStack_160 = (byte ****)0x0;
                pppppbVar20 = (byte *****)ppppbStack_218;
                if (-1 < (int)auStack_220 << 0x1f) {
                  pppppbVar20 = (byte *****)(auStack_220 + 1);
                }
                puVar10 = (undefined4 *)func_0x0c064120();
                pppppbVar23 = (byte *****)*puVar10;
                puVar10 = (undefined4 *)func_0x0c064120();
                *puVar10 = 0;
                uStack_238 = func_0x0c066578(pppppbVar20,&ppppbStack_160);
                puVar10 = (undefined4 *)func_0x0c064120();
                pppppbVar18 = (byte *****)*puVar10;
                *puVar10 = pppppbVar23;
                if (pppppbVar18 != (byte *****)0x22) break;
                func_0x0c07856c(auStack_70);
LAB_0c37934e:
                FUN_0c375574(&ppppbStack_1e0,*pppppbVar18,pppppbVar18[1]);
              }
              if (pppppbVar20 == (byte *****)ppppbStack_160) {
                func_0x0c078530(auStack_70);
                puVar19 = (uint *)0xe;
                uVar4 = 0x72;
              }
              func_0x0c0761d8();
              pppppbVar23 = (byte *****)uStack_238;
              uStack_1c0 = uStack_238;
LAB_0c3793bc:
              uStack_238 = 1;
              ppppbStack_1d8 = (byte ****)pppppbVar23;
LAB_0c3793c0:
              uStack_1c0 = CONCAT44(uStack_1c0._4_4_,ppppbStack_1d8);
              pppppbVar23 = &ppppbStack_1e0;
              ppppbStack_1c8 = (byte ****)CONCAT31(ppppbStack_1c8._1_3_,(char)uStack_240);
              uStack_1b8 = CONCAT31(uStack_1b8._1_3_,(char)uStack_238);
              ppppbStack_1e0 = ppppbStack_1c8;
              ppppbStack_1dc = ppppbStack_1c4;
              ppppbStack_1d4 = (byte ****)uStack_1c0._4_4_;
              uStack_1d0 = uStack_1b8;
              uStack_1cc = uStack_1b4;
              if ((byte *****)uStack_238 != (byte *****)0x0) {
                ppppbStack_1e0 = (byte ****)CONCAT31(ppppbStack_1c8._1_3_,(char)uStack_240);
                ppppbStack_1c8 = ppppbStack_1e0;
                uStack_1c0 = CONCAT44(uStack_1c0._4_4_,ppppbStack_1d8);
                if (uStack_240 != 0) goto code_r0x0c37940e;
              }
            }
LAB_0c3791de:
            *(undefined1 *)(param_2 + 2) = 4;
LAB_0c3790e8:
            func_0x0c0761d8(&uStack_22c);
            func_0x0c0761d8(auStack_220);
            puVar10 = (undefined4 *)auStack_214;
          } while( true );
        }
        if ((uint)((int)ppppbStack_134 - (int)auStack_138) < 0x25) {
          pppppbVar18 = &ppppbStack_12c;
        }
        else {
          pppppbVar18 = (byte *****)((int)auStack_138 + 0x24);
        }
        if (*(byte *)(pppppbVar18 + 2) == 0) {
          _auStack_70 = (byte *****)0x0;
          ppppbStack_6c = (byte ****)0x0;
          ppppbStack_68 = (byte ****)0x0;
        }
        else {
          FUN_0c375574(auStack_70,*pppppbVar18,pppppbVar18[1]);
        }
        iVar8 = FUN_0c374d58(auStack_70);
        func_0x0c0761d8(auStack_70);
        if (iVar8 == 0) goto LAB_0c379962;
        ppppbStack_1c8 = (byte ****)CONCAT31(ppppbStack_1c8._1_3_,2);
        uStack_1c0 = CONCAT44(uStack_1c0._4_4_,ppppbVar11);
        auStack_70 = (undefined1  [2])CONCAT11((char)pppppbVar23,(char)iVar8);
        ppppbStack_68 = ppppbStack_1c8;
        ppppbStack_64 = ppppbStack_1c4;
        ppppbStack_5c = (byte ****)uStack_1c0._4_4_;
        ppppbStack_160 = ppppbStack_1c8;
        ppppbStack_15c = ppppbStack_1c4;
        ppppbStack_154 = (byte ****)uStack_1c0._4_4_;
        ppppbStack_158 = ppppbVar11;
        ppppbStack_60 = ppppbVar11;
        FUN_0c3761dc(&uStack_1f0,ppppbStack_1c4,_auStack_70,ppppbStack_6c,ppppbStack_1c8,
                     ppppbStack_1c4,ppppbVar11,uStack_1c0._4_4_,cVar15);
        func_0x0c4349c0(&ppppbStack_1e0,0,0x10);
        if ((uint)((int)ppppbStack_134 - (int)auStack_138) < 0x3d) {
          pppppbVar18 = &ppppbStack_12c;
        }
        else {
          pppppbVar18 = (byte *****)((int)auStack_138 + 0x3c);
        }
        if (*(byte *)(pppppbVar18 + 2) == 0) {
          _auStack_70 = (byte *****)0x0;
          ppppbStack_6c = (byte ****)0x0;
          ppppbStack_68 = (byte ****)0x0;
        }
        else {
          FUN_0c375574(auStack_70,*pppppbVar18,pppppbVar18[1]);
        }
        pppppbVar18 = (byte *****)ppppbStack_68;
        if (-1 < (int)_auStack_70 << 0x1f) {
          pppppbVar18 = (byte *****)(auStack_70 + 1);
        }
        pppppbVar18 = (byte *****)func_0x0c065b16(pppppbVar18);
        func_0x0c0761d8(auStack_70);
        if ((uint)((int)ppppbStack_134 - (int)auStack_138) < 0x31) {
          pppppbVar20 = &ppppbStack_12c;
        }
        else {
          pppppbVar20 = (byte *****)((int)auStack_138 + 0x30);
        }
        if (*(byte *)(pppppbVar20 + 2) == 0) {
          ppppbStack_210 = (byte ****)0x0;
          auStack_214 = (undefined1  [4])0x0;
          ppppbStack_20c = (byte ****)auStack_214;
        }
        else {
          FUN_0c375574(auStack_214,*pppppbVar20,pppppbVar20[1]);
        }
        uVar4 = FUN_0c374e58(auStack_214);
        ppppbStack_1e0 = (byte ****)CONCAT31(ppppbStack_1e0._1_3_,2);
        ppppbStack_160 = ppppbStack_1e0;
        ppppbStack_15c = ppppbStack_1dc;
        ppppbStack_154 = ppppbStack_1d4;
        _auStack_70 = (byte *****)CONCAT31(CONCAT21(uStack_6e,uVar4),(char)iVar8);
        ppppbStack_68 = ppppbStack_1e0;
        ppppbStack_64 = ppppbStack_1dc;
        ppppbStack_5c = ppppbStack_1d4;
        ppppbStack_1d8 = (byte ****)pppppbVar18;
        ppppbStack_158 = (byte ****)pppppbVar18;
        ppppbStack_60 = (byte ****)pppppbVar18;
        FUN_0c3761dc(&uStack_1f0,ppppbStack_1dc,_auStack_70,ppppbStack_6c,ppppbStack_1e0,
                     ppppbStack_1dc,pppppbVar18,ppppbStack_1d4,1);
        func_0x0c0761d8(auStack_214);
        func_0x0c0761d8(&uStack_1fc);
        cVar15 = '\x01';
        goto LAB_0c37945a;
      }
      uVar17 = 0x2c742377;
      *(undefined1 *)(param_2 + 2) = 4;
    }
    func_0x0c0783be(puVar19,uVar17);
    goto LAB_0c3796d4;
  }
  uStack_1f0 = uStack_1f0 | 1;
LAB_0c378e54:
  bVar24 = true;
  goto LAB_0c37946a;
code_r0x0c37940e:
  _auStack_70 = (byte *****)CONCAT31(CONCAT21(uStack_6e,uVar4),(char)iVar8);
  ppppbStack_68 = ppppbStack_1e0;
  ppppbStack_64 = ppppbStack_1c4;
  ppppbStack_5c = (byte ****)uStack_1c0._4_4_;
  ppppbStack_160 = ppppbStack_1e0;
  ppppbStack_15c = ppppbStack_1c4;
  ppppbStack_154 = (byte ****)uStack_1c0._4_4_;
  ppppbStack_158 = ppppbStack_1d8;
  ppppbStack_60 = ppppbStack_1d8;
  FUN_0c3761dc(&uStack_1f0,ppppbStack_1c4,_auStack_70,ppppbStack_6c,ppppbStack_1e0,ppppbStack_1c4,
               ppppbStack_1d8,uStack_1c0._4_4_,cVar15);
  func_0x0c0761d8(&uStack_22c);
  func_0x0c0761d8(auStack_220);
  func_0x0c0761d8(auStack_214);
LAB_0c37945a:
  func_0x0c47290c(&ppppbStack_188);
  func_0x0c187518(auStack_138);
LAB_0c37946a:
  func_0x0c0761d8(&uStack_208);
  _auStack_70 = (byte *****)ppppbStack_b8;
  ppppbStack_6c = ppppbStack_b4;
  ppppbStack_68 = ppppbStack_b0;
  ppppbStack_64 = (byte ****)CONCAT22(ppppbStack_64._2_2_,uStack_ac);
  func_0x0c469b78(&ppppbStack_60,&ppppbStack_a8);
  uVar3 = uStack_ac;
  ppppbVar2 = ppppbStack_b0;
  ppppbVar11 = ppppbStack_b4;
  ppppbStack_54 = ppppbStack_9c;
  ppppbStack_50 = ppppbStack_98;
  ppppbStack_4c = ppppbStack_94;
  pbStack_48 = pbStack_90;
  pbStack_44 = pbStack_8c;
  uStack_40 = uStack_88;
  pbStack_3c = pbStack_84;
  pbStack_38 = pbStack_80;
  uStack_34 = uStack_7c;
  uStack_30 = uStack_78;
  pbStack_2c = pbStack_74;
  uStack_ac = uStack_ac | 0x800;
  pppppbVar18 = (byte *****)ppppbStack_a8;
  if (ppppbStack_a4 == ppppbStack_a8) {
    pppppbVar18 = &ppppbStack_9c;
  }
  pppppbVar20 = (byte *****)pppppbVar18[1];
  uStack_238 = ZEXT48(ppppbStack_b4);
  if (pppppbVar20 == (byte *****)*pppppbVar18) {
    if (pppppbVar20 != (byte *****)ppppbStack_b4) {
      FUN_0c37546e(auStack_138,uVar3 | 0x860);
      pppppbVar23 = (byte *****)
                    FUN_0c378b28(ppppbVar2,pppppbVar20,ppppbVar11,auStack_138,extraout_r1);
      pbVar13 = pbStack_120;
      FUN_0c3769b4(&ppppbStack_a8,((int)ppppbStack_134 - (int)auStack_138 >> 2) * -0x55555555);
      for (uVar16 = 0; uVar16 < (uint)(((int)ppppbStack_a4 - (int)ppppbStack_a8 >> 2) * -0x55555555)
          ; uVar16 = uVar16 + 1) {
        uVar22 = ((int)ppppbStack_134 - (int)auStack_138 >> 2) * -0x55555555;
        if (uVar22 < uVar16 || uVar22 - uVar16 == 0) {
          pppppbVar18 = &ppppbStack_12c;
        }
        else {
          pppppbVar18 = (byte *****)((int)auStack_138 + uVar16 * 3 * 4);
        }
        ppppbStack_a8[uVar16 * 3] =
             (byte ***)((int)pppppbVar20 + ((int)*pppppbVar18 - (int)pbVar13));
        if (uVar16 < (uint)(((int)ppppbStack_134 - (int)auStack_138 >> 2) * -0x55555555)) {
          pppppbVar18 = (byte *****)((int)auStack_138 + uVar16 * 3 * 4);
        }
        else {
          pppppbVar18 = &ppppbStack_12c;
        }
        ppppbStack_a8[uVar16 * 3 + 1] =
             (byte ***)((int)pppppbVar20 + ((int)pppppbVar18[1] - (int)pbVar13));
        if (uVar16 < (uint)(((int)ppppbStack_134 - (int)auStack_138 >> 2) * -0x55555555)) {
          pppppbVar18 = (byte *****)((int)auStack_138 + uVar16 * 3 * 4);
        }
        else {
          pppppbVar18 = &ppppbStack_12c;
        }
        *(byte *)(ppppbStack_a8 + uVar16 * 3 + 2) = *(byte *)(pppppbVar18 + 2);
      }
      ppppbStack_9c = ppppbVar11;
      ppppbStack_98 = ppppbVar11;
      ppppbStack_94 = (byte ****)((uint)ppppbStack_94 & 0xffffff00);
      pbStack_90 = (byte *)((int)pppppbVar20 + ((int)pbStack_120 - (int)pbVar13));
      pbStack_8c = (byte *)((int)pppppbVar20 + ((int)pbStack_11c - (int)pbVar13));
      uStack_88 = CONCAT31(uStack_88._1_3_,uStack_118);
      pbStack_84 = (byte *)((int)pppppbVar20 + ((int)pbStack_114 - (int)pbVar13));
      pbStack_80 = (byte *)((int)pppppbVar20 + ((int)pbStack_110 - (int)pbVar13));
      uStack_7c = CONCAT31(uStack_7c._1_3_,uStack_10c);
      uStack_78 = uStack_108;
      func_0x0c187518(auStack_138);
      if (pppppbVar23 != (byte *****)0x0) goto LAB_0c379598;
      pppppbVar20 = (byte *****)((int)pppppbVar20 + 1);
      goto LAB_0c379c58;
    }
    func_0x0c4692dc(auStack_138);
    FUN_0c375498(&ppppbStack_a8);
    ppppbStack_a8 = (byte ****)auStack_138;
    ppppbStack_a4 = ppppbStack_134;
    ppppbStack_a0 = ppppbStack_130;
  }
  else {
LAB_0c379c58:
    uVar3 = uStack_ac;
    ppppbVar11 = ppppbStack_b0;
    pppppbVar23 = (byte *****)ppppbStack_b4;
    uVar22 = (uint)uStack_ac;
    uVar16 = uVar22 | 0x80;
    uStack_ac = (ushort)uVar16;
    FUN_0c37546e(auStack_138,pppppbVar20);
    uVar16 = FUN_0c378b28(ppppbVar11,extraout_r1_00,pppppbVar23,auStack_138,uVar16);
    pbVar13 = pbStack_120;
    uStack_240 = uVar22 & 0x800;
    uStack_238 = (ulonglong)uVar16;
    FUN_0c3769b4(&ppppbStack_a8,((int)ppppbStack_134 - (int)auStack_138 >> 2) * -0x55555555);
    for (uVar22 = 0; uVar22 < (uint)(((int)ppppbStack_a4 - (int)ppppbStack_a8 >> 2) * -0x55555555);
        uVar22 = uVar22 + 1) {
      uVar14 = ((int)ppppbStack_134 - (int)auStack_138 >> 2) * -0x55555555;
      if (uVar14 < uVar22 || uVar14 - uVar22 == 0) {
        pppppbVar18 = &ppppbStack_12c;
      }
      else {
        pppppbVar18 = (byte *****)((int)auStack_138 + uVar22 * 3 * 4);
      }
      ppppbStack_a8[uVar22 * 3] = (byte ***)((int)pppppbVar20 + ((int)*pppppbVar18 - (int)pbVar13));
      if (uVar22 < (uint)(((int)ppppbStack_134 - (int)auStack_138 >> 2) * -0x55555555)) {
        pppppbVar18 = (byte *****)((int)auStack_138 + uVar22 * 3 * 4);
      }
      else {
        pppppbVar18 = &ppppbStack_12c;
      }
      ppppbStack_a8[uVar22 * 3 + 1] =
           (byte ***)((int)pppppbVar20 + ((int)pppppbVar18[1] - (int)pbVar13));
      if (uVar22 < (uint)(((int)ppppbStack_134 - (int)auStack_138 >> 2) * -0x55555555)) {
        pppppbVar18 = (byte *****)((int)auStack_138 + uVar22 * 3 * 4);
      }
      else {
        pppppbVar18 = &ppppbStack_12c;
      }
      *(byte *)(ppppbStack_a8 + uVar22 * 3 + 2) = *(byte *)(pppppbVar18 + 2);
    }
    ppppbStack_94 = (byte ****)((uint)ppppbStack_94 & 0xffffff00);
    pbStack_8c = (byte *)((int)pppppbVar20 + ((int)pbStack_11c - (int)pbVar13));
    uStack_88 = CONCAT31(uStack_88._1_3_,uStack_118);
    pbStack_84 = (byte *)((int)pppppbVar20 + ((int)pbStack_114 - (int)pbVar13));
    pbStack_90 = (byte *)((int)pppppbVar20 + ((int)pbStack_120 - (int)pbVar13));
    pbStack_80 = (byte *)((int)pppppbVar20 + ((int)pbStack_110 - (int)pbVar13));
    ppppbStack_9c = (byte ****)pppppbVar23;
    ppppbStack_98 = (byte ****)pppppbVar23;
    uStack_7c = CONCAT31(uStack_7c._1_3_,uStack_10c);
    if ((uVar3 & 0x800) == 0) {
      pbStack_74 = pbStack_90;
    }
    uStack_78 = uStack_108;
    func_0x0c187518(auStack_138);
    if (uVar16 != 0) goto LAB_0c379598;
    func_0x0c4692dc(auStack_138);
    FUN_0c375498(&ppppbStack_a8);
    ppppbStack_a8 = (byte ****)auStack_138;
    ppppbStack_a4 = ppppbStack_134;
    ppppbStack_a0 = ppppbStack_130;
  }
  auStack_138 = (undefined1  [4])0x0;
  ppppbStack_9c = ppppbStack_12c;
  ppppbStack_98 = ppppbStack_128;
  ppppbStack_94 = (byte ****)CONCAT31(ppppbStack_94._1_3_,uStack_124);
  pbStack_90 = pbStack_120;
  pbStack_8c = pbStack_11c;
  uStack_88 = CONCAT31(uStack_88._1_3_,uStack_118);
  pbStack_84 = pbStack_114;
  pbStack_80 = pbStack_110;
  uStack_7c = CONCAT31(uStack_7c._1_3_,uStack_10c);
  uStack_78 = uStack_108;
  pbStack_74 = pbStack_104;
  ppppbStack_134 = (byte ****)auStack_138;
  ppppbStack_130 = (byte ****)auStack_138;
  func_0x0c187518(auStack_138);
LAB_0c379598:
  func_0x0c187518(&ppppbStack_60);
  goto LAB_0c378df0;
}


