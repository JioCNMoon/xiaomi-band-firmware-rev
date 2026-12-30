// FUN_0c2af038 @ 0xc2af038  (thumb)

undefined4 FUN_0c2af038(int *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined4 *puVar14;
  uint uVar15;
  ushort *puVar16;
  ushort *puVar17;
  uint uVar18;
  int *piVar19;
  int *piVar20;
  int *piStack_2c;
  
  iVar5 = param_1[0x68];
  if (iVar5 == 0) goto LAB_0c2af0fa;
LAB_0c2af04a:
  if (iVar5 == 1) goto LAB_0c2af162;
LAB_0c2af050:
  switch(iVar5) {
  case 0xc0:
  case 0xc1:
    iVar5 = FUN_0c2ae760(param_1,0);
    break;
  case 0xc2:
    iVar5 = FUN_0c2ae760(param_1,1,0);
    break;
  case 0xc3:
  case 0xc5:
  case 0xc6:
  case 199:
  case 200:
  case 0xcb:
  case 0xcd:
  case 0xce:
  case 0xcf:
    uVar6 = 0x3c;
    goto LAB_0c2af1a2;
  case 0xc4:
    iVar5 = FUN_0c2aed7c(param_1);
    break;
  case 0xc9:
    iVar5 = FUN_0c2ae760(param_1,0,1);
    break;
  case 0xca:
    iVar5 = FUN_0c2ae760(param_1,1);
    break;
  case 0xcc:
    puVar14 = (undefined4 *)param_1[6];
    puVar7 = (undefined1 *)*puVar14;
    iVar5 = puVar14[1];
    if (iVar5 == 0) {
      iVar5 = (*(code *)puVar14[3])(param_1);
      if (iVar5 == 0) {
        return 0;
      }
      puVar7 = (undefined1 *)*puVar14;
      iVar5 = puVar14[1];
    }
    uVar1 = *puVar7;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      iVar5 = (*(code *)puVar14[3])(param_1);
      if (iVar5 == 0) {
        return 0;
      }
      puVar7 = (undefined1 *)*puVar14;
      iVar5 = puVar14[1];
    }
    else {
      puVar7 = puVar7 + 1;
    }
    pbVar12 = puVar7 + 1;
    iVar5 = iVar5 + -1;
    uVar18 = (uint)CONCAT11(uVar1,*puVar7);
    iVar9 = uVar18 - 2;
    iVar4 = iVar9;
    if (0 < iVar9) {
      iVar4 = (uVar18 - 4) - (uVar18 - 3 & 0xfffffffe);
      do {
        if (iVar5 == 0) {
          iVar5 = (*(code *)puVar14[3])(param_1);
          if (iVar5 == 0) {
            return 0;
          }
          pbVar12 = (byte *)*puVar14;
          iVar5 = puVar14[1];
        }
        iVar5 = iVar5 + -1;
        uVar18 = (uint)*pbVar12;
        if (iVar5 == 0) {
          iVar5 = (*(code *)puVar14[3])(param_1);
          if (iVar5 == 0) {
            return 0;
          }
          pbVar13 = (byte *)*puVar14;
          iVar5 = puVar14[1];
        }
        else {
          pbVar13 = pbVar12 + 1;
        }
        pbVar12 = pbVar13 + 1;
        bVar3 = *pbVar13;
        uVar15 = (uint)bVar3;
        *(undefined4 *)(*param_1 + 0x14) = 0x4f;
        *(uint *)(*param_1 + 0x18) = uVar18;
        *(uint *)(*param_1 + 0x1c) = uVar15;
        iVar5 = iVar5 + -1;
        (**(code **)(*param_1 + 4))(param_1,1);
        iVar9 = iVar9 + -2;
        if (uVar18 < 0x20) {
          if (0xf < uVar18) goto code_r0x0c2af674;
          *(char *)((int)param_1 + uVar18 + 0xe4) = (char)(uVar15 & 0xf);
          *(byte *)((int)param_1 + uVar18 + 0xf4) = bVar3 >> 4;
          if ((uint)(bVar3 >> 4) < (uVar15 & 0xf)) {
            *(undefined4 *)(*param_1 + 0x14) = 0x1d;
            *(uint *)(*param_1 + 0x18) = uVar15;
            (**(code **)*param_1)(param_1);
          }
        }
        else {
          *(undefined4 *)(*param_1 + 0x14) = 0x1c;
          *(uint *)(*param_1 + 0x18) = uVar18;
          (**(code **)*param_1)(param_1);
code_r0x0c2af674:
          *(byte *)((int)param_1 + uVar18 + 0xf4) = bVar3;
        }
      } while (iVar9 != iVar4);
    }
    if (iVar4 != 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0xb;
      (**(code **)*param_1)(param_1);
    }
    *puVar14 = pbVar12;
    puVar14[1] = iVar5;
    goto LAB_0c2af0f4;
  case 0xd0:
  case 0xd1:
  case 0xd2:
  case 0xd3:
  case 0xd4:
  case 0xd5:
  case 0xd6:
  case 0xd7:
    goto LAB_0c2af162;
  case 0xd8:
    *(undefined4 *)(*param_1 + 0x14) = 0x66;
    (**(code **)(*param_1 + 4))(param_1,1);
    iVar5 = param_1[0x6e];
    if (*(int *)(iVar5 + 0xc) != 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x3d;
      (**(code **)*param_1)(param_1);
      iVar5 = param_1[0x6e];
    }
    param_1[0x41] = 0x5050505;
    param_1[0x42] = 0x5050505;
    param_1[0x43] = 0x5050505;
    param_1[0x44] = 0x5050505;
    param_1[0x39] = 0;
    param_1[0x3a] = 0;
    param_1[0x3b] = 0;
    param_1[0x3c] = 0;
    param_1[0x3d] = 0x1010101;
    param_1[0x3e] = 0x1010101;
    param_1[0x3f] = 0x1010101;
    param_1[0x40] = 0x1010101;
    param_1[0x48] = 0x10001;
    param_1[0x45] = 0;
    *(undefined1 *)(param_1 + 10) = 0;
    param_1[0x4b] = 0;
    param_1[0x46] = 0;
    *(undefined2 *)(param_1 + 0x47) = 0x101;
    *(undefined1 *)((int)param_1 + 0x11e) = 0;
    param_1[0x49] = 0;
    *(undefined1 *)(param_1 + 0x4a) = 0;
    *(undefined4 *)(iVar5 + 0xc) = 1;
    goto LAB_0c2af0f4;
  case 0xd9:
    *(undefined4 *)(*param_1 + 0x14) = 0x55;
    (**(code **)(*param_1 + 4))(param_1,1);
    param_1[0x68] = 0;
    return 2;
  case 0xda:
    puVar14 = (undefined4 *)param_1[6];
    pbVar12 = (byte *)*puVar14;
    iVar5 = puVar14[1];
    if (*(int *)(param_1[0x6e] + 0x10) == 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x3e;
      (**(code **)*param_1)(param_1);
    }
    if (iVar5 == 0) {
      iVar5 = (*(code *)puVar14[3])(param_1);
      if (iVar5 == 0) {
        return 0;
      }
      pbVar12 = (byte *)*puVar14;
      iVar5 = puVar14[1];
    }
    bVar3 = *pbVar12;
    if (iVar5 == 1) {
      iVar5 = (*(code *)puVar14[3])(param_1);
      if (iVar5 == 0) {
        return 0;
      }
      pbVar13 = (byte *)*puVar14;
      iVar5 = puVar14[1] + -1;
      iVar4 = (uint)*pbVar13 + (uint)bVar3 * 0x100;
      if (iVar5 != 0) goto LAB_0c2af3f4;
LAB_0c2af7a4:
      iVar5 = (*(code *)puVar14[3])(param_1);
      if (iVar5 == 0) {
        return 0;
      }
      pbVar13 = (byte *)*puVar14;
      iVar5 = puVar14[1];
    }
    else {
      iVar5 = iVar5 + -2;
      pbVar13 = pbVar12 + 1;
      iVar4 = (uint)pbVar12[1] + (uint)bVar3 * 0x100;
      if (iVar5 == 0) goto LAB_0c2af7a4;
LAB_0c2af3f4:
      pbVar13 = pbVar13 + 1;
    }
    iVar5 = iVar5 + -1;
    pbVar12 = pbVar13 + 1;
    uVar18 = (uint)*pbVar13;
    *(undefined4 *)(*param_1 + 0x14) = 0x67;
    *(uint *)(*param_1 + 0x18) = uVar18;
    (**(code **)(*param_1 + 4))(param_1,1);
    if (iVar4 == (uVar18 + 3) * 2) {
      if (uVar18 == 0) {
        *(undefined4 *)(*param_1 + 0x14) = 0xb;
        (**(code **)*param_1)(param_1);
        param_1[0x52] = 0;
        param_1[0x53] = 0;
        param_1[0x54] = 0;
        param_1[0x55] = 0;
        param_1[0x56] = 0;
        goto LAB_0c2af560;
      }
      if (4 < uVar18) {
        *(undefined4 *)(*param_1 + 0x14) = 0xb;
        (**(code **)*param_1)(param_1);
      }
      param_1[0x52] = uVar18;
      param_1[0x53] = 0;
      param_1[0x54] = 0;
      param_1[0x55] = 0;
      param_1[0x56] = 0;
    }
    else {
      *(undefined4 *)(*param_1 + 0x14) = 0xb;
      (**(code **)*param_1)(param_1);
      param_1[0x54] = 0;
      param_1[0x55] = 0;
      param_1[0x52] = uVar18;
      param_1[0x53] = 0;
      param_1[0x56] = 0;
      if (uVar18 == 0) goto LAB_0c2af560;
    }
    iVar4 = 0;
    piStack_2c = param_1 + 0x52;
    goto LAB_0c2af44e;
  case 0xdb:
    puVar14 = (undefined4 *)param_1[6];
    puVar7 = (undefined1 *)*puVar14;
    iVar5 = puVar14[1];
    if (iVar5 == 0) {
      iVar5 = (*(code *)puVar14[3])(param_1);
      if (iVar5 == 0) {
        return 0;
      }
      puVar7 = (undefined1 *)*puVar14;
      iVar5 = puVar14[1];
    }
    uVar1 = *puVar7;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      iVar5 = (*(code *)puVar14[3])(param_1);
      if (iVar5 == 0) {
        return 0;
      }
      puVar7 = (undefined1 *)*puVar14;
      iVar5 = puVar14[1];
    }
    else {
      puVar7 = puVar7 + 1;
    }
    iVar5 = iVar5 + -1;
    iVar4 = CONCAT11(uVar1,*puVar7) - 2;
    pbVar12 = puVar7 + 1;
    while (0 < iVar4) {
      if (iVar5 == 0) {
        iVar5 = (*(code *)puVar14[3])(param_1);
        if (iVar5 == 0) {
          return 0;
        }
        pbVar12 = (byte *)*puVar14;
        iVar5 = puVar14[1];
      }
      pbVar13 = pbVar12 + 1;
      bVar3 = *pbVar12;
      *(undefined4 *)(*param_1 + 0x14) = 0x51;
      uVar18 = bVar3 & 0xf;
      *(uint *)(*param_1 + 0x18) = uVar18;
      iVar9 = (int)(uint)bVar3 >> 4;
      *(int *)(*param_1 + 0x1c) = iVar9;
      (**(code **)(*param_1 + 4))(param_1,1);
      iVar5 = iVar5 + -1;
      if ((bVar3 & 0xc) != 0) {
        *(undefined4 *)(*param_1 + 0x14) = 0x1f;
        *(uint *)(*param_1 + 0x18) = uVar18;
        (**(code **)*param_1)(param_1);
      }
      puVar16 = (ushort *)param_1[uVar18 + 0x29];
      if (puVar16 == (ushort *)0x0) {
        puVar16 = (ushort *)FUN_0c2a6404(param_1);
        param_1[uVar18 + 0x29] = (int)puVar16;
      }
      piVar19 = (int *)0x2ccfd1d0;
      pbVar12 = pbVar13;
      if (iVar9 == 0) {
        do {
          if (iVar5 == 0) {
            iVar5 = (*(code *)puVar14[3])(param_1);
            if (iVar5 == 0) {
              return 0;
            }
            pbVar12 = (byte *)*puVar14;
            iVar5 = puVar14[1];
          }
          piVar20 = piVar19 + 1;
          pbVar13 = pbVar12 + 1;
          iVar5 = iVar5 + -1;
          puVar16[*piVar19] = (ushort)*pbVar12;
          pbVar12 = pbVar13;
          piVar19 = piVar20;
        } while (piVar20 != (int *)0x2ccfd2d0);
        iVar8 = *param_1;
        if (1 < *(int *)(iVar8 + 0x68)) {
LAB_0c2af95c:
          puVar17 = puVar16;
          while( true ) {
            *(uint *)(iVar8 + 0x18) = (uint)*puVar17;
            *(uint *)(iVar8 + 0x1c) = (uint)puVar17[1];
            *(uint *)(iVar8 + 0x20) = (uint)puVar17[2];
            *(uint *)(iVar8 + 0x24) = (uint)puVar17[3];
            *(uint *)(iVar8 + 0x28) = (uint)puVar17[4];
            *(uint *)(iVar8 + 0x2c) = (uint)puVar17[5];
            *(uint *)(iVar8 + 0x30) = (uint)puVar17[6];
            *(uint *)(iVar8 + 0x34) = (uint)puVar17[7];
            *(undefined4 *)(*param_1 + 0x14) = 0x5d;
            (**(code **)(*param_1 + 4))(param_1,2);
            if (puVar17 + 8 == puVar16 + 0x40) break;
            iVar8 = *param_1;
            puVar17 = puVar17 + 8;
          }
          if (iVar9 != 0) goto LAB_0c2af902;
        }
        iVar4 = iVar4 + -0x41;
        pbVar12 = pbVar13;
      }
      else {
        do {
          if (iVar5 == 0) {
            iVar5 = (*(code *)puVar14[3])(param_1);
            if (iVar5 == 0) {
              return 0;
            }
            pbVar13 = (byte *)*puVar14;
            iVar5 = puVar14[1];
          }
          bVar3 = *pbVar13;
          iVar5 = iVar5 + -1;
          pbVar12 = pbVar13 + 1;
          if (iVar5 == 0) {
            iVar5 = (*(code *)puVar14[3])(param_1);
            if (iVar5 == 0) {
              return 0;
            }
            pbVar12 = (byte *)*puVar14;
            iVar5 = puVar14[1];
          }
          piVar20 = piVar19 + 1;
          pbVar13 = pbVar12 + 1;
          iVar5 = iVar5 + -1;
          puVar16[*piVar19] = CONCAT11(bVar3,*pbVar12);
          piVar19 = piVar20;
        } while (piVar20 != (int *)0x2ccfd2d0);
        iVar8 = *param_1;
        if (1 < *(int *)(iVar8 + 0x68)) goto LAB_0c2af95c;
LAB_0c2af902:
        iVar4 = iVar4 + -0x81;
        pbVar12 = pbVar13;
      }
    }
    if (iVar4 != 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0xb;
      (**(code **)*param_1)(param_1);
    }
    *puVar14 = pbVar12;
    puVar14[1] = iVar5;
    goto LAB_0c2af0f4;
  case 0xdc:
    iVar5 = FUN_0c2aeb8c(param_1);
    break;
  case 0xdd:
    puVar14 = (undefined4 *)param_1[6];
    puVar7 = (undefined1 *)*puVar14;
    iVar5 = puVar14[1];
    if (iVar5 == 0) {
      iVar5 = (*(code *)puVar14[3])(param_1);
      if (iVar5 == 0) {
        return 0;
      }
      puVar7 = (undefined1 *)*puVar14;
      iVar5 = puVar14[1];
    }
    uVar1 = *puVar7;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      iVar5 = (*(code *)puVar14[3])(param_1);
      if (iVar5 == 0) {
        return 0;
      }
      puVar7 = (undefined1 *)*puVar14;
      iVar5 = puVar14[1];
    }
    else {
      puVar7 = puVar7 + 1;
    }
    iVar5 = iVar5 + -1;
    if (CONCAT11(uVar1,*puVar7) != 4) {
      *(undefined4 *)(*param_1 + 0x14) = 0xb;
      (**(code **)*param_1)(param_1);
    }
    if (iVar5 == 0) {
      iVar5 = (*(code *)puVar14[3])(param_1);
      if (iVar5 == 0) {
        return 0;
      }
      puVar7 = (undefined1 *)*puVar14;
      iVar5 = puVar14[1];
    }
    else {
      puVar7 = puVar7 + 1;
    }
    uVar1 = *puVar7;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      iVar5 = (*(code *)puVar14[3])(param_1);
      if (iVar5 == 0) {
        return 0;
      }
      puVar7 = (undefined1 *)*puVar14;
      iVar5 = puVar14[1];
    }
    else {
      puVar7 = puVar7 + 1;
    }
    uVar2 = *puVar7;
    *(undefined4 *)(*param_1 + 0x14) = 0x52;
    *(uint *)(*param_1 + 0x18) = (uint)CONCAT11(uVar1,uVar2);
    (**(code **)(*param_1 + 4))(param_1,1);
    param_1[0x45] = (uint)CONCAT11(uVar1,uVar2);
    *puVar14 = puVar7 + 1;
    puVar14[1] = iVar5 + -1;
    goto LAB_0c2af0f4;
  default:
    uVar6 = 0x44;
