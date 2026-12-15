// FUN_0c564214 @ 0xc564214  (thumb)

undefined4 * FUN_0c564214(undefined4 *param_1,int *param_2,byte *param_3)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int extraout_r1;
  char *pcVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined1 in_q1 [16];
  undefined1 in_q10 [16];
  undefined2 uStack_26c;
  undefined1 auStack_268 [144];
  int iStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 auStack_1c8 [2];
  undefined4 uStack_1c0;
  int iStack_1b8;
  undefined4 uStack_1b4;
  int iStack_1b0;
  undefined4 uStack_1ac;
  undefined1 uStack_194;
  undefined8 uStack_188;
  int *piStack_180;
  undefined4 uStack_17c;
  undefined8 uStack_178;
  int iStack_170;
  undefined4 *puStack_16c;
  byte *pbStack_168;
  char *pcStack_164;
  byte *pbStack_160;
  byte *pbStack_15c;
  char *pcStack_158;
  undefined4 uStack_154;
  uint uStack_150;
  undefined1 *puStack_14c;
  char *pcStack_148;
  undefined4 uStack_144;
  undefined1 auStack_140 [4];
  undefined2 uStack_13c;
  int iStack_138;
  int iStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [260];
  
  iVar10 = *param_2;
  FUN_0c56317c(iVar10);
  uStack_13c = 0;
  iVar3 = FUN_0c92a488(param_3,&uStack_13c);
  if ((iVar3 == 0) && ((byte)uStack_13c == 0)) {
    if (param_3[0x11] == 2) {
      FUN_0ca4ef40(3,0,0x2cc3057c,0x2cc2ff14);
      iVar3 = param_2[7];
      *(undefined1 *)(param_2 + 6) = 2;
      *(undefined1 *)param_1 = 2;
      param_1[1] = iVar3;
    }
    else {
      *(undefined1 *)(param_2 + 6) = 1;
      iVar13 = *param_2;
      iVar3 = *(int *)(param_3 + 0x14);
      uVar11 = *(uint *)(param_3 + 0x18);
      if (param_3[0x11] != 0) {
LAB_0c564288:
        FUN_0c56317c(iVar13);
        uVar4 = *(uint *)(iVar13 + 4) & 0x3f;
        if (uVar4 != 0) {
          uVar5 = FUN_0ca9dd88();
          iVar10 = FUN_0ca9dd88(param_2[1] & 0x3f);
          uVar4 = (uint)(iVar10 * 100) / uVar5;
          if (uVar11 != 0) {
            uVar4 = uVar4 + (int)(((ulonglong)(uint)(iVar3 * 100) / (ulonglong)uVar11) /
                                 (ulonglong)uVar5);
          }
        }
        param_2[7] = uVar4;
        uStack_150 = (uint)*param_3;
        puStack_14c = (undefined1 *)(uint)param_3[0x11];
        pcStack_148 = *(char **)(param_3 + 0x14);
        uStack_144 = *(undefined4 *)(param_3 + 0x18);
        FUN_0ca4ef40(6,0,0x2cc305ec,0x2cc2ff14);
        iVar3 = param_2[7];
        *(char *)param_1 = (char)param_2[6];
        param_1[1] = iVar3;
        return param_1;
      }
      cVar2 = uStack_13c._1_1_;
      FUN_0c56317c(iVar13);
      for (pcVar7 = *(char **)(iVar13 + 8); pcVar7 != *(char **)(iVar13 + 0xc);
          pcVar7 = pcVar7 + 0x24) {
        if (*pcVar7 == cVar2) {
          if ((int)((uint)(byte)pcVar7[4] << 0x1f) < 0) {
            pcVar7 = *(char **)(pcVar7 + 0xc);
            if (pcVar7 == (char *)0x0) break;
          }
          else {
            pcVar7 = pcVar7 + 5;
          }
          func_0x0c596e18(auStack_128,0,0x100);
          FUN_0c562698(param_3,auStack_128);
          iVar3 = FUN_0ca28f60(auStack_128,pcVar7);
          if (iVar3 < 0) {
            puVar6 = (undefined4 *)FUN_0ca40254();
            puStack_14c = auStack_128;
            uStack_150 = *puVar6;
            pcStack_148 = pcVar7;
            FUN_0ca4ef40(3,0,0x2cc305ac,0x2cc2ff14);
            goto LAB_0c5643f4;
          }
          if (5 < uStack_13c._1_1_) {
            uVar14 = 0xc564473;
            FUN_0ca47fd4();
            SHA256hash(in_q1,in_q10,in_q1,0);
            puVar6 = (undefined4 *)((int)auStack_140 * 0x40000);
            pbStack_168 = (byte *)((int)param_1 << 0x16);
            iVar3 = puVar6[3];
            if (iVar3 == 0) {
              return puVar6;
            }
            pcStack_164 = (char *)param_1;
            pbStack_160 = param_3;
            pbStack_15c = auStack_140;
            pcStack_158 = pcVar7;
            uStack_154 = uVar14;
            if (*(char *)(iVar3 + 0x18) != '\x02') {
              FUN_0c564214(&uStack_178,iVar3,extraout_r1);
              iVar3 = puVar6[5];
              if (iVar3 < 0) {
                uStack_188 = CONCAT44(uStack_188._4_4_,iVar3);
                FUN_0ca4ef40(3,0,0x2cc2ffcc,0x2cc2ff14);
              }
              else {
                uVar5 = (uint)uRam2ce0a7ec;
                iStack_170 = CONCAT31(iStack_170._1_3_,(char)uStack_178);
                puStack_16c = (undefined4 *)uStack_178._4_4_;
                uVar4 = FUN_0c287554(iVar3,&iStack_170,uVar5);
                if (uVar4 != uVar5) {
                  puVar9 = (undefined4 *)FUN_0ca40254();
                  uStack_188 = CONCAT44(*puVar9,0xffffffff);
                  FUN_0ca4ef40(3,0,0x2cc2ffe4,0x2cc2ff14);
                }
              }
              pbVar1 = pbStack_168;
              iVar3 = puVar6[2];
              if ((char)uStack_178 == '\x02') {
                if (iVar3 != 0) {
                  FUN_0c5613e4();
                }
                if (uStack_178._4_4_ == 100) {
                  iVar3 = FUN_0ca4fa14(0);
                  uVar14 = 1;
                }
                else {
                  iVar3 = FUN_0ca4fa14(0);
                  uVar14 = 2;
                }
                pbVar1 = pbStack_160;
                puStack_16c = (undefined4 *)pcStack_164;
                iStack_170 = (int)pbStack_168;
                iVar8 = puVar6[8];
                pbStack_160 = (byte *)pcStack_158;
                pcStack_164 = (char *)pbStack_15c;
                pbStack_168 = pbVar1;
                iVar13 = puVar6[6];
                pbStack_15c = (byte *)iVar10;
                pcStack_158 = (char *)uVar11;
                if (iVar13 < 0) {
                  iStack_1d8 = 0;
                  auStack_1c8[0] = 0;
                  iVar13 = FUN_0c287824(0x2ce0687c,0,auStack_1c8,2);
                  puVar6[6] = iVar13;
                  if (iVar13 < 0) {
                    puVar6 = (undefined4 *)FUN_0ca40254();
                    uStack_1d4 = *puVar6;
                    iStack_1d8 = iVar13;
                    puVar6 = (undefined4 *)FUN_0ca4ef40(3,0,0x2cc2ff60,0x2cc2ff14);
                    return puVar6;
                  }
                }
                func_0x0c596e18(auStack_1c8,0,0x58);
                uStack_194 = 1;
                auStack_1c8[0] = CONCAT31(auStack_1c8[0]._1_3_,3);
                uStack_1c0 = 0x5d18e5;
                puVar9 = (undefined4 *)(uint)uRam2ce06880;
                uStack_1b4 = 0;
                iStack_1b8 = iVar3;
                iStack_1b0 = iVar3 - iVar8;
                uStack_1ac = uVar14;
                puVar6 = (undefined4 *)FUN_0c287554(iVar13,auStack_1c8,puVar9);
                if (puVar6 != puVar9) {
                  puVar6 = (undefined4 *)FUN_0ca40254();
                  uStack_1d0 = *puVar6;
                  uStack_1d4 = 0xffffffff;
                  iStack_1d8 = uVar14;
                  puVar6 = (undefined4 *)FUN_0ca4ef40(3,0,0x2cc2ff74,0x2cc2ff14);
                }
                return puVar6;
              }
              if (iVar3 == 0) {
                piStack_180 = &iStack_170;
                iStack_170 = 0xc562ad9;
                uStack_188 = 0;
                uStack_17c = 1;
                puStack_16c = puVar6;
                puVar9 = (undefined4 *)FUN_0c560fb0(puVar6,1,15000,0);
                puVar6[2] = puVar9;
                return puVar9;
              }
              pcStack_164 = pcStack_158;
              pbStack_168 = pbStack_15c;
              puStack_16c = (undefined4 *)pbVar1;
              *(undefined4 *)(iVar3 + 0x60) = 15000;
              *(undefined4 *)(iVar3 + 100) = 0;
              pbStack_160 = (byte *)iVar10;
              pbStack_15c = (byte *)uVar11;
              pcStack_158 = (char *)iVar13;
              FUN_0c2789f0(*(undefined4 *)(iVar3 + 4));
              uVar14 = *(undefined4 *)(iVar3 + 0x60);
              uVar12 = *(undefined4 *)(iVar3 + 100);
              uStack_178 = FUN_0c280dac(iVar3);
              puVar6 = (undefined4 *)FUN_0c280bc0(iVar3,&UNK_0c561281,uVar14,uVar12);
              return puVar6;
            }
            FUN_0ca4ef40(3,0,0x2cc30620,0x2cc2ff14);
            pcStack_158 = (char *)pbStack_15c;
            pbStack_15c = pbStack_160;
            pbStack_160 = (byte *)pcStack_164;
            pcStack_164 = (char *)pbStack_168;
            uStack_26c = 0;
            iVar3 = FUN_0c92a488(extraout_r1,&uStack_26c);
            if ((iVar3 == 0) && ((char)uStack_26c == '\0')) {
              puVar6 = (undefined4 *)0x0;
              if (*(char *)(extraout_r1 + 0x11) == '\0') {
                func_0x0c596e18(auStack_268,0,0x100);
                FUN_0c562698(extraout_r1,auStack_268);
                puVar6 = (undefined4 *)FUN_0ca46c70(auStack_268);
                if ((int)puVar6 < 0) {
                  puVar6 = (undefined4 *)FUN_0ca40254();
                  puVar6 = (undefined4 *)
                           FUN_0ca4ef40(3,0,0x2cc30098,0x2cc2ff14,*puVar6,uStack_26c._1_1_);
                }
              }
              return puVar6;
            }
            puVar6 = (undefined4 *)FUN_0ca4ef40(3,0,0x2cc3007c,0x2cc2ff14,iVar3,(char)uStack_26c);
            return puVar6;
          }
          uStack_150 = 1 << (uint)uStack_13c._1_1_ | param_2[1];
          param_2[1] = uStack_150;
          puStack_14c = *(undefined1 **)(iVar10 + 4);
          FUN_0ca4ef40(6,0,0x2cc305cc,0x2cc2ff14);
          uVar11 = (uint)uStack_13c._1_1_;
          iStack_138 = 0;
          iStack_134 = 0;
          uStack_130 = 0;
          uStack_12c = 0;
          FUN_0ca61a5c(1,&iStack_138);
          if (uVar11 < 6) {
            param_2[uVar11 * 2 + 8] = iStack_138;
            param_2[uVar11 * 2 + 9] = iStack_134;
            FUN_0c563cbc(param_2);
          }
          else {
            uStack_150 = uVar11;
            FUN_0ca4ef40(3,0,0x2cc304b8,0x2cc2ff14);
          }
          if (((*(uint *)(iVar10 + 4) ^ param_2[1]) & 0x3f) == 0) {
            *(undefined1 *)(param_2 + 6) = 2;
            *param_1 = 2;
            param_1[1] = 100;
            return param_1;
          }
          iVar3 = *param_2;
          uVar11 = param_2[2];
          FUN_0c56317c(iVar3);
          iVar3 = FUN_0ca9dd88(*(uint *)(iVar3 + 4) & 0x3f);
          if ((uVar11 < (uint)(iVar3 << 1)) && (iVar3 = FUN_0c563acc(param_2), iVar3 != 0)) {
            *(undefined1 *)(param_2 + 6) = 2;
          }
          iVar3 = 0;
          uVar11 = 0;
          iVar13 = *param_2;
          goto LAB_0c564288;
        }
      }
      FUN_0ca4ef40(3,0,0x2cc30590,0x2cc2ff14);
      FUN_0c562d18(param_3);
LAB_0c5643f4:
      iVar3 = param_2[7];
      *(undefined1 *)(param_2 + 6) = 2;
      *(undefined1 *)param_1 = 2;
      param_1[1] = iVar3;
    }
  }
  else {
    uStack_150 = iVar3;
    puStack_14c = (undefined1 *)(uint)(byte)uStack_13c;
    FUN_0ca4ef40(3,0,0x2cc3007c,0x2cc2ff14);
    iVar3 = param_2[7];
    *(undefined1 *)param_1 = 1;
    param_1[1] = iVar3;
  }
  return param_1;
}


