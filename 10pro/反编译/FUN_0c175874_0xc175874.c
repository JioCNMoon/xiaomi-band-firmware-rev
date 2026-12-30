// FUN_0c175874 @ 0xc175874  (thumb)

undefined4 FUN_0c175874(int param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  bool bVar15;
  undefined8 uVar16;
  byte *pbStack_6c;
  byte abStack_68 [68];
  undefined4 uVar17;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  iVar10 = *param_2;
  if (iVar10 == 0) {
    return 0;
  }
  uVar12 = param_2[1];
  uVar7 = param_2[2];
  if (uVar12 < uVar7 + 4) {
    if ((uVar7 + 5 <= uVar12) && (iVar2 = FUN_0c130c48(iVar10 + uVar7,0x2cb96a90,5), iVar2 == 0)) {
LAB_0c17590e:
      *(undefined4 *)(param_1 + 0xc) = 1;
      iVar10 = param_2[2] + 5;
      goto LAB_0c175916;
    }
  }
  else {
    iVar13 = iVar10 + uVar7;
    iVar2 = FUN_0c130c48(iVar13,0x2cbe2a88,4);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0xc) = 4;
      iVar10 = param_2[2] + 4;
      goto LAB_0c175916;
    }
    if ((uVar7 + 5 <= uVar12) && (iVar2 = FUN_0c130c48(iVar13,0x2cb96a90,5), iVar2 == 0))
    goto LAB_0c17590e;
    iVar2 = FUN_0c130c48(iVar13,0x2cbab0a0,4);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x18) = 1;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined4 *)(param_1 + 0xc) = 2;
      iVar10 = param_2[2] + 4;
      goto LAB_0c175916;
    }
  }
  if (uVar12 <= uVar7) {
    return 0;
  }
  uVar6 = (uint)*(byte *)(iVar10 + uVar7);
  pbVar5 = (byte *)(iVar10 + uVar7);
  if (uVar6 == 0x22) {
    uVar3 = FUN_0c1753e4(param_1,param_2);
    return uVar3;
  }
  if ((uVar6 != 0x2d) && (9 < uVar6 - 0x30)) {
    if (uVar6 == 0x5b) {
      uVar6 = param_2[3];
      if (999 < uVar6) {
        return 0;
      }
      param_2[3] = uVar6 + 1;
      if (*(char *)(iVar10 + uVar7) != '[') {
        return 0;
      }
      uVar7 = uVar7 + 1;
      param_2[2] = uVar7;
      if (uVar7 < uVar12) {
        do {
          pbVar5 = pbVar5 + 1;
          if (0x20 < *pbVar5) {
            if (uVar12 == uVar7) goto LAB_0c175d24;
            uVar7 = param_2[2];
            if (uVar7 < uVar12) goto LAB_0c175a5e;
            goto LAB_0c175d02;
          }
          uVar7 = uVar7 + 1;
          param_2[2] = uVar7;
        } while (uVar7 < uVar12);
        if (uVar12 == uVar7) {
LAB_0c175d24:
          uVar7 = uVar7 - 1;
          param_2[2] = uVar7;
LAB_0c175a5e:
          if (*(char *)(iVar10 + uVar7) == ']') {
            piVar9 = (int *)0x0;
            param_2[3] = uVar6;
          }
          else {
            param_2[2] = uVar7 - 1;
            piVar8 = (int *)0x0;
            piVar11 = (int *)0x0;
            do {
              piVar4 = (int *)(*(code *)param_2[4])(0x30);
              piVar9 = piVar8;
              if (piVar4 == (int *)0x0) goto LAB_0c175d14;
              func_0x0c4c8980(piVar4,0,0x30);
              piVar9 = piVar4;
              if (piVar8 != (int *)0x0) {
                *piVar11 = (int)piVar4;
                piVar4[1] = (int)piVar11;
                piVar9 = piVar8;
              }
              iVar10 = param_2[2];
              uVar7 = iVar10 + 1;
              param_2[2] = uVar7;
              if ((*param_2 != 0) && (uVar12 = param_2[1], uVar7 < uVar12)) {
                pbVar5 = (byte *)(*param_2 + iVar10);
                do {
                  pbVar5 = pbVar5 + 1;
                  if (0x20 < *pbVar5) break;
                  uVar7 = uVar7 + 1;
                  param_2[2] = uVar7;
                } while (uVar7 < uVar12);
                bVar15 = uVar12 == uVar7;
                if (bVar15) {
                  uVar12 = uVar12 - 1;
                }
                if (bVar15) {
                  param_2[2] = uVar12;
                }
              }
              iVar10 = FUN_0c175874(piVar4,param_2);
              if (iVar10 == 0) goto LAB_0c175d1a;
              uVar7 = param_2[1];
              uVar12 = param_2[2];
              iVar10 = *param_2;
              if (iVar10 == 0) {
LAB_0c175b06:
                if (uVar7 <= uVar12) goto LAB_0c175d1a;
              }
              else {
                if (uVar7 <= uVar12) goto LAB_0c175d1a;
                pbVar5 = (byte *)((uVar12 - 1) + iVar10);
                do {
                  pbVar5 = pbVar5 + 1;
                  if (0x20 < *pbVar5) {
                    if (uVar12 != uVar7) goto LAB_0c175b06;
                    break;
                  }
                  uVar12 = uVar12 + 1;
                  param_2[2] = uVar12;
                } while (uVar12 != uVar7);
                uVar12 = uVar7 - 1;
                param_2[2] = uVar12;
              }
              piVar8 = piVar9;
              piVar11 = piVar4;
            } while (*(char *)(iVar10 + uVar12) == ',');
            if ((uVar7 <= uVar12) || (*(char *)(iVar10 + uVar12) != ']')) goto LAB_0c175d1a;
            param_2[3] = param_2[3] + -1;
            piVar9[1] = (int)piVar4;
          }
          *(int **)(param_1 + 8) = piVar9;
          *(undefined4 *)(param_1 + 0xc) = 0x20;
          iVar10 = param_2[2] + 1;
          goto LAB_0c175916;
        }
      }
    }
    else {
      if (uVar6 != 0x7b) {
        return 0;
      }
      uVar6 = param_2[3];
      if (999 < uVar6) {
        return 0;
      }
      param_2[3] = uVar6 + 1;
      if (*(char *)(iVar10 + uVar7) != '{') {
        return 0;
      }
      uVar7 = uVar7 + 1;
      param_2[2] = uVar7;
      if (uVar7 < uVar12) {
        do {
          pbVar5 = pbVar5 + 1;
          if (0x20 < *pbVar5) {
            if (uVar12 == uVar7) goto LAB_0c175d2c;
            uVar7 = param_2[2];
            if (uVar7 < uVar12) goto LAB_0c175b8e;
            goto LAB_0c175d02;
          }
          uVar7 = uVar7 + 1;
          param_2[2] = uVar7;
        } while (uVar7 < uVar12);
        if (uVar12 == uVar7) {
LAB_0c175d2c:
          uVar7 = uVar7 - 1;
          param_2[2] = uVar7;
LAB_0c175b8e:
          if (*(char *)(iVar10 + uVar7) == '}') {
            piVar9 = (int *)0x0;
            param_2[3] = uVar6;
          }
          else {
            param_2[2] = uVar7 - 1;
            piVar8 = (int *)0x0;
            piVar11 = (int *)0x0;
            do {
              piVar4 = (int *)(*(code *)param_2[4])(0x30);
              piVar9 = piVar8;
              if (piVar4 == (int *)0x0) goto LAB_0c175d14;
              func_0x0c4c8980(piVar4,0,0x30);
              piVar9 = piVar4;
              if (piVar8 != (int *)0x0) {
                *piVar11 = (int)piVar4;
                piVar4[1] = (int)piVar11;
                piVar9 = piVar8;
              }
              iVar10 = param_2[2];
              uVar7 = iVar10 + 1;
              param_2[2] = uVar7;
              if ((*param_2 != 0) && (uVar12 = param_2[1], uVar7 < uVar12)) {
                pbVar5 = (byte *)(*param_2 + iVar10);
                do {
                  pbVar5 = pbVar5 + 1;
                  if (0x20 < *pbVar5) break;
                  uVar7 = uVar7 + 1;
                  param_2[2] = uVar7;
                } while (uVar7 < uVar12);
                bVar15 = uVar7 == uVar12;
                if (bVar15) {
                  uVar7 = uVar7 - 1;
                }
                if (bVar15) {
                  param_2[2] = uVar7;
                }
              }
              iVar10 = FUN_0c1753e4(piVar4,param_2);
              if (iVar10 == 0) goto LAB_0c175d1a;
              if (*param_2 != 0) {
                uVar7 = param_2[1];
                uVar12 = param_2[2];
                if (uVar12 < uVar7) {
                  pbVar5 = (byte *)(*param_2 + (uVar12 - 1));
                  do {
                    pbVar5 = pbVar5 + 1;
                    if (0x20 < *pbVar5) {
                      if (uVar12 != uVar7) goto LAB_0c175c2c;
                      break;
                    }
                    uVar12 = uVar12 + 1;
                    param_2[2] = uVar12;
                  } while (uVar7 != uVar12);
                  param_2[2] = uVar7 - 1;
                }
              }
LAB_0c175c2c:
              iVar10 = piVar4[4];
              piVar4[4] = 0;
              piVar4[10] = iVar10;
              uVar7 = param_2[1];
              uVar12 = param_2[2];
              if (uVar7 <= uVar12) goto LAB_0c175d1a;
              iVar10 = *param_2;
              pbVar5 = (byte *)(iVar10 + uVar12);
              if (*(char *)(iVar10 + uVar12) != ':') goto LAB_0c175d1a;
              uVar12 = uVar12 + 1;
              param_2[2] = uVar12;
              if ((iVar10 != 0) && (uVar12 < uVar7)) {
                do {
                  pbVar5 = pbVar5 + 1;
                  if (0x20 < *pbVar5) break;
                  uVar12 = uVar12 + 1;
                  param_2[2] = uVar12;
                } while (uVar12 < uVar7);
                bVar15 = uVar7 == uVar12;
                if (bVar15) {
                  uVar7 = uVar7 - 1;
                }
                if (bVar15) {
                  param_2[2] = uVar7;
                }
              }
              iVar10 = FUN_0c175874(piVar4,param_2);
              if (iVar10 == 0) goto LAB_0c175d1a;
              uVar7 = param_2[1];
              uVar12 = param_2[2];
              iVar10 = *param_2;
              if (iVar10 == 0) {
LAB_0c175cac:
                if (uVar7 <= uVar12) goto LAB_0c175d1a;
              }
              else {
                if (uVar7 <= uVar12) goto LAB_0c175d1a;
                pbVar5 = (byte *)((uVar12 - 1) + iVar10);
                do {
                  pbVar5 = pbVar5 + 1;
                  if (0x20 < *pbVar5) {
                    if (uVar12 != uVar7) goto LAB_0c175cac;
                    break;
                  }
                  uVar12 = uVar12 + 1;
                  param_2[2] = uVar12;
                } while (uVar12 != uVar7);
                uVar12 = uVar7 - 1;
                param_2[2] = uVar12;
              }
              piVar8 = piVar9;
              piVar11 = piVar4;
            } while (*(char *)(iVar10 + uVar12) == ',');
            if ((uVar7 <= uVar12) || (*(char *)(iVar10 + uVar12) != '}')) {
LAB_0c175d1a:
              png_set_keep_unknown_chunks(piVar9);
              return 0;
            }
            param_2[3] = param_2[3] + -1;
            piVar9[1] = (int)piVar4;
          }
          *(int **)(param_1 + 8) = piVar9;
          *(undefined4 *)(param_1 + 0xc) = 0x40;
          iVar10 = param_2[2] + 1;
LAB_0c175916:
          param_2[2] = iVar10;
          return 1;
        }
      }
    }
LAB_0c175d02:
    param_2[2] = uVar7 - 1;
    return 0;
  }
  iVar2 = 0;
  pbVar5 = (byte *)(iVar10 + (uVar7 - 1));
  iVar10 = 2;
  pbStack_6c = (byte *)0x0;
  pbVar14 = abStack_68;
  while( true ) {
    pbVar5 = pbVar5 + 1;
    bVar1 = *pbVar5;
    if (bVar1 < 0x46) {
      switch(bVar1) {
      case 0x2b:
      case 0x2d:
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
        goto code_r0x0c175992;
      default:
        goto LAB_0c1759a0;
      case 0x2e:
      case 0x45:
        goto code_r0x0c17598e;
      }
    }
    if (bVar1 != 0x65) break;
code_r0x0c17598e:
    iVar10 = 1;
code_r0x0c175992:
    iVar2 = iVar2 + 1;
    *pbVar14 = bVar1;
    if ((iVar2 == 0x3f) || (pbVar14 = pbVar14 + 1, iVar2 == uVar12 - uVar7)) break;
  }