LAB_0c2af1a2:
    *(undefined4 *)(*param_1 + 0x14) = uVar6;
    *(int *)(*param_1 + 0x18) = param_1[0x68];
    (**(code **)*param_1)(param_1);
    goto LAB_0c2af0f4;
  case 0xe0:
  case 0xe1:
  case 0xe2:
  case 0xe3:
  case 0xe4:
  case 0xe5:
  case 0xe6:
  case 0xe7:
  case 0xe8:
  case 0xe9:
  case 0xea:
  case 0xeb:
  case 0xec:
  case 0xed:
  case 0xee:
  case 0xef:
    iVar5 = (**(code **)(param_1[0x6e] + (iVar5 + -0xd8) * 4))(param_1);
    break;
  case 0xfe:
    iVar5 = (**(code **)(param_1[0x6e] + 0x1c))(param_1);
  }
  if (iVar5 == 0) {
    return 0;
  }
LAB_0c2af0f4:
  do {
    param_1[0x68] = 0;
LAB_0c2af0fa:
    if (*(int *)(param_1[0x6e] + 0xc) != 0) {
      iVar5 = FUN_0c2aec10(param_1);
      if (iVar5 == 0) {
        return 0;
      }
      iVar5 = param_1[0x68];
      goto LAB_0c2af04a;
    }
    puVar14 = (undefined4 *)param_1[6];
    pbVar12 = (byte *)*puVar14;
    iVar5 = puVar14[1];
    if (iVar5 == 0) {
      iVar5 = (*(code *)puVar14[3])(param_1);
      if (iVar5 == 0) {
        return 0;
      }
      pbVar12 = (byte *)*puVar14;
      iVar5 = puVar14[1];
    }
    uVar18 = (uint)*pbVar12;
    if (iVar5 == 1) {
      iVar5 = (*(code *)puVar14[3])(param_1);
      if (iVar5 == 0) {
        return 0;
      }
      pbVar13 = (byte *)*puVar14 + 1;
      uVar15 = (uint)*(byte *)*puVar14;
      iVar5 = puVar14[1] + -1;
      if (uVar18 == 0xff) goto LAB_0c2af1ce;
LAB_0c2af136:
      *(undefined4 *)(*param_1 + 0x14) = 0x35;
      *(uint *)(*param_1 + 0x18) = uVar18;
      *(uint *)(*param_1 + 0x1c) = uVar15;
      (**(code **)*param_1)(param_1);
    }
    else {
      pbVar13 = pbVar12 + 2;
      uVar15 = (uint)pbVar12[1];
      iVar5 = iVar5 + -2;
      if (uVar18 != 0xff) goto LAB_0c2af136;
LAB_0c2af1ce:
      if (uVar15 != 0xd8) goto LAB_0c2af136;
    }
    param_1[0x68] = uVar15;
    *puVar14 = pbVar13;
    puVar14[1] = iVar5;
    iVar5 = param_1[0x68];
    if (iVar5 != 1) goto LAB_0c2af050;
LAB_0c2af162:
    *(undefined4 *)(*param_1 + 0x14) = 0x5c;
    *(int *)(*param_1 + 0x18) = param_1[0x68];
    (**(code **)(*param_1 + 4))(param_1,1);
  } while( true );
