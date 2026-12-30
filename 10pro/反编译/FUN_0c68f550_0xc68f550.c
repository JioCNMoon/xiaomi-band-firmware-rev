// FUN_0c68f550 @ 0xc68f550  (thumb)

/* WARNING: Type propagation algorithm not settling */

bool FUN_0c68f550(byte *param_1,code *param_2,code *param_3)

{
  code *pcVar1;
  code *pcVar2;
  undefined1 *puVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 uVar7;
  code **ppcVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  uint uVar13;
  char cVar14;
  code **ppcVar15;
  bool bVar16;
  bool bVar17;
  code *apcStack_1c8 [3];
  uint uStack_1bc;
  byte *apbStack_1b8 [2];
  int iStack_1b0;
  byte *pbStack_1ac;
  code **ppcStack_1a8;
  undefined4 uStack_1a4;
  uint uStack_1a0;
  undefined1 *puStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  int iStack_180;
  undefined4 uStack_17c;
  undefined1 auStack_178 [256];
  uint uStack_78;
  undefined1 uStack_74;
  code *pcStack_70;
  code *pcStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined1 *puStack_48;
  uint uStack_44;
  uint uStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  
  apcStack_1c8[0] = param_3;
  apcStack_1c8[1] = param_2;
  if ((*param_1 == 0x5f) && (param_1[1] == 0x5a)) {
    cVar14 = '\x01';
    bVar16 = false;
  }
  else {
    iVar4 = FUN_0c130c48(param_1,0x2cc1ea40,8);
    if (iVar4 == 0) {
      bVar9 = param_1[8];
      cVar14 = bVar9 == 0x24 || (bVar9 == 0x5f || bVar9 == 0x2e);
      bVar16 = (bool)cVar14;
      if ((bool)cVar14) {
        bVar9 = param_1[9];
        if (bVar9 == 0x49 || bVar9 == 0x44) {
          if (param_1[10] == 0x5f) {
            if (bVar9 != 0x49) {
              cVar14 = '\x03';
            }
            else {
              cVar14 = '\x02';
            }
            bVar16 = bVar9 == 0x49;
          }
          else {
            cVar14 = false;
            bVar16 = (bool)cVar14;
          }
        }
        else {
          cVar14 = false;
          bVar16 = (bool)cVar14;
        }
      }
    }
    else {
      cVar14 = '\0';
      bVar16 = false;
    }
  }
  iStack_180 = 1;
  if (bVar16 == false) {
    apcStack_1c8[2] = (code *)0x46;
  }
  else {
    apcStack_1c8[2] = (code *)0x45;
  }
  do {
    iVar4 = func_0x0c4c85b0(param_1);
    uStack_1a0 = iVar4 * 2;
    apbStack_1b8[1] = param_1 + iVar4;
    uStack_1a4 = 0;
    uStack_17c = 0;
    iStack_1b0 = 0x11;
    uStack_198 = 0;
    uStack_190 = 0;
    uStack_18c = 0;
    uStack_188 = 0;
    uStack_184 = 0;
    if (0x800 < uStack_1a0) {
      return false;
    }
    ppcVar8 = apcStack_1c8 + iVar4 * -10;
    iVar11 = -(iVar4 * 4 + 7U & 0xfffffff8);
    puStack_19c = (undefined1 *)((int)ppcVar8 + iVar11);
    apbStack_1b8[0] = param_1;
    pbStack_1ac = param_1;
    ppcStack_1a8 = ppcVar8;
    iStack_194 = iVar4;
    if (cVar14 == '\x01') {
      puVar3 = (undefined1 *)((int)ppcVar8 + iVar11);
      if ((*param_1 == 0x5f) &&
         (pbStack_1ac = param_1 + 1, puVar3 = (undefined1 *)((int)ppcVar8 + iVar11),
         param_1[1] == 0x5a)) {
        pbStack_1ac = param_1 + 2;
        if ((param_1[2] == 0x47) || (param_1[2] == 0x54)) {
          iVar4 = FUN_0c68bc00(apbStack_1b8);
        }
        else {
          puStack_19c = (undefined1 *)((int)ppcVar8 + iVar11);
          iVar4 = trans_view_type_first(apbStack_1b8,1);
        }
        bVar9 = *pbStack_1ac;
        pbVar12 = pbStack_1ac;
        if (iStack_1b0 << 0x1f < 0) {
          while (bVar9 == 0x2e) {
            uVar13 = (uint)pbVar12[1];
            if (((0x19 < uVar13 - 0x61) && (uVar13 != 0x5f)) && (9 < uVar13 - 0x30)) {
              bVar9 = *pbStack_1ac;
              break;
            }
            uVar10 = (uint)pbVar12[2];
            pbVar5 = pbVar12 + 2;
            uVar13 = uVar10 - 0x61;
            bVar17 = 0x18 < uVar13;
            bVar16 = uVar13 == 0x19;
            if (0x19 < uVar13) {
              bVar17 = 8 < uVar10 - 0x30;
              bVar16 = uVar10 - 0x30 == 9;
            }
            if (bVar17 && !bVar16) goto LAB_0c68f72a;
            do {
              do {
                pbVar5 = pbVar5 + 1;
                uVar10 = (uint)*pbVar5;
                uVar13 = uVar10 - 0x30;
                bVar17 = 8 < uVar13;
                bVar16 = uVar13 == 9;
                if (9 < uVar13) {
                  bVar17 = 0x18 < uVar10 - 0x61;
                  bVar16 = uVar10 - 0x61 == 0x19;
                }
              } while (!bVar17 || bVar16);
LAB_0c68f72a:
            } while (uVar10 == 0x5f);
            while (uVar10 == 0x2e) {
              while( true ) {
                if (9 < pbVar5[1] - 0x30) goto LAB_0c68f756;
                uVar10 = (uint)pbVar5[2];
                pbVar5 = pbVar5 + 2;
                if (9 < uVar10 - 0x30) break;
                do {
                  pbVar5 = pbVar5 + 1;
                } while (*pbVar5 - 0x30 < 10);
                if (*pbVar5 != 0x2e) goto LAB_0c68f756;
              }
            }
LAB_0c68f756:
            pbStack_1ac = pbVar5;
            uVar7 = FUN_0c689a78(apbStack_1b8,pbVar12,(int)pbVar5 - (int)pbVar12);
            iVar4 = FUN_0c689980(apbStack_1b8,0x4f,iVar4,uVar7);
            pbVar12 = pbVar5;
            bVar9 = *pbVar5;
          }
        }
        goto LAB_0c68f64a;
      }
    }
    else {
      if ((byte)(cVar14 - 2U) < 2) {
        pbVar12 = param_1 + 0xb;
        if ((param_1[0xb] == 0x5f) && (param_1[0xc] == 0x5a)) {
          pbStack_1ac = param_1 + 0xd;
          if ((param_1[0xd] == 0x47) || (param_1[0xd] == 0x54)) {
            puStack_19c = (undefined1 *)((int)ppcVar8 + iVar11);
            ppcVar15 = (code **)FUN_0c68bc00(apbStack_1b8);
            pbVar12 = pbStack_1ac;
          }
          else {
            puStack_19c = (undefined1 *)((int)ppcVar8 + iVar11);
            ppcVar15 = (code **)trans_view_type_first();
            pbVar12 = pbStack_1ac;
          }
        }
        else {
          uStack_1bc = uStack_1a0;
          pbStack_1ac = pbVar12;
          puStack_19c = (undefined1 *)((int)ppcVar8 + iVar11);
          pbVar5 = (byte *)func_0x0c4c85b0(pbVar12);
          if (uStack_1bc != 0) {
            apcStack_1c8[iVar4 * -10 + 1] = (code *)0x0;
            apcStack_1c8[iVar4 * -10 + 2] = (code *)0x0;
            uStack_1a4 = 1;
            if (pbVar5 != (byte *)0x0) {
              *(undefined1 *)ppcVar8 = 0;
              (&uStack_1bc)[iVar4 * -10] = (uint)pbVar12;
              apbStack_1b8[iVar4 * -10] = pbVar5;
              ppcVar15 = ppcVar8;
              goto LAB_0c68f62e;
            }
          }
          ppcVar15 = (code **)0x0;
        }
LAB_0c68f62e:
        iVar4 = FUN_0c689980(apbStack_1b8,apcStack_1c8[2],ppcVar15,0);
        iVar6 = func_0x0c4c85b0(pbVar12);
        pbStack_1ac = pbVar12 + iVar6;
        bVar9 = pbVar12[iVar6];
      }
      else {
        puStack_19c = (undefined1 *)((int)ppcVar8 + iVar11);
        iVar4 = FUN_0c68a32c(apbStack_1b8);
        bVar9 = *pbStack_1ac;
      }
LAB_0c68f64a:
      puVar3 = puStack_19c;
      if (bVar9 == 0) {
        uStack_74 = iVar4 == 0;
        uVar13 = (uint)(byte)uStack_74;
        if (iVar4 != 0) {
          pcStack_70 = apcStack_1c8[1];
          pcStack_6c = apcStack_1c8[0];
          uStack_38 = 0;
          iStack_34 = 0;
          uStack_78 = uVar13;
          uStack_68 = uVar13;
          uStack_64 = uVar13;
          uStack_60 = uVar13;
          uStack_5c = uVar13;
          uStack_58 = uVar13;
          uStack_54 = uVar13;
          uStack_50 = uVar13;
          uStack_4c = uVar13;
          uStack_44 = uVar13;
          uStack_40 = uVar13;
          FUN_0c689c08(auStack_178,iVar4);
          if ((int)uStack_5c < 0x800) {
            uStack_5c = uVar13;
          }
          iStack_34 = uStack_40 * iStack_34;
          uVar13 = uStack_40;
          if ((int)uStack_40 < 1) {
            uVar13 = 1;
          }
          puStack_48 = (undefined1 *)((int)ppcVar8 + uVar13 * -8 + iVar11);
          uStack_30 = 0;
          iVar11 = iStack_34;
          if (iStack_34 < 1) {
            iVar11 = 1;
          }
          puStack_3c = puStack_48 + iVar11 * -8;
          FUN_0c68e89c(auStack_178,0x11,iVar4);
          pcVar2 = pcStack_6c;
          pcVar1 = pcStack_70;
          uVar13 = uStack_78;
          auStack_178[uStack_78] = 0;
          (*pcVar1)(auStack_178,uVar13,pcVar2);
          return uStack_60 == 0;
        }
      }
    }
    puStack_19c = puVar3;
    if (iStack_180 != -1) {
      return false;
    }
    iStack_180 = 0;
  } while( true );
}