LAB_0c1759a0:
  abStack_68[iVar2] = 0;
  uVar16 = FUN_0c12cfe4(abStack_68,&pbStack_6c);
  pbVar5 = pbStack_6c;
  uVar17 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar3 = (undefined4)uVar16;
  if (pbStack_6c == abStack_68) {
    return 0;
  }
  *(undefined8 *)(param_1 + 0x20) = uVar16;
  iVar2 = FUN_0c67e3b8(uVar3,uVar17,0,0x43e00000);
  if (iVar2 == 0) {
    iVar2 = FUN_0c67e3a4(uVar3,uVar17,0,0xc3e00000);
    if (iVar2 == 0) {
      if (iVar10 == 2) {
        uVar16 = FUN_0c12c240(abStack_68,0,0);
        *(undefined8 *)(param_1 + 0x18) = uVar16;
        goto LAB_0c1759dc;
      }
      uVar16 = _fusion_center_update_device(uVar3,uVar17);
    }
    else {
      uVar16 = 0x8000000000000000;
    }
  }
  else {
    uVar16 = 0x7fffffffffffffff;
  }
  *(undefined8 *)(param_1 + 0x18) = uVar16;
  pbStack_6c = pbVar5;
LAB_0c1759dc:
  *(undefined4 *)(param_1 + 0xc) = 8;
  param_2[2] = (int)(pbStack_6c + (param_2[2] - (int)abStack_68));
  return 1;
LAB_0c175d14:
  if (piVar9 == (int *)0x0) {
    return 0;
  }
  goto LAB_0c175d1a;
}