LAB_0c2af44e:
  if (iVar5 == 0) {
    iVar5 = (*(code *)puVar14[3])(param_1);
    if (iVar5 == 0) {
      return 0;
    }
    pbVar12 = (byte *)*puVar14;
    iVar5 = puVar14[1];
  }
  iVar5 = iVar5 + -1;
  uVar15 = (uint)*pbVar12;
  if (iVar5 == 0) {
    iVar5 = (*(code *)puVar14[3])(param_1);
    if (iVar5 == 0) {
      return 0;
    }
    pbVar13 = (byte *)*puVar14;
    iVar5 = puVar14[1];
  }
  else {
    pbVar13 = pbVar12 + 1;
  }
  iVar5 = iVar5 + -1;
  iVar9 = param_1[9];
  puVar10 = (uint *)param_1[0x36];
  pbVar12 = pbVar13 + 1;
  bVar3 = *pbVar13;
  puVar11 = puVar10;
  if (iVar9 < 1) {
LAB_0c2af4ce:
    *(undefined4 *)(*param_1 + 0x14) = 5;
    *(uint *)(*param_1 + 0x18) = uVar15;
    (**(code **)*param_1)(param_1);
  }
  else {
    if (uVar15 == *puVar10) {
      if (param_1[0x53] == 0) goto LAB_0c2af4e4;
      puVar11 = puVar10 + 0x15;
      if (iVar9 != 1) goto LAB_0c2af49a;
      goto LAB_0c2af4ce;
    }
    puVar11 = puVar10 + 0x15;
    if (iVar9 == 1) goto LAB_0c2af4ce;
LAB_0c2af49a:
    puVar11 = puVar10 + 0x15;
    if ((uVar15 != *puVar11) || (param_1[0x54] != 0)) {
      puVar11 = puVar10 + 0x2a;
      if (iVar9 != 2) {
        if ((uVar15 == puVar10[0x2a]) && (param_1[0x55] == 0)) goto LAB_0c2af4e4;
        puVar11 = puVar10 + 0x3f;
        if (iVar9 != 3) {
          if ((uVar15 == puVar10[0x3f]) && (param_1[0x56] == 0)) goto LAB_0c2af4e4;
          puVar11 = puVar10 + 0x54;
        }
      }
      goto LAB_0c2af4ce;
    }
  }
