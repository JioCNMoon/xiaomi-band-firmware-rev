// FUN_0c2af700 @ 0xc2af700  (thumb)

undefined4 FUN_0c2af700(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int iVar8;
  code *pcVar9;
  int iVar10;
  int *unaff_r4;
  undefined2 unaff_r5;
  uint *puVar11;
  uint *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  int unaff_r6;
  int unaff_r7;
  undefined4 *puVar15;
  uint uVar16;
  ushort *puVar17;
  ushort *puVar18;
  uint uVar19;
  int *piVar20;
  int *piVar21;
  
code_r0x0c2af700:
  unaff_r4[0x3f] = param_2;
  unaff_r4[0x40] = param_2;
  unaff_r4[0x48] = unaff_r6;
  unaff_r4[0x45] = param_4;
  uVar4 = (undefined1)param_4;
  *(undefined1 *)(unaff_r4 + 10) = uVar4;
  unaff_r4[0x4b] = param_4;
  unaff_r4[0x46] = param_4;
  *(undefined2 *)(unaff_r4 + 0x47) = unaff_r5;
  *(undefined1 *)((int)unaff_r4 + 0x11e) = uVar4;
  unaff_r4[0x49] = param_4;
  *(undefined1 *)(unaff_r4 + 0x4a) = uVar4;
  *(undefined4 *)(param_1 + 0xc) = param_3;
LAB_0c2af0f4:
  while (unaff_r4[0x68] = 0, *(int *)(unaff_r4[0x6e] + 0xc) == 0) {
    puVar15 = (undefined4 *)unaff_r4[6];
    pbVar13 = (byte *)*puVar15;
    iVar8 = puVar15[1];
    if (iVar8 == 0) {
      iVar8 = (*(code *)puVar15[3])();
      if (iVar8 == 0) {
        return 0;
      }
      pbVar13 = (byte *)*puVar15;
      iVar8 = puVar15[1];
    }
    uVar19 = (uint)*pbVar13;
    if (iVar8 == 1) {
      iVar8 = (*(code *)puVar15[3])();
      if (iVar8 == 0) {
        return 0;
      }
      pbVar14 = (byte *)*puVar15 + 1;
      uVar16 = (uint)*(byte *)*puVar15;
      iVar8 = puVar15[1] + -1;
      if (uVar19 == 0xff) goto LAB_0c2af1ce;
LAB_0c2af136:
      *(undefined4 *)(*unaff_r4 + 0x14) = 0x35;
      *(uint *)(*unaff_r4 + 0x18) = uVar19;
      *(uint *)(*unaff_r4 + 0x1c) = uVar16;
      (**(code **)*unaff_r4)();
    }
    else {
      pbVar14 = pbVar13 + 2;
      uVar16 = (uint)pbVar13[1];
      iVar8 = iVar8 + -2;
      if (uVar19 != 0xff) goto LAB_0c2af136;
LAB_0c2af1ce:
      if (uVar16 != 0xd8) goto LAB_0c2af136;
    }
    unaff_r4[0x68] = uVar16;
    *puVar15 = pbVar14;
    puVar15[1] = iVar8;
    iVar8 = unaff_r4[0x68];
    if (iVar8 != 1) goto LAB_0c2af050;
LAB_0c2af162:
    *(undefined4 *)(*unaff_r4 + 0x14) = 0x5c;
    *(int *)(*unaff_r4 + 0x18) = unaff_r4[0x68];
    (**(code **)(*unaff_r4 + 4))();
  }
  iVar8 = FUN_0c2aec10();
  if (iVar8 == 0) {
    return 0;
  }
  iVar8 = unaff_r4[0x68];
  if (iVar8 == 1) goto LAB_0c2af162;
LAB_0c2af050:
  switch(iVar8) {
  case 0xc0:
  case 0xc1:
    iVar8 = FUN_0c2ae760();
    break;
  case 0xc2:
    iVar8 = FUN_0c2ae760();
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
    iVar8 = FUN_0c2aed7c();
    break;
  case 0xc9:
    iVar8 = FUN_0c2ae760();
    break;
  case 0xca:
    iVar8 = FUN_0c2ae760();
    break;
  case 0xcc:
    puVar15 = (undefined4 *)unaff_r4[6];
    puVar7 = (undefined1 *)*puVar15;
    iVar8 = puVar15[1];
    if (iVar8 == 0) {
      iVar8 = (*(code *)puVar15[3])();
      if (iVar8 == 0) {
        return 0;
      }
      puVar7 = (undefined1 *)*puVar15;
      iVar8 = puVar15[1];
    }
    uVar4 = *puVar7;
    iVar8 = iVar8 + -1;
    if (iVar8 == 0) {
      iVar8 = (*(code *)puVar15[3])();
      if (iVar8 == 0) {
        return 0;
      }
      puVar7 = (undefined1 *)*puVar15;
      iVar8 = puVar15[1];
    }
    else {
      puVar7 = puVar7 + 1;
    }
    pbVar13 = puVar7 + 1;
    iVar8 = iVar8 + -1;
    uVar19 = (uint)CONCAT11(uVar4,*puVar7);
    iVar5 = uVar19 - 2;
    if (0 < iVar5) {
      *(uint *)(unaff_r7 + 0xc) = (uVar19 - 4) - (uVar19 - 3 & 0xfffffffe);
      iVar10 = iVar5;
      do {
        if (iVar8 == 0) {
          iVar8 = (*(code *)puVar15[3])();
          if (iVar8 == 0) {
            return 0;
          }
          pbVar13 = (byte *)*puVar15;
          iVar8 = puVar15[1];
        }
        iVar8 = iVar8 + -1;
        uVar19 = (uint)*pbVar13;
        if (iVar8 == 0) {
          iVar8 = (*(code *)puVar15[3])();
          if (iVar8 == 0) {
            return 0;
          }
          pbVar14 = (byte *)*puVar15;
          iVar8 = puVar15[1];
        }
        else {
          pbVar14 = pbVar13 + 1;
        }
        pbVar13 = pbVar14 + 1;
        bVar3 = *pbVar14;
        uVar16 = (uint)bVar3;
        *(undefined4 *)(*unaff_r4 + 0x14) = 0x4f;
        *(uint *)(*unaff_r4 + 0x18) = uVar19;
        *(uint *)(*unaff_r4 + 0x1c) = uVar16;
        iVar8 = iVar8 + -1;
        (**(code **)(*unaff_r4 + 4))();
        iVar10 = iVar10 + -2;
        if (uVar19 < 0x20) {
          if (0xf < uVar19) goto LAB_0c2af674;
          *(char *)((int)unaff_r4 + uVar19 + 0xe4) = (char)(uVar16 & 0xf);
          *(byte *)((int)unaff_r4 + uVar19 + 0xf4) = bVar3 >> 4;
          if ((uint)(bVar3 >> 4) < (uVar16 & 0xf)) {
            *(undefined4 *)(*unaff_r4 + 0x14) = 0x1d;
            *(uint *)(*unaff_r4 + 0x18) = uVar16;
            (**(code **)*unaff_r4)();
          }
        }
        else {
          *(undefined4 *)(*unaff_r4 + 0x14) = 0x1c;
          *(uint *)(*unaff_r4 + 0x18) = uVar19;
          (**(code **)*unaff_r4)();
LAB_0c2af674:
          *(byte *)((int)unaff_r4 + uVar19 + 0xf4) = bVar3;
        }
        iVar5 = *(int *)(unaff_r7 + 0xc);
      } while (iVar10 != iVar5);
    }
    if (iVar5 != 0) {
      *(undefined4 *)(*unaff_r4 + 0x14) = 0xb;
      (**(code **)*unaff_r4)();
    }
    *puVar15 = pbVar13;
    puVar15[1] = iVar8;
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
    goto code_r0x0c2af6ae;
  case 0xd9:
    *(undefined4 *)(*unaff_r4 + 0x14) = 0x55;
    (**(code **)(*unaff_r4 + 4))();
    unaff_r4[0x68] = 0;
    return 2;
  case 0xda:
    puVar15 = (undefined4 *)unaff_r4[6];
    pbVar13 = (byte *)*puVar15;
    iVar8 = puVar15[1];
    if (*(int *)(unaff_r4[0x6e] + 0x10) == 0) {
      *(undefined4 *)(*unaff_r4 + 0x14) = 0x3e;
      (**(code **)*unaff_r4)();
    }
    if (iVar8 == 0) {
      iVar8 = (*(code *)puVar15[3])();
      if (iVar8 == 0) {
        return 0;
      }
      pbVar13 = (byte *)*puVar15;
      iVar8 = puVar15[1];
    }
    bVar3 = *pbVar13;
    if (iVar8 == 1) {
      iVar8 = (*(code *)puVar15[3])();
      if (iVar8 == 0) {
        return 0;
      }
      pbVar14 = (byte *)*puVar15;
      iVar8 = puVar15[1] + -1;
      iVar5 = (uint)*pbVar14 + (uint)bVar3 * 0x100;
      if (iVar8 != 0) goto LAB_0c2af3f4;
LAB_0c2af7a4:
      iVar8 = (*(code *)puVar15[3])();
      if (iVar8 == 0) {
        return 0;
      }
      pbVar14 = (byte *)*puVar15;
      iVar8 = puVar15[1];
    }
    else {
      iVar8 = iVar8 + -2;
      pbVar14 = pbVar13 + 1;
      iVar5 = (uint)pbVar13[1] + (uint)bVar3 * 0x100;
      if (iVar8 == 0) goto LAB_0c2af7a4;
LAB_0c2af3f4:
      pbVar14 = pbVar14 + 1;
    }
    iVar8 = iVar8 + -1;
    pbVar13 = pbVar14 + 1;
    uVar19 = (uint)*pbVar14;
    *(undefined4 *)(*unaff_r4 + 0x14) = 0x67;
    *(uint *)(*unaff_r4 + 0x18) = uVar19;
    pcVar9 = *(code **)(*unaff_r4 + 4);
    *(uint *)(unaff_r7 + 4) = uVar19;
    (*pcVar9)();
    if (iVar5 == (uVar19 + 3) * 2) {
      iVar5 = *(int *)(unaff_r7 + 4);
      if (iVar5 == 0) {
        *(undefined4 *)(*unaff_r4 + 0x14) = 0xb;
        (**(code **)*unaff_r4)();
        iVar5 = *(int *)(unaff_r7 + 4);
        unaff_r4[0x52] = iVar5;
        unaff_r4[0x53] = iVar5;
        unaff_r4[0x54] = iVar5;
        unaff_r4[0x55] = iVar5;
        unaff_r4[0x56] = iVar5;
        goto LAB_0c2af560;
      }
      if (4 < iVar5) {
        *(undefined4 *)(*unaff_r4 + 0x14) = 0xb;
        (**(code **)*unaff_r4)();
        iVar5 = *(int *)(unaff_r7 + 4);
      }
      unaff_r4[0x52] = iVar5;
      unaff_r4[0x53] = 0;
      unaff_r4[0x54] = 0;
      unaff_r4[0x55] = 0;
      unaff_r4[0x56] = 0;
    }
    else {
      *(undefined4 *)(*unaff_r4 + 0x14) = 0xb;
      (**(code **)*unaff_r4)();
      iVar5 = *(int *)(unaff_r7 + 4);
      unaff_r4[0x54] = 0;
      unaff_r4[0x55] = 0;
      unaff_r4[0x52] = iVar5;
      unaff_r4[0x53] = 0;
      unaff_r4[0x56] = 0;
      if (iVar5 == 0) goto LAB_0c2af560;
    }
    iVar5 = 0;
    *(int **)(unaff_r7 + 0xc) = unaff_r4 + 0x52;
    goto LAB_0c2af44e;
  case 0xdb:
    puVar15 = (undefined4 *)unaff_r4[6];
    puVar7 = (undefined1 *)*puVar15;
    iVar8 = puVar15[1];
    if (iVar8 == 0) {
      iVar8 = (*(code *)puVar15[3])();
      if (iVar8 == 0) {
        return 0;
      }
      puVar7 = (undefined1 *)*puVar15;
      iVar8 = puVar15[1];
    }
    uVar4 = *puVar7;
    iVar8 = iVar8 + -1;
    if (iVar8 == 0) {
      iVar8 = (*(code *)puVar15[3])();
      if (iVar8 == 0) {
        return 0;
      }
      puVar7 = (undefined1 *)*puVar15;
      iVar8 = puVar15[1];
    }
    else {
      puVar7 = puVar7 + 1;
    }
    pbVar13 = puVar7 + 1;
    iVar8 = iVar8 + -1;
    iVar5 = CONCAT11(uVar4,*puVar7) - 2;
    if (0 < iVar5) {
      *(int *)(unaff_r7 + 8) = iVar5;
      do {
        pbVar14 = pbVar13;
        if (iVar8 == 0) {
          iVar8 = (*(code *)puVar15[3])();
          if (iVar8 == 0) {
            return 0;
          }
          pbVar14 = (byte *)*puVar15;
          iVar8 = puVar15[1];
        }
        pbVar13 = pbVar14 + 1;
        bVar3 = *pbVar14;
        *(undefined4 *)(*unaff_r4 + 0x14) = 0x51;
        uVar19 = bVar3 & 0xf;
        *(uint *)(*unaff_r4 + 0x18) = uVar19;
        iVar5 = (int)(uint)bVar3 >> 4;
        *(int *)(*unaff_r4 + 0x1c) = iVar5;
        pcVar9 = *(code **)(*unaff_r4 + 4);
        *(int *)(unaff_r7 + 0xc) = iVar5;
        (*pcVar9)();
        iVar8 = iVar8 + -1;
        if ((bVar3 & 0xc) != 0) {
          *(undefined4 *)(*unaff_r4 + 0x14) = 0x1f;
          *(uint *)(*unaff_r4 + 0x18) = uVar19;
          (**(code **)*unaff_r4)();
        }
        puVar17 = (ushort *)unaff_r4[uVar19 + 0x29];
        if (puVar17 == (ushort *)0x0) {
          puVar17 = (ushort *)FUN_0c2a6404();
          unaff_r4[uVar19 + 0x29] = (int)puVar17;
        }
        piVar20 = (int *)0x2ccfd1d0;
        pbVar14 = pbVar13;
        if (*(int *)(unaff_r7 + 0xc) == 0) {
          do {
            if (iVar8 == 0) {
              iVar8 = (*(code *)puVar15[3])();
              if (iVar8 == 0) {
                return 0;
              }
              pbVar14 = (byte *)*puVar15;
              iVar8 = puVar15[1];
            }
            piVar21 = piVar20 + 1;
            pbVar13 = pbVar14 + 1;
            iVar8 = iVar8 + -1;
            puVar17[*piVar20] = (ushort)*pbVar14;
            pbVar14 = pbVar13;
            piVar20 = piVar21;
          } while (piVar21 != (int *)0x2ccfd2d0);
          iVar5 = *unaff_r4;
          if (1 < *(int *)(iVar5 + 0x68)) {
LAB_0c2af95c:
            puVar18 = puVar17;
            while( true ) {
              *(uint *)(iVar5 + 0x18) = (uint)*puVar18;
              *(uint *)(iVar5 + 0x1c) = (uint)puVar18[1];
              *(uint *)(iVar5 + 0x20) = (uint)puVar18[2];
              *(uint *)(iVar5 + 0x24) = (uint)puVar18[3];
              *(uint *)(iVar5 + 0x28) = (uint)puVar18[4];
              *(uint *)(iVar5 + 0x2c) = (uint)puVar18[5];
              *(uint *)(iVar5 + 0x30) = (uint)puVar18[6];
              *(uint *)(iVar5 + 0x34) = (uint)puVar18[7];
              *(undefined4 *)(*unaff_r4 + 0x14) = 0x5d;
              (**(code **)(*unaff_r4 + 4))();
              if (puVar18 + 8 == puVar17 + 0x40) break;
              iVar5 = *unaff_r4;
              puVar18 = puVar18 + 8;
            }
            if (*(int *)(unaff_r7 + 0xc) != 0) goto LAB_0c2af902;
          }
          iVar5 = *(int *)(unaff_r7 + 8) + -0x41;
          *(int *)(unaff_r7 + 8) = iVar5;
        }
        else {
          do {
            if (iVar8 == 0) {
              iVar8 = (*(code *)puVar15[3])();
              if (iVar8 == 0) {
                return 0;
              }
              pbVar13 = (byte *)*puVar15;
              iVar8 = puVar15[1];
            }
            bVar3 = *pbVar13;
            iVar8 = iVar8 + -1;
            pbVar14 = pbVar13 + 1;
            if (iVar8 == 0) {
              iVar8 = (*(code *)puVar15[3])();
              if (iVar8 == 0) {
                return 0;
              }
              pbVar14 = (byte *)*puVar15;
              iVar8 = puVar15[1];
            }
            piVar21 = piVar20 + 1;
            pbVar13 = pbVar14 + 1;
            iVar8 = iVar8 + -1;
            puVar17[*piVar20] = CONCAT11(bVar3,*pbVar14);
            piVar20 = piVar21;
          } while (piVar21 != (int *)0x2ccfd2d0);
          iVar5 = *unaff_r4;
          if (1 < *(int *)(iVar5 + 0x68)) goto LAB_0c2af95c;
LAB_0c2af902:
          iVar5 = *(int *)(unaff_r7 + 8) + -0x81;
          *(int *)(unaff_r7 + 8) = iVar5;
        }
      } while (0 < iVar5);
    }
    if (iVar5 != 0) {
      *(undefined4 *)(*unaff_r4 + 0x14) = 0xb;
      (**(code **)*unaff_r4)();
    }
    *puVar15 = pbVar13;
    puVar15[1] = iVar8;
    goto LAB_0c2af0f4;
  case 0xdc:
    iVar8 = FUN_0c2aeb8c();
    break;
  case 0xdd:
    goto code_r0x0c2af20a;
  default:
    uVar6 = 0x44;
LAB_0c2af1a2:
    *(undefined4 *)(*unaff_r4 + 0x14) = uVar6;
    *(int *)(*unaff_r4 + 0x18) = unaff_r4[0x68];
    (**(code **)*unaff_r4)();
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
    iVar8 = (**(code **)(unaff_r4[0x6e] + (iVar8 + -0xd8) * 4))();
    break;
  case 0xfe:
    iVar8 = (**(code **)(unaff_r4[0x6e] + 0x1c))();
  }
  if (iVar8 == 0) {
    return 0;
  }
  goto LAB_0c2af0f4;
code_r0x0c2af20a:
  puVar15 = (undefined4 *)unaff_r4[6];
  puVar7 = (undefined1 *)*puVar15;
  iVar8 = puVar15[1];
  if (iVar8 == 0) {
    iVar8 = (*(code *)puVar15[3])();
    if (iVar8 == 0) {
      return 0;
    }
    puVar7 = (undefined1 *)*puVar15;
    iVar8 = puVar15[1];
  }
  uVar4 = *puVar7;
  iVar8 = iVar8 + -1;
  if (iVar8 == 0) {
    iVar8 = (*(code *)puVar15[3])();
    if (iVar8 == 0) {
      return 0;
    }
    puVar7 = (undefined1 *)*puVar15;
    iVar8 = puVar15[1];
  }
  else {
    puVar7 = puVar7 + 1;
  }
  iVar8 = iVar8 + -1;
  if (CONCAT11(uVar4,*puVar7) != 4) {
    *(undefined4 *)(*unaff_r4 + 0x14) = 0xb;
    (**(code **)*unaff_r4)();
  }
  if (iVar8 == 0) {
    iVar8 = (*(code *)puVar15[3])();
    if (iVar8 == 0) {
      return 0;
    }
    puVar7 = (undefined1 *)*puVar15;
    iVar8 = puVar15[1];
  }
  else {
    puVar7 = puVar7 + 1;
  }
  uVar4 = *puVar7;
  iVar8 = iVar8 + -1;
  if (iVar8 == 0) {
    iVar8 = (*(code *)puVar15[3])();
    if (iVar8 == 0) {
      return 0;
    }
    puVar7 = (undefined1 *)*puVar15;
    iVar8 = puVar15[1];
  }
  else {
    puVar7 = puVar7 + 1;
  }
  uVar2 = *puVar7;
  *(undefined4 *)(*unaff_r4 + 0x14) = 0x52;
  *(uint *)(*unaff_r4 + 0x18) = (uint)CONCAT11(uVar4,uVar2);
  (**(code **)(*unaff_r4 + 4))();
  unaff_r4[0x45] = (uint)CONCAT11(uVar4,uVar2);
  *puVar15 = puVar7 + 1;
  puVar15[1] = iVar8 + -1;
  goto LAB_0c2af0f4;
LAB_0c2af44e:
  if (iVar8 == 0) {
    iVar8 = (*(code *)puVar15[3])();
    if (iVar8 == 0) {
      return 0;
    }
    pbVar13 = (byte *)*puVar15;
    iVar8 = puVar15[1];
  }
  iVar8 = iVar8 + -1;
  uVar19 = (uint)*pbVar13;
  if (iVar8 == 0) {
    iVar8 = (*(code *)puVar15[3])();
    if (iVar8 == 0) {
      return 0;
    }
    pbVar14 = (byte *)*puVar15;
    iVar8 = puVar15[1];
  }
  else {
    pbVar14 = pbVar13 + 1;
  }
  iVar8 = iVar8 + -1;
  iVar10 = unaff_r4[9];
  puVar11 = (uint *)unaff_r4[0x36];
  pbVar13 = pbVar14 + 1;
  uVar16 = (uint)*pbVar14;
  puVar12 = puVar11;
  if (iVar10 < 1) {
LAB_0c2af4ce:
    *(undefined4 *)(*unaff_r4 + 0x14) = 5;
    iVar10 = *unaff_r4;
    *(uint *)(unaff_r7 + 8) = uVar16;
    *(uint *)(iVar10 + 0x18) = uVar19;
    (**(code **)*unaff_r4)();
    uVar16 = *(uint *)(unaff_r7 + 8);
  }
  else {
    if (uVar19 == *puVar11) {
      if (unaff_r4[0x53] == 0) goto LAB_0c2af4e4;
      puVar12 = puVar11 + 0x15;
      if (iVar10 != 1) goto LAB_0c2af49a;
      goto LAB_0c2af4ce;
    }
    puVar12 = puVar11 + 0x15;
    if (iVar10 == 1) goto LAB_0c2af4ce;
LAB_0c2af49a:
    puVar12 = puVar11 + 0x15;
    if ((uVar19 != *puVar12) || (unaff_r4[0x54] != 0)) {
      puVar12 = puVar11 + 0x2a;
      if (iVar10 != 2) {
        if ((uVar19 == puVar11[0x2a]) && (unaff_r4[0x55] == 0)) goto LAB_0c2af4e4;
        puVar12 = puVar11 + 0x3f;
        if (iVar10 != 3) {
          if ((uVar19 == puVar11[0x3f]) && (unaff_r4[0x56] == 0)) goto LAB_0c2af4e4;
          puVar12 = puVar11 + 0x54;
        }
      }
      goto LAB_0c2af4ce;
    }
  }
LAB_0c2af4e4:
  puVar1 = (undefined4 *)(*(int *)(unaff_r7 + 0xc) + 4);
  *puVar1 = puVar12;
  *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
  puVar12[6] = uVar16 & 0xf;
  puVar12[5] = (int)uVar16 >> 4;
  iVar10 = *unaff_r4;
  *(uint *)(iVar10 + 0x18) = uVar19;
  *(uint *)(iVar10 + 0x1c) = puVar12[5];
  *(uint *)(iVar10 + 0x20) = puVar12[6];
  *(undefined4 *)(*unaff_r4 + 0x14) = 0x68;
  (**(code **)(*unaff_r4 + 4))();
  if (iVar5 != 0) {
    if (puVar12 == (uint *)unaff_r4[0x53]) {
      *(undefined4 *)(*unaff_r4 + 0x14) = 5;
      *(uint *)(*unaff_r4 + 0x18) = uVar19;
      (**(code **)*unaff_r4)();
    }
    if (iVar5 != 1) {
      if (puVar12 == (uint *)unaff_r4[0x54]) {
        *(undefined4 *)(*unaff_r4 + 0x14) = 5;
        *(uint *)(*unaff_r4 + 0x18) = uVar19;
        (**(code **)*unaff_r4)();
      }
      if (iVar5 != 2) {
        if (puVar12 == (uint *)unaff_r4[0x55]) {
          *(undefined4 *)(*unaff_r4 + 0x14) = 5;
          *(uint *)(*unaff_r4 + 0x18) = uVar19;
          (**(code **)*unaff_r4)();
        }
        if ((iVar5 == 4) && (puVar12 == (uint *)unaff_r4[0x56])) {
          *(undefined4 *)(*unaff_r4 + 0x14) = 5;
          *(uint *)(*unaff_r4 + 0x18) = uVar19;
          (**(code **)*unaff_r4)();
        }
      }
    }
  }
  iVar5 = iVar5 + 1;
  if (*(int *)(unaff_r7 + 4) <= iVar5) {
LAB_0c2af560:
    if (iVar8 == 0) {
      iVar8 = (*(code *)puVar15[3])();
      if (iVar8 == 0) {
        return 0;
      }
      pbVar13 = (byte *)*puVar15;
      iVar8 = puVar15[1];
    }
    unaff_r4[100] = (uint)*pbVar13;
    iVar8 = iVar8 + -1;
    if (iVar8 == 0) {
      iVar8 = (*(code *)puVar15[3])();
      if (iVar8 == 0) {
        return 0;
      }
      pbVar13 = (byte *)*puVar15;
      iVar8 = puVar15[1];
    }
    else {
      pbVar13 = pbVar13 + 1;
    }
    iVar8 = iVar8 + -1;
    unaff_r4[0x65] = (uint)*pbVar13;
    if (iVar8 == 0) {
      iVar8 = (*(code *)puVar15[3])();
      if (iVar8 == 0) {
        return 0;
      }
      pbVar13 = (byte *)*puVar15;
      iVar8 = puVar15[1];
    }
    else {
      pbVar13 = pbVar13 + 1;
    }
    bVar3 = *pbVar13;
    iVar5 = *unaff_r4;
    unaff_r4[0x66] = (int)(uint)bVar3 >> 4;
    unaff_r4[0x67] = bVar3 & 0xf;
    *(int *)(iVar5 + 0x18) = unaff_r4[100];
    *(int *)(iVar5 + 0x1c) = unaff_r4[0x65];
    *(int *)(iVar5 + 0x20) = unaff_r4[0x66];
    *(int *)(iVar5 + 0x24) = unaff_r4[0x67];
    *(undefined4 *)(*unaff_r4 + 0x14) = 0x69;
    (**(code **)(*unaff_r4 + 4))();
    *(undefined4 *)(unaff_r4[0x6e] + 0x14) = 0;
    unaff_r4[0x24] = unaff_r4[0x24] + 1;
    *puVar15 = pbVar13 + 1;
    puVar15[1] = iVar8 + -1;
    unaff_r4[0x68] = 0;
    return 1;
  }
  goto LAB_0c2af44e;
code_r0x0c2af6ae:
  *(undefined4 *)(*unaff_r4 + 0x14) = 0x66;
  (**(code **)(*unaff_r4 + 4))();
  param_1 = unaff_r4[0x6e];
  if (*(int *)(param_1 + 0xc) != 0) {
    *(undefined4 *)(*unaff_r4 + 0x14) = 0x3d;
    (**(code **)*unaff_r4)();
    param_1 = unaff_r4[0x6e];
  }
  param_4 = 0;
  param_2 = 0x1010101;
  unaff_r4[0x41] = 0x5050505;
  unaff_r4[0x42] = 0x5050505;
  unaff_r4[0x43] = 0x5050505;
  unaff_r4[0x44] = 0x5050505;
  unaff_r5 = 0x101;
  unaff_r6 = 0x10001;
  param_3 = 1;
  unaff_r4[0x39] = 0;
  unaff_r4[0x3a] = 0;
  unaff_r4[0x3b] = 0;
  unaff_r4[0x3c] = 0;
  unaff_r4[0x3d] = 0x1010101;
  unaff_r4[0x3e] = 0x1010101;
  goto code_r0x0c2af700;
}


