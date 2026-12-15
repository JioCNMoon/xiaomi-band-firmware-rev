// FUN_0c534430 @ 0xc534430  (thumb)

int FUN_0c534430(byte *param_1,int *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined4 uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  int *piStack_c0;
  undefined1 *puStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  uint uStack_b0;
  int iStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  int iStack_94;
  undefined1 auStack_90 [8];
  uint uStack_88;
  undefined4 uStack_30;
  
  func_0x0c596e18(auStack_90,0,0x68);
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    pbVar2 = *(byte **)(param_1 + 8);
  }
  else {
    pbVar2 = param_1 + 1;
  }
  iVar3 = FUN_0ca29b30(pbVar2,auStack_90);
  if (iVar3 == 0) {
    if ((uStack_88 & 0xf000) == 0x4000) {
      if ((*param_1 & 1) == 0) {
        pbVar2 = param_1 + 1;
      }
      else {
        pbVar2 = *(byte **)(param_1 + 8);
      }
      iVar3 = FUN_0ca3e3b0(pbVar2);
      if (iVar3 != 0) {
        iStack_ac = 1;
LAB_0c5344a8:
        iVar9 = norflash_calib_magic_word_valid_2(iVar3);
        if (iVar9 != 0) {
          while( true ) {
            iVar9 = iVar9 + 1;
            iVar4 = func_0x0c597140(iVar9,0x2cc774f8);
            if ((iVar4 == 0) || (iVar4 = func_0x0c597140(iVar9,0x2cbc9d20), iVar4 == 0)) break;
            bVar1 = *param_1;
            if ((bVar1 & 1) == 0) {
              uVar8 = (uint)(bVar1 >> 1);
              uVar11 = uVar8 + 1;
              if (uVar11 < 0xb) goto LAB_0c5344ea;
LAB_0c5345e6:
              uVar12 = uVar8 + 0x11 & 0xfffffff0;
              uStack_b0 = uVar8;
              iStack_94 = FUN_0c9c1e5c(uVar12);
              uStack_9c = uVar12 | 1;
              bVar1 = *param_1;
              uVar8 = uStack_b0;
              uStack_98 = uVar11;
            }
            else {
              uVar8 = *(uint *)(param_1 + 4);
              uVar11 = uVar8 + 1;
              if (0xffffffef < uVar11) {
                uVar13 = 0xc53463f;
                uVar14 = FUN_0ca47fd4();
                puVar7 = (undefined4 *)((ulonglong)uVar14 >> 0x20);
                puVar5 = (uint *)uVar14;
                uStack_a0 = CONCAT13((char)uVar14,(undefined3)uStack_a0);
                uStack_c4 = uStack_30;
                *puVar7 = 0;
                iStack_c8 = iVar9;
                piStack_c0 = param_2;
                puStack_bc = (undefined1 *)&uStack_b0;
                iStack_b8 = iVar3;
                uStack_b4 = uVar13;
                uVar13 = FUN_0c9c4dc0();
                puVar7[1] = uVar13;
                if ((int)((uint)(byte)*puVar5 << 0x1f) < 0) {
                  uVar8 = puVar5[1];
                  uVar11 = puVar5[2];
                  if (uVar8 < 0xb) {
                    uStack_d4 = CONCAT31(uStack_d4._1_3_,(char)(uVar8 << 1));
                    uVar12 = (int)&uStack_d4 + 1;
                  }
                  else {
                    if (0xffffffef < uVar8) {
                      iVar3 = FUN_0ca47fd4();
                      return iVar3;
                    }
                    uVar10 = uVar8 + 0x10 & 0xfffffff0;
                    uVar12 = FUN_0c9c1e5c(uVar10);
                    uStack_d4 = uVar10 | 1;
                    uStack_d0 = uVar8;
                    uStack_cc = uVar12;
                  }
                  func_0x0c595c58(uVar12,uVar11,uVar8 + 1);
                }
                else {
                  uStack_d4 = *puVar5;
                  uStack_d0 = puVar5[1];
                  uStack_cc = puVar5[2];
                }
                iVar3 = FUN_0c534430(&uStack_d4,puVar7);
                if ((int)(uStack_d4 << 0x1f) < 0) {
                  FUN_0c9c1eac(uStack_cc,uStack_d4 & 0xfffffffe);
                  return iVar3;
                }
                return iVar3;
              }
              if (10 < uVar11) goto LAB_0c5345e6;
LAB_0c5344ea:
              uStack_98 = 0;
              iStack_94 = 0;
              uStack_9c = (uVar11 & 0x7f) << 1;
            }
            iVar4 = iStack_94;
            if (-1 < (int)(uStack_9c << 0x1f)) {
              iVar4 = (int)&uStack_9c + 1;
            }
            if ((bVar1 & 1) == 0) {
              pbVar2 = param_1 + 1;
            }
            else {
              pbVar2 = *(byte **)(param_1 + 8);
            }
            if (uVar8 != 0) {
              uStack_b0 = uVar8;
              iVar4 = func_0x0c595c58(iVar4,pbVar2);
              uVar8 = uStack_b0;
            }
            *(undefined1 *)(iVar4 + uVar8) = 0x2f;
            *(undefined1 *)(iVar4 + uVar11) = 0;
            puVar5 = (uint *)FUN_0c9c303c(&uStack_9c,iVar9);
            uStack_a8 = *puVar5;
            uStack_a4 = puVar5[1];
            uStack_a0 = puVar5[2];
            *puVar5 = 0;
            puVar5[1] = 0;
            puVar5[2] = 0;
            if ((int)(uStack_9c << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_94,uStack_9c & 0xfffffffe);
            }
            iVar9 = FUN_0c534430(&uStack_a8,param_2);
            iStack_ac = iStack_ac + iVar9;
            if (*param_2 != 0) {
              FUN_0ca3e3ec(iVar3);
              if (-1 < (int)(uStack_a8 << 0x1f)) {
                return 0;
              }
              FUN_0c9c1eac(uStack_a0,uStack_a8 & 0xfffffffe);
              return 0;
            }
            if (-1 < (int)(uStack_a8 << 0x1f)) break;
            FUN_0c9c1eac(uStack_a0,uStack_a8 & 0xfffffffe);
            iVar9 = norflash_calib_magic_word_valid_2(iVar3);
            if (iVar9 == 0) goto LAB_0c534570;
          }
          goto LAB_0c5344a8;
        }
LAB_0c534570:
        FUN_0ca3e3ec(iVar3);
        if ((int)((uint)*param_1 << 0x1f) < 0) {
          param_1 = *(byte **)(param_1 + 8);
        }
        else {
          param_1 = param_1 + 1;
        }
        iVar3 = FUN_0ca292d0(param_1);
        if (iVar3 == 0) {
          return iStack_ac;
        }
      }
    }
    else {
      if ((*param_1 & 1) == 0) {
        param_1 = param_1 + 1;
      }
      else {
        param_1 = *(byte **)(param_1 + 8);
      }
      iVar3 = FUN_0ca2a488(param_1);
      if (iVar3 == 0) {
        return 1;
      }
    }
  }
  else {
    piVar6 = (int *)FUN_0ca40254();
    if (*piVar6 == 2) {
      *param_2 = 0;
      iVar3 = FUN_0c9c4dc0();
      param_2[1] = iVar3;
      return 0;
    }
  }
  piVar6 = (int *)FUN_0ca40254();
  iVar9 = *piVar6;
  iVar3 = FUN_0c9c4dc0();
  *param_2 = iVar9;
  param_2[1] = iVar3;
  return 0;
}


