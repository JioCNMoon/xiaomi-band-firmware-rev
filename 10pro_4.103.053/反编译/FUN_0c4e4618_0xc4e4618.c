// FUN_0c4e4618 @ 0xc4e4618  (thumb)

void FUN_0c4e4618(byte *param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint *puVar6;
  byte *extraout_r1;
  undefined4 *puVar7;
  uint uVar8;
  char *pcVar9;
  byte *pbVar10;
  uint *puVar11;
  byte *pbVar12;
  byte *unaff_r6;
  byte *unaff_r8;
  uint *puVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint in_r12;
  uint uVar17;
  byte *pbStack_30;
  uint uStack_2c;
  
  puVar7 = (undefined4 *)*param_2;
  pcVar9 = (char *)*puVar7;
  if ((char *)puVar7[2] == pcVar9) goto LAB_0c4e4874;
  if (*pcVar9 != '{') goto LAB_0c4e4874;
  *puVar7 = pcVar9 + 1;
  puVar7 = (undefined4 *)param_3[9];
  pbVar5 = (byte *)param_3[10];
  pbVar10 = (byte *)(puVar7 + 4);
  if (pbVar5 < pbVar10) goto LAB_0c4e4880;
LAB_0c4e464c:
  param_3[9] = pbVar10;
  if (puVar7 != (undefined4 *)0x0) {
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[3] = 0;
    puVar7[2] = 0;
    *(undefined2 *)((int)puVar7 + 0xe) = 3;
  }
  puVar7 = (undefined4 *)*param_2;
  pbVar10 = (byte *)*puVar7;
  pbVar5 = (byte *)puVar7[2];
  if (pbVar10 == pbVar5) {
LAB_0c4e4854:
    if (param_1[0x18] == 0) {
LAB_0c4e485c:
      iVar2 = puVar7[1];
      param_1[0x18] = 4;
      *(int *)(param_1 + 0x1c) = (int)pbVar10 - iVar2;
    }
  }
  else {
    while( true ) {
      in_r12 = (uint)(byte)(*pbVar10 - 9);
      if (0x17 < in_r12) break;
      in_r12 = -0x800014 >> in_r12;
      if ((in_r12 & 1) != 0) {
        pbVar12 = (byte *)(uint)param_1[0x18];
        if (pbVar12 != (byte *)0x0) {
          return;
        }
        goto LAB_0c4e46ce;
      }
      *puVar7 = pbVar10 + 1;
      puVar7 = (undefined4 *)*param_2;
      pbVar10 = (byte *)*puVar7;
      pbVar5 = (byte *)puVar7[2];
      if (pbVar10 == pbVar5) goto LAB_0c4e4854;
    }
    if (param_1[0x18] == 0) {
      pbVar12 = (byte *)0x0;
      if (*pbVar10 != 0x7d) {
LAB_0c4e46ce:
        if ((pbVar10 != pbVar5) && (*pbVar10 == 0x22)) {
          *puVar7 = pbVar10 + 1;
          uStack_2c = 0;
          pbStack_30 = param_1;
          FUN_0c4e3770(param_1,param_2,&pbStack_30);
          uVar8 = uStack_2c;
          if (param_1[0x18] != 0) {
            return;
          }
          pbVar10 = pbStack_30;
          if ((uint)(*(int *)(pbStack_30 + 0xc) - *(int *)(pbStack_30 + 8)) < uStack_2c)
          goto LAB_0c4e48d4;
          iVar2 = *(int *)(pbStack_30 + 0xc) - uStack_2c;
          *(int *)(pbStack_30 + 0xc) = iVar2;
          puVar13 = (uint *)param_3[9];
          puVar11 = (uint *)param_3[10];
          puVar6 = puVar13 + 4;
          if (puVar11 < puVar6) {
            iVar14 = param_3[8];
            if (iVar14 == 0) {
              if (param_3[6] == 0) {
                uVar4 = FUN_0c9c1e5c(1);
                iVar14 = param_3[8];
                puVar13 = (uint *)param_3[9];
                param_3[6] = uVar4;
                param_3[7] = uVar4;
              }
              pbVar10 = (byte *)param_3[0xb];
            }
            else {
              pbVar10 = (byte *)((int)puVar11 +
                                (((uint)((int)puVar11 + (1 - iVar14)) >> 1) - iVar14));
            }
            iVar14 = (int)puVar13 - iVar14;
            pbVar5 = (byte *)(iVar14 + 0x10);
            if ((byte *)(iVar14 + 0x10) < pbVar10) {
              pbVar5 = pbVar10;
            }
            if (pbVar5 == (byte *)0x0) {
              FUN_0ca57f88();
              param_3[8] = 0;
              param_3[9] = iVar14;
              param_3[10] = 0;
              goto LAB_0c4e48c0;
            }
            iVar3 = norflash_calib_magic_word_valid_3();
            puVar13 = (uint *)(iVar14 + iVar3);
            puVar6 = puVar13 + 4;
            param_3[8] = iVar3;
            param_3[9] = puVar13;
            param_3[10] = pbVar5 + iVar3;
            if (pbVar5 + iVar3 < puVar6) goto LAB_0c4e48c0;
          }
          param_3[9] = puVar6;
          if (puVar13 == (uint *)0x0) goto LAB_0c4e476e;
          puVar6 = (uint *)param_3[4];
          if (puVar6 == (uint *)0x0) goto LAB_0c4e4868;
          *puVar13 = 0;
          puVar13[1] = 0;
          puVar13[2] = 0;
          puVar13[3] = 0;
          if (iVar2 == 0) {
            FUN_0ca3dfe4(0x2cc09220,0x13c,0);
LAB_0c4e4a8c:
            if (param_1 == (byte *)0x0) {
LAB_0c4e4aec:
              iVar2 = 0;
            }
            else {
              puVar7 = (undefined4 *)*param_3;
              if ((puVar7 == (undefined4 *)0x0) || ((byte *)*puVar7 < param_1 + puVar7[1])) {
                pbVar5 = (byte *)param_3[1];
                if ((byte *)param_3[1] < param_1) {
                  pbVar5 = param_1;
                }
                if (param_3[3] == 0) {
                  uVar4 = FUN_0c9c1e5c(1);
                  param_3[3] = uVar4;
                  param_3[4] = uVar4;
                }
                if ((pbVar5 == (byte *)0xfffffff4) ||
                   (puVar7 = (undefined4 *)FUN_0ca57fd4(), puVar7 == (undefined4 *)0x0))
                goto LAB_0c4e4aec;
                *puVar7 = pbVar5;
                puVar7[1] = 0;
                puVar7[2] = *param_3;
                *param_3 = puVar7;
              }
              iVar2 = puVar7[1];
              puVar7[1] = param_1 + iVar2;
              iVar2 = (int)puVar7 + iVar2 + 0xc;
            }
            param_2[-2] = iVar2;
            func_0x0c595e30(iVar2,param_2,param_1);
LAB_0c4e483e:
            param_2[-4] = pbVar12;
            param_2[-3] = pbVar12;
            return;
          }
          uVar15 = uVar8 - 1;
          if (uVar15 < 0xe) {
            *(undefined2 *)((int)puVar13 + 0xe) = 0x1c05;
            *(char *)((int)puVar13 + 0xd) = '\r' - (char)uVar15;
            puVar11 = puVar13;
          }
          else {
            *puVar13 = uVar15;
            *(undefined2 *)((int)puVar13 + 0xe) = 0xc05;
            if (uVar8 == 0) {
LAB_0c4e4a3c:
              puVar11 = (uint *)0x0;
            }
            else {
              puVar11 = (uint *)*puVar6;
              uVar8 = uVar8 + 3 & 0xfffffffc;
              if (puVar11 == (uint *)0x0) {
LAB_0c4e49a4:
                uVar16 = puVar6[1];
                if (puVar6[1] < uVar8) {
                  uVar16 = uVar8;
                }
                if (puVar6[3] == 0) {
                  uVar17 = FUN_0c9c1e5c(1);
                  puVar6[3] = uVar17;
                  puVar6[4] = uVar17;
                }
                if ((uVar16 == 0xfffffff4) ||
                   (puVar11 = (uint *)FUN_0ca57fd4(), puVar11 == (uint *)0x0)) goto LAB_0c4e4a3c;
                *puVar11 = uVar16;
                puVar11[1] = 0;
                puVar11[2] = *puVar6;
                *puVar6 = (uint)puVar11;
                uVar17 = puVar11[1];
                uVar16 = uVar8 + uVar17;
              }
              else {
                uVar17 = puVar11[1];
                uVar16 = uVar8 + uVar17;
                if (*puVar11 < uVar16) goto LAB_0c4e49a4;
              }
              puVar11[1] = uVar16;
              puVar11 = (uint *)((int)puVar11 + uVar17 + 0xc);
            }
            puVar13[2] = (uint)puVar11;
          }
          func_0x0c595e30(puVar11,iVar2,uVar15);
          *(undefined1 *)((int)puVar11 + uVar15) = 0;
LAB_0c4e476e:
          if (param_1[0x18] != 0) {
            return;
          }
          in_r12 = 0xff7fffec;
          pbVar5 = pbVar12;
          do {
            puVar7 = (undefined4 *)*param_2;
            pbVar10 = (byte *)*puVar7;
            if (pbVar10 == (byte *)puVar7[2]) {
LAB_0c4e48e6:
              if (param_1[0x18] != 0) {
                return;
              }
LAB_0c4e48ee:
              iVar2 = puVar7[1];
              param_1[0x18] = 5;
              *(int *)(param_1 + 0x1c) = (int)pbVar10 - iVar2;
              return;
            }
            uVar8 = *pbVar10 - 9 & 0xff;
            if (0x17 < uVar8) {
              if (param_1[0x18] != 0) {
                return;
              }
              if (*pbVar10 != 0x3a) goto LAB_0c4e48ee;
              *puVar7 = pbVar10 + 1;
              puVar7 = (undefined4 *)*param_2;
              pbVar10 = (byte *)*puVar7;
              pbVar12 = (byte *)puVar7[2];
              while (((pbVar10 != pbVar12 && (uVar8 = *pbVar10 - 9 & 0xff, uVar8 < 0x18)) &&
                     (-1 < (-0x800014 >> uVar8) << 0x1f))) {
                *puVar7 = pbVar10 + 1;
                puVar7 = (undefined4 *)*param_2;
                pbVar10 = (byte *)*puVar7;
                pbVar12 = (byte *)puVar7[2];
              }
              if (param_1[0x18] != 0) {
                return;
              }
              FUN_0c4e4118(param_1,param_2,param_3);
              if (param_1[0x18] != 0) {
                return;
              }
              puVar7 = (undefined4 *)*param_2;
              in_r12 = 0xff7fffec;
              pcVar9 = (char *)*puVar7;
              if (pcVar9 == (char *)puVar7[2]) {
LAB_0c4e494c:
                if (param_1[0x18] != 0) {
                  return;
                }
LAB_0c4e4954:
                iVar2 = puVar7[1];
                param_1[0x18] = 6;
                *(int *)(param_1 + 0x1c) = (int)pcVar9 - iVar2;
                return;
              }
              while( true ) {
                cVar1 = *pcVar9;
                if (0x17 < (byte)(cVar1 - 9)) break;
                if ((-0x800014 >> (uint)(byte)(cVar1 - 9)) << 0x1f < 0) {
                  if (param_1[0x18] != 0) {
                    return;
                  }
                  goto LAB_0c4e4804;
                }
                *puVar7 = pcVar9 + 1;
                puVar7 = (undefined4 *)*param_2;
                pcVar9 = (char *)*puVar7;
                if (pcVar9 == (char *)puVar7[2]) goto LAB_0c4e494c;
              }
              if (param_1[0x18] != 0) {
                return;
              }
              pbVar12 = pbVar5 + 1;
              if (cVar1 == ',') goto LAB_0c4e49f6;
LAB_0c4e4804:
              pbVar12 = pbVar5 + 1;
              if (cVar1 != '}') goto LAB_0c4e4954;
              *puVar7 = pcVar9 + 1;
              pbVar10 = (byte *)param_3[8];
              param_2 = (undefined4 *)param_3[9];
              param_1 = (byte *)((int)pbVar12 * 0x20);
              if ((uint)((int)pbVar12 * 0x20) <= (uint)((int)param_2 - (int)pbVar10)) {
                param_2 = param_2 + (int)pbVar12 * -8;
                pbVar10 = (byte *)((int)param_2 - (int)pbVar10);
                param_3[9] = param_2;
                if ((byte *)0xf < pbVar10) {
                  param_3 = (undefined4 *)param_3[4];
                  if (param_3 != (undefined4 *)0x0) {
                    *(undefined2 *)((int)param_2 + -2) = 3;
                    if (pbVar12 != (byte *)0x0) goto LAB_0c4e4a8c;
                    param_2[-2] = 0;
                    goto LAB_0c4e483e;
                  }
LAB_0c4e4868:
                  FUN_0ca3dfe4(0x2cc09220,0x906,0);
                  unaff_r6 = param_1;
LAB_0c4e4874:
                  param_1 = unaff_r6;
                  puVar7 = (undefined4 *)0x0;
                  FUN_0ca3dfe4(0x2cc092f4,0x24e);
                  pbVar5 = extraout_r1;
LAB_0c4e4880:
                  iVar2 = param_3[8];
                  if (iVar2 == 0) {
                    if (param_3[6] == 0) {
                      uVar4 = FUN_0c9c1e5c(1);
                      puVar7 = (undefined4 *)param_3[9];
                      param_3[6] = uVar4;
                      param_3[7] = uVar4;
                      iVar2 = param_3[8];
                    }
                    pbVar10 = (byte *)param_3[0xb];
                  }
                  else {
                    pbVar10 = pbVar5 + (((uint)(pbVar5 + (1 - iVar2)) >> 1) - iVar2);
                  }
                  iVar14 = (int)puVar7 - iVar2;
                  pbVar12 = (byte *)(iVar14 + 0x10);
                  if ((byte *)(iVar14 + 0x10) < pbVar10) {
                    pbVar12 = pbVar10;
                  }
                  if (pbVar12 == (byte *)0x0) {
                    FUN_0ca57f88();
                    param_3[8] = 0;
                    param_3[9] = iVar14;
                    param_3[10] = 0;
                  }
                  else {
                    iVar2 = norflash_calib_magic_word_valid_3(iVar2,pbVar12);
                    puVar7 = (undefined4 *)(iVar2 + iVar14);
                    pbVar10 = (byte *)(puVar7 + 4);
                    param_3[9] = puVar7;
                    param_3[10] = pbVar12 + iVar2;
                    param_3[8] = iVar2;
                    unaff_r8 = pbVar12;
                    if (pbVar10 <= pbVar12 + iVar2) goto LAB_0c4e464c;
                  }
LAB_0c4e48c0:
                  FUN_0ca3dfe4(0x2cc09334,0x81,0);
                }
LAB_0c4e48ca:
                FUN_0ca3dfe4(0x2cc09334,0x90,0);
              }
LAB_0c4e48d4:
              uVar8 = 0;
              puVar7 = (undefined4 *)FUN_0ca3dfe4(0x2cc09334,0x89);
              pbVar5 = pbVar12;
            }
            if (((int)in_r12 >> (uVar8 & 0xff)) << 0x1f < 0) goto LAB_0c4e48e6;
            *puVar7 = pbVar10 + 1;
          } while( true );
        }
        goto LAB_0c4e485c;
      }
      *puVar7 = pbVar10 + 1;
      pbVar10 = (byte *)param_3[9];
      pbVar12 = unaff_r8;
      if ((uint)((int)pbVar10 - param_3[8]) < 0x10) goto LAB_0c4e48ca;
      if (param_3[4] == 0) goto LAB_0c4e4868;
      pbVar10[-0xffffffff00000010] = 0;
      pbVar10[-0xffffffff0000000f] = 0;
      pbVar10[-0xffffffff0000000e] = 0;
      pbVar10[-0xffffffff0000000d] = 0;
      pbVar10[-0xffffffff0000000c] = 0;
      pbVar10[-0xffffffff0000000b] = 0;
      pbVar10[-0xffffffff0000000a] = 0;
      pbVar10[-0xffffffff00000009] = 0;
      pbVar10[-0xffffffff00000008] = 0;
      pbVar10[-0xffffffff00000007] = 0;
      pbVar10[-0xffffffff00000006] = 0;
      pbVar10[-0xffffffff00000005] = 0;
      pbVar10[-0xffffffff00000002] = 3;
      pbVar10[-0xffffffff00000001] = 0;
    }
  }
  return;
LAB_0c4e49f6:
  in_r12 = 0xff7fffec;
  *puVar7 = pcVar9 + 1;
  while( true ) {
    puVar7 = (undefined4 *)*param_2;
    pbVar10 = (byte *)*puVar7;
    pbVar5 = (byte *)puVar7[2];
    if (((pbVar10 == pbVar5) || (uVar8 = *pbVar10 - 9 & 0xff, 0x17 < uVar8)) ||
       ((-0x800014 >> uVar8) << 0x1f < 0)) break;
    *puVar7 = pbVar10 + 1;
  }
  if (param_1[0x18] != 0) {
    return;
  }
  goto LAB_0c4e46ce;
}