LAB_0c2af4e4:
  piStack_2c = piStack_2c + 1;
  *piStack_2c = (int)puVar11;
  puVar11[6] = bVar3 & 0xf;
  puVar11[5] = (int)(uint)bVar3 >> 4;
  iVar9 = *param_1;
  *(uint *)(iVar9 + 0x18) = uVar15;
  *(uint *)(iVar9 + 0x1c) = puVar11[5];
  *(uint *)(iVar9 + 0x20) = puVar11[6];
  *(undefined4 *)(*param_1 + 0x14) = 0x68;
  (**(code **)(*param_1 + 4))(param_1,1);
  if (iVar4 != 0) {
    if (puVar11 == (uint *)param_1[0x53]) {
      *(undefined4 *)(*param_1 + 0x14) = 5;
      *(uint *)(*param_1 + 0x18) = uVar15;
      (**(code **)*param_1)(param_1);
    }
    if (iVar4 != 1) {
      if (puVar11 == (uint *)param_1[0x54]) {
        *(undefined4 *)(*param_1 + 0x14) = 5;
        *(uint *)(*param_1 + 0x18) = uVar15;
        (**(code **)*param_1)(param_1);
      }
      if (iVar4 != 2) {
        if (puVar11 == (uint *)param_1[0x55]) {
          *(undefined4 *)(*param_1 + 0x14) = 5;
          *(uint *)(*param_1 + 0x18) = uVar15;
          (**(code **)*param_1)(param_1);
        }
        if ((iVar4 == 4) && (puVar11 == (uint *)param_1[0x56])) {
          *(undefined4 *)(*param_1 + 0x14) = 5;
          *(uint *)(*param_1 + 0x18) = uVar15;
          (**(code **)*param_1)(param_1);
        }
      }
    }
  }
  iVar4 = iVar4 + 1;
  if ((int)uVar18 <= iVar4) {
LAB_0c2af560:
    if (iVar5 == 0) {
      iVar5 = (*(code *)puVar14[3])(param_1);
      if (iVar5 == 0) {
        return 0;
      }
      pbVar12 = (byte *)*puVar14;
      iVar5 = puVar14[1];
    }
    param_1[100] = (uint)*pbVar12;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      iVar5 = (*(code *)puVar14[3])(param_1);
      if (iVar5 == 0) {
        return 0;
      }
      pbVar12 = (byte *)*puVar14;
      iVar5 = puVar14[1];
    }
    else {
      pbVar12 = pbVar12 + 1;
    }
    iVar5 = iVar5 + -1;
    param_1[0x65] = (uint)*pbVar12;
    if (iVar5 == 0) {
      iVar5 = (*(code *)puVar14[3])(param_1);
      if (iVar5 == 0) {
        return 0;
      }
      pbVar12 = (byte *)*puVar14;
      iVar5 = puVar14[1];
    }
    else {
      pbVar12 = pbVar12 + 1;
    }
    bVar3 = *pbVar12;
    iVar4 = *param_1;
    param_1[0x66] = (int)(uint)bVar3 >> 4;
    param_1[0x67] = bVar3 & 0xf;
    *(int *)(iVar4 + 0x18) = param_1[100];
    *(int *)(iVar4 + 0x1c) = param_1[0x65];
    *(int *)(iVar4 + 0x20) = param_1[0x66];
    *(int *)(iVar4 + 0x24) = param_1[0x67];
    *(undefined4 *)(*param_1 + 0x14) = 0x69;
    (**(code **)(*param_1 + 4))(param_1,1);
    *(undefined4 *)(param_1[0x6e] + 0x14) = 0;
    param_1[0x24] = param_1[0x24] + 1;
    *puVar14 = pbVar12 + 1;
    puVar14[1] = iVar5 + -1;
    param_1[0x68] = 0;
    return 1;
  }
  goto LAB_0c2af44e;
}


