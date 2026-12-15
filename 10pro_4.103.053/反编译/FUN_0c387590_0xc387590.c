// FUN_0c387590 @ 0xc387590  (thumb)

void FUN_0c387590(undefined4 *param_1,undefined4 *param_2,uint *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  byte *extraout_r1;
  undefined4 *extraout_r1_00;
  int iVar3;
  int extraout_r1_01;
  undefined4 *puVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  uint *puVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  
  pbVar11 = (byte *)*param_2;
  if (*pbVar11 == 0x22) {
    FUN_0c386068();
    return;
  }
  uVar6 = *pbVar11 - 0x5b;
  if (0x20 < (uVar6 & 0xff)) {
LAB_0c3875fe:
    FUN_0c386be0(param_1,param_2,param_3);
    return;
  }
  switch(uVar6) {
  case 0:
    *param_2 = pbVar11 + 1;
    pbVar7 = (byte *)param_3[9];
    pbVar11 = (byte *)param_3[10];
    pbVar5 = pbVar7 + 0x10;
    if (pbVar11 < pbVar5) goto code_r0x0c387808;
    goto code_r0x0c387624;
  default:
    goto LAB_0c3875fe;
  case 0xb:
    pbVar7 = pbVar11 + 1;
    *param_2 = pbVar7;
    if (pbVar11[1] == 0x61) {
      pbVar7 = pbVar11 + 2;
      *param_2 = pbVar7;
      if (pbVar11[2] == 0x6c) {
        pbVar7 = pbVar11 + 3;
        *param_2 = pbVar7;
        if (pbVar11[3] == 0x73) {
          pbVar7 = pbVar11 + 4;
          *param_2 = pbVar7;
          if (pbVar11[4] == 0x65) {
            *param_2 = pbVar11 + 5;
            param_1 = (undefined4 *)param_3[9];
            puVar1 = (undefined4 *)param_3[10];
            puVar4 = param_1 + 4;
            if (puVar1 < puVar4) {
              uVar6 = param_3[8];
              if (uVar6 == 0) {
                if (param_3[6] == 0) {
                  uVar6 = FUN_0c9c1e5c(1);
                  param_1 = (undefined4 *)param_3[9];
                  param_3[6] = uVar6;
                  param_3[7] = uVar6;
                  uVar6 = param_3[8];
                }
                puVar1 = (undefined4 *)param_3[0xb];
              }
              else {
                puVar1 = (undefined4 *)((int)puVar1 + (((int)puVar1 + (1 - uVar6) >> 1) - uVar6));
              }
              param_1 = (undefined4 *)((int)param_1 - uVar6);
              param_2 = param_1 + 4;
              if (param_1 + 4 < puVar1) {
                param_2 = puVar1;
              }
              if (param_2 == (undefined4 *)0x0) goto code_r0x0c3879ae;
              uVar6 = norflash_calib_magic_word_valid_3(uVar6,param_2);
              param_1 = (undefined4 *)((int)param_1 + uVar6);
              puVar4 = param_1 + 4;
              param_3[8] = uVar6;
              param_3[9] = (uint)param_1;
              param_3[10] = (int)param_2 + uVar6;
              if ((undefined4 *)((int)param_2 + uVar6) < puVar4) goto code_r0x0c38784c;
            }
            param_3[9] = (uint)puVar4;
            if (param_1 == (undefined4 *)0x0) {
              return;
            }
            param_1[3] = 0;
            *param_1 = 0;
            param_1[1] = 0;
            param_1[2] = 0;
            *(undefined2 *)((int)param_1 + 0xe) = 9;
            return;
          }
        }
      }
    }
    iVar2 = param_2[1];
    if (*(char *)(param_1 + 6) == '\0') goto code_r0x0c3877d0;
    uVar6 = FUN_0ca3dfe4(0x2cc092f4,0x2e4,0);
    goto code_r0x0c3879c6;
  case 0x13:
    pbVar7 = pbVar11 + 1;
    *param_2 = pbVar7;
    if (pbVar11[1] == 0x75) {
      pbVar7 = pbVar11 + 2;
      *param_2 = pbVar7;
      if (pbVar11[2] == 0x6c) {
        pbVar7 = pbVar11 + 3;
        *param_2 = pbVar7;
        if (pbVar11[3] == 0x6c) {
          *param_2 = pbVar11 + 4;
          param_1 = (undefined4 *)param_3[9];
          puVar1 = (undefined4 *)param_3[10];
          puVar4 = param_1 + 4;
          if (puVar4 <= puVar1) {
code_r0x0c387742:
            param_3[9] = (uint)puVar4;
            if (param_1 == (undefined4 *)0x0) {
              return;
            }
            *param_1 = 0;
            param_1[1] = 0;
            param_1[2] = 0;
            param_1[3] = 0;
            return;
          }
          uVar6 = param_3[8];
          if (uVar6 == 0) {
            if (param_3[6] == 0) {
              uVar6 = FUN_0c9c1e5c(1);
              param_1 = (undefined4 *)param_3[9];
              param_3[6] = uVar6;
              param_3[7] = uVar6;
              uVar6 = param_3[8];
            }
            puVar1 = (undefined4 *)param_3[0xb];
          }
          else {
            puVar1 = (undefined4 *)((int)puVar1 + (((int)puVar1 + (1 - uVar6) >> 1) - uVar6));
          }
          param_1 = (undefined4 *)((int)param_1 - uVar6);
          param_2 = param_1 + 4;
          if (param_1 + 4 < puVar1) {
            param_2 = puVar1;
          }
          if (param_2 != (undefined4 *)0x0) {
            uVar6 = norflash_calib_magic_word_valid_3(uVar6,param_2);
            param_1 = (undefined4 *)((int)param_1 + uVar6);
            puVar4 = param_1 + 4;
            param_3[8] = uVar6;
            param_3[9] = (uint)param_1;
            param_3[10] = (int)param_2 + uVar6;
            if ((undefined4 *)((int)param_2 + uVar6) < puVar4) goto code_r0x0c38784c;
            goto code_r0x0c387742;
          }
          goto code_r0x0c3879ae;
        }
      }
    }
    break;
  case 0x19:
    pbVar7 = pbVar11 + 1;
    *param_2 = pbVar7;
    if (pbVar11[1] == 0x72) {
      pbVar7 = pbVar11 + 2;
      *param_2 = pbVar7;
      if (pbVar11[2] == 0x75) {
        pbVar7 = pbVar11 + 3;
        *param_2 = pbVar7;
        if (pbVar11[3] == 0x65) {
          *param_2 = pbVar11 + 4;
          param_1 = (undefined4 *)param_3[9];
          puVar1 = (undefined4 *)param_3[10];
          puVar4 = param_1 + 4;
          if (puVar1 < puVar4) goto code_r0x0c387856;
code_r0x0c387792:
          param_3[9] = (uint)puVar4;
          if (param_1 == (undefined4 *)0x0) {
            return;
          }
          param_1[3] = 0;
          *param_1 = 0;
          param_1[1] = 0;
          param_1[2] = 0;
          *(undefined2 *)((int)param_1 + 0xe) = 10;
          return;
        }
      }
    }
    iVar2 = param_2[1];
    if (*(char *)(param_1 + 6) == '\0') goto code_r0x0c3877d0;
    FUN_0ca3dfe4(0x2cc092f4,0x2d7,0);
    break;
  case 0x20:
    FUN_0c387b0c(param_1,param_2,param_3);
    return;
  }
  iVar2 = param_2[1];
  if (*(char *)(param_1 + 6) == '\0') {
code_r0x0c3877d0:
    param_1[7] = (int)pbVar7 - iVar2;
    *(undefined1 *)(param_1 + 6) = 3;
    return;
  }
  FUN_0ca3dfe4(0x2cc092f4,0x2ca,0);
  pbVar11 = extraout_r1;
code_r0x0c387808:
  uVar6 = param_3[8];
  if (uVar6 == 0) {
code_r0x0c3879c6:
    if (param_3[6] == 0) {
      uVar6 = FUN_0c9c1e5c(1);
      pbVar7 = (byte *)param_3[9];
      param_3[6] = uVar6;
      param_3[7] = uVar6;
      uVar6 = param_3[8];
    }
    pbVar11 = (byte *)param_3[0xb];
  }
  else {
    pbVar11 = pbVar11 + (((uint)(pbVar11 + (1 - uVar6)) >> 1) - uVar6);
  }
  uVar9 = (int)pbVar7 - uVar6;
  pbVar10 = (byte *)(uVar9 + 0x10);
  if ((byte *)(uVar9 + 0x10) < pbVar11) {
    pbVar10 = pbVar11;
  }
  if (pbVar10 == (byte *)0x0) {
    FUN_0ca57f88();
    param_3[8] = 0;
    param_3[9] = uVar9;
    param_3[10] = 0;
    goto code_r0x0c38784c;
  }
  uVar6 = norflash_calib_magic_word_valid_3(uVar6,pbVar10);
  pbVar7 = (byte *)(uVar6 + uVar9);
  pbVar5 = pbVar7 + 0x10;
  param_3[9] = (uint)pbVar7;
  param_3[10] = (uint)(pbVar10 + uVar6);
  param_3[8] = uVar6;
  if (pbVar10 + uVar6 < pbVar5) goto code_r0x0c38784c;
code_r0x0c387624:
  param_3[9] = (uint)pbVar5;
  if (pbVar7 != (byte *)0x0) {
    pbVar7[0] = 0;
    pbVar7[1] = 0;
    pbVar7[2] = 0;
    pbVar7[3] = 0;
    pbVar7[4] = 0;
    pbVar7[5] = 0;
    pbVar7[6] = 0;
    pbVar7[7] = 0;
    pbVar7[0xc] = 0;
    pbVar7[0xd] = 0;
    pbVar7[0xe] = 0;
    pbVar7[0xf] = 0;
    pbVar7[8] = 0;
    pbVar7[9] = 0;
    pbVar7[10] = 0;
    pbVar7[0xb] = 0;
    pbVar7[0xe] = 4;
    pbVar7[0xf] = 0;
  }
  pbVar11 = (byte *)*param_2;
  do {
    pbVar7 = pbVar11;
    uVar6 = *pbVar7 - 9 & 0xff;
    if (0x17 < uVar6) break;
    pbVar11 = pbVar7 + 1;
  } while ((int)((0x800013U >> uVar6) << 0x1f) < 0);
  *param_2 = pbVar7;
  param_2[1] = param_2[1];
  if (*(char *)(param_1 + 6) == '\0') {
    if (*pbVar7 == 0x5d) {
      *param_2 = pbVar7 + 1;
      uVar6 = param_3[9];
      if (uVar6 - param_3[8] < 0x10) {
code_r0x0c387998:
        FUN_0ca3dfe4(0x2cc09334,0x90,0);
      }
      else if (param_3[4] != 0) {
        *(undefined4 *)(uVar6 - 8) = 0;
        *(undefined4 *)(uVar6 - 0x10) = 0;
        *(undefined4 *)(uVar6 - 0xc) = 0;
        *(undefined2 *)(uVar6 - 2) = 4;
        return;
      }
code_r0x0c3879a2:
      FUN_0ca3dfe4(0x2cc09220,0x906,0);
code_r0x0c3879ae:
      do {
        FUN_0ca57f88();
        param_3[8] = (uint)param_2;
        param_3[9] = (uint)param_1;
        param_3[10] = (uint)param_2;
code_r0x0c38784c:
        while( true ) {
          FUN_0ca3dfe4(0x2cc09334,0x81,0);
          puVar1 = extraout_r1_00;
code_r0x0c387856:
          uVar6 = param_3[8];
          if (uVar6 == 0) {
            if (param_3[6] == 0) {
              uVar6 = FUN_0c9c1e5c(1);
              param_1 = (undefined4 *)param_3[9];
              param_3[6] = uVar6;
              param_3[7] = uVar6;
              uVar6 = param_3[8];
            }
            puVar1 = (undefined4 *)param_3[0xb];
          }
          else {
            puVar1 = (undefined4 *)((int)puVar1 + (((int)puVar1 + (1 - uVar6) >> 1) - uVar6));
          }
          param_1 = (undefined4 *)((int)param_1 - uVar6);
          param_2 = param_1 + 4;
          if (param_1 + 4 < puVar1) {
            param_2 = puVar1;
          }
          if (param_2 == (undefined4 *)0x0) break;
          uVar6 = norflash_calib_magic_word_valid_3(uVar6,param_2);
          param_1 = (undefined4 *)((int)param_1 + uVar6);
          puVar4 = param_1 + 4;
          param_3[8] = uVar6;
          param_3[9] = (uint)param_1;
          param_3[10] = (int)param_2 + uVar6;
          if (puVar4 <= (undefined4 *)((int)param_2 + uVar6)) goto code_r0x0c387792;
        }
      } while( true );
    }
    iVar2 = 0;
    do {
      FUN_0c387590(param_1,param_2,param_3);
      if (*(char *)(param_1 + 6) != '\0') {
        return;
      }
      iVar3 = param_2[1];
      iVar2 = iVar2 + 1;
      pbVar11 = (byte *)*param_2;
      do {
        pbVar7 = pbVar11;
        uVar6 = *pbVar7 - 9 & 0xff;
        if (0x17 < uVar6) break;
        pbVar11 = pbVar7 + 1;
      } while ((int)((0x800013U >> uVar6) << 0x1f) < 0);
      *param_2 = pbVar7;
      param_2[1] = iVar3;
      pbVar11 = (byte *)(uint)*(byte *)(param_1 + 6);
      if (pbVar11 != (byte *)0x0) {
        return;
      }
      if (*pbVar7 != 0x2c) {
        if (*pbVar7 != 0x5d) {
code_r0x0c387aea:
          *(undefined1 *)(param_1 + 6) = 7;
          param_1[7] = (int)pbVar7 - iVar3;
          return;
        }
        *param_2 = pbVar7 + 1;
        param_1 = (undefined4 *)(iVar2 * 0x10);
        if (param_3[9] - param_3[8] < (uint)(iVar2 * 0x10)) {
          FUN_0ca3dfe4(0x2cc09334,0x89);
          iVar3 = extraout_r1_01;
          pbVar7 = pbVar11;
          goto code_r0x0c387aea;
        }
        param_2 = (undefined4 *)(param_3[9] + iVar2 * -0x10);
        param_3[9] = (uint)param_2;
        if ((int)param_2 - param_3[8] < 0x10) goto code_r0x0c387998;
        param_3 = (uint *)param_3[4];
        if (param_3 != (uint *)0x0) {
          *(undefined2 *)((int)param_2 + -2) = 4;
          if (iVar2 == 0) {
            param_2[-2] = 0;
            goto code_r0x0c387a34;
          }
          if (param_1 == (undefined4 *)0x0) {
code_r0x0c387adc:
            iVar3 = 0;
          }
          else {
            puVar8 = (uint *)*param_3;
            if ((puVar8 == (uint *)0x0) || (*puVar8 < puVar8[1] + (int)param_1)) {
              puVar1 = (undefined4 *)param_3[1];
              if ((undefined4 *)param_3[1] < param_1) {
                puVar1 = param_1;
              }
              if (param_3[3] == 0) {
                uVar6 = FUN_0c9c1e5c(1);
                param_3[3] = uVar6;
                param_3[4] = uVar6;
              }
              if ((puVar1 == (undefined4 *)0xfffffff4) ||
                 (puVar8 = (uint *)FUN_0ca57fd4(), puVar8 == (uint *)0x0)) goto code_r0x0c387adc;
              puVar8[1] = 0;
              *puVar8 = (uint)puVar1;
              puVar8[2] = *param_3;
              *param_3 = (uint)puVar8;
            }
            uVar6 = puVar8[1];
            puVar8[1] = (int)param_1 + uVar6;
            iVar3 = (int)puVar8 + uVar6 + 0xc;
          }
          param_2[-2] = iVar3;
          func_0x0c595e30(iVar3,param_2,param_1);
code_r0x0c387a34:
          param_2[-4] = iVar2;
          param_2[-3] = iVar2;
          return;
        }
        goto code_r0x0c3879a2;
      }
      *param_2 = pbVar7 + 1;
      pbVar11 = pbVar7 + 1;
      do {
        pbVar7 = pbVar11;
        uVar6 = *pbVar7 - 9 & 0xff;
        if (0x17 < uVar6) break;
        pbVar11 = pbVar7 + 1;
      } while ((int)((0x800013U >> uVar6) << 0x1f) < 0);
      *param_2 = pbVar7;
      param_2[1] = param_2[1];
    } while (*(char *)(param_1 + 6) == '\0');
  }
  return;
}


