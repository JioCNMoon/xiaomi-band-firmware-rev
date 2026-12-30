// FUN_0c2af766 @ 0xc2af766  (thumb)

undefined4 FUN_0c2af766(void)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  code *pcVar9;
  int iVar10;
  code *in_r3;
  int *unaff_r4;
  byte *pbVar11;
  uint *puVar12;
  uint *puVar13;
  byte *pbVar14;
  int unaff_r7;
  undefined4 *puVar15;
  undefined4 *unaff_r8;
  uint uVar16;
  ushort *puVar17;
  int unaff_r9;
  ushort *puVar18;
  uint uVar19;
  int *piVar20;
  int *piVar21;
  
code_r0x0c2af766:
  iVar5 = (*in_r3)();
  if (iVar5 == 0) {
    return 0;
  }
  pbVar14 = (byte *)*unaff_r8;
  iVar5 = unaff_r8[1];
LAB_0c2af2c6:
  pbVar11 = pbVar14 + 1;
  iVar5 = iVar5 + -1;
  iVar6 = (uint)*pbVar14 + unaff_r9 + -2;
  if (0 < iVar6) {
    *(int *)(unaff_r7 + 8) = iVar6;
    do {
      pbVar14 = pbVar11;
      if (iVar5 == 0) {
        iVar5 = (*(code *)unaff_r8[3])();
        if (iVar5 == 0) {
          return 0;
        }
        pbVar14 = (byte *)*unaff_r8;
        iVar5 = unaff_r8[1];
      }
      pbVar11 = pbVar14 + 1;
      bVar4 = *pbVar14;
      *(undefined4 *)(*unaff_r4 + 0x14) = 0x51;
      uVar19 = bVar4 & 0xf;
      *(uint *)(*unaff_r4 + 0x18) = uVar19;
      iVar6 = (int)(uint)bVar4 >> 4;
      *(int *)(*unaff_r4 + 0x1c) = iVar6;
      pcVar9 = *(code **)(*unaff_r4 + 4);
      *(int *)(unaff_r7 + 0xc) = iVar6;
      (*pcVar9)();
      iVar5 = iVar5 + -1;
      if ((bVar4 & 0xc) != 0) {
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
      pbVar14 = pbVar11;
      if (*(int *)(unaff_r7 + 0xc) == 0) {
        do {
          if (iVar5 == 0) {
            iVar5 = (*(code *)unaff_r8[3])();
            if (iVar5 == 0) {
              return 0;
            }
            pbVar14 = (byte *)*unaff_r8;
            iVar5 = unaff_r8[1];
          }
          piVar21 = piVar20 + 1;
          pbVar11 = pbVar14 + 1;
          iVar5 = iVar5 + -1;
          puVar17[*piVar20] = (ushort)*pbVar14;
          pbVar14 = pbVar11;
          piVar20 = piVar21;
        } while (piVar21 != (int *)0x2ccfd2d0);
        iVar6 = *unaff_r4;
        if (1 < *(int *)(iVar6 + 0x68)) {
LAB_0c2af95c:
          puVar18 = puVar17;
          while( true ) {
            *(uint *)(iVar6 + 0x18) = (uint)*puVar18;
            *(uint *)(iVar6 + 0x1c) = (uint)puVar18[1];
            *(uint *)(iVar6 + 0x20) = (uint)puVar18[2];
            *(uint *)(iVar6 + 0x24) = (uint)puVar18[3];
            *(uint *)(iVar6 + 0x28) = (uint)puVar18[4];
            *(uint *)(iVar6 + 0x2c) = (uint)puVar18[5];
            *(uint *)(iVar6 + 0x30) = (uint)puVar18[6];
            *(uint *)(iVar6 + 0x34) = (uint)puVar18[7];
            *(undefined4 *)(*unaff_r4 + 0x14) = 0x5d;
            (**(code **)(*unaff_r4 + 4))();
            if (puVar18 + 8 == puVar17 + 0x40) break;
            iVar6 = *unaff_r4;
            puVar18 = puVar18 + 8;
          }
          if (*(int *)(unaff_r7 + 0xc) != 0) goto LAB_0c2af902;
        }
        iVar6 = *(int *)(unaff_r7 + 8) + -0x41;
        *(int *)(unaff_r7 + 8) = iVar6;
      }
      else {
        do {
          if (iVar5 == 0) {
            iVar5 = (*(code *)unaff_r8[3])();
            if (iVar5 == 0) {
              return 0;
            }
            pbVar11 = (byte *)*unaff_r8;
            iVar5 = unaff_r8[1];
          }
          bVar4 = *pbVar11;
          iVar5 = iVar5 + -1;
          pbVar14 = pbVar11 + 1;
          if (iVar5 == 0) {
            iVar5 = (*(code *)unaff_r8[3])();
            if (iVar5 == 0) {
              return 0;
            }
            pbVar14 = (byte *)*unaff_r8;
            iVar5 = unaff_r8[1];
          }
          piVar21 = piVar20 + 1;
          pbVar11 = pbVar14 + 1;
          iVar5 = iVar5 + -1;
          puVar17[*piVar20] = CONCAT11(bVar4,*pbVar14);
          piVar20 = piVar21;
        } while (piVar21 != (int *)0x2ccfd2d0);
        iVar6 = *unaff_r4;
        if (1 < *(int *)(iVar6 + 0x68)) goto LAB_0c2af95c;
LAB_0c2af902:
        iVar6 = *(int *)(unaff_r7 + 8) + -0x81;
        *(int *)(unaff_r7 + 8) = iVar6;
      }
    } while (0 < iVar6);
  }
  if (iVar6 != 0) {
    *(undefined4 *)(*unaff_r4 + 0x14) = 0xb;
    (**(code **)*unaff_r4)();
  }
  *unaff_r8 = pbVar11;
  unaff_r8[1] = iVar5;
LAB_0c2af0f4:
  while (unaff_r4[0x68] = 0, *(int *)(unaff_r4[0x6e] + 0xc) == 0) {
    puVar15 = (undefined4 *)unaff_r4[6];
    pbVar14 = (byte *)*puVar15;
    iVar5 = puVar15[1];
    if (iVar5 == 0) {
      iVar5 = (*(code *)puVar15[3])();
      if (iVar5 == 0) {
        return 0;
      }
      pbVar14 = (byte *)*puVar15;
      iVar5 = puVar15[1];
    }
    uVar19 = (uint)*pbVar14;
    if (iVar5 == 1) {
      iVar5 = (*(code *)puVar15[3])();
      if (iVar5 == 0) {
        return 0;
      }
      pbVar11 = (byte *)*puVar15 + 1;
      uVar16 = (uint)*(byte *)*puVar15;
      iVar5 = puVar15[1] + -1;
      if (uVar19 == 0xff) goto LAB_0c2af1ce;
LAB_0c2af136:
      *(undefined4 *)(*unaff_r4 + 0x14) = 0x35;
      *(uint *)(*unaff_r4 + 0x18) = uVar19;
      *(uint *)(*unaff_r4 + 0x1c) = uVar16;
      (**(code **)*unaff_r4)();
    }
    else {
      pbVar11 = pbVar14 + 2;
      uVar16 = (uint)pbVar14[1];
      iVar5 = iVar5 + -2;
      if (uVar19 != 0xff) goto LAB_0c2af136;
LAB_0c2af1ce:
      if (uVar16 != 0xd8) goto LAB_0c2af136;
    }
    unaff_r4[0x68] = uVar16;
    *puVar15 = pbVar11;
    puVar15[1] = iVar5;
    iVar5 = unaff_r4[0x68];
    if (iVar5 != 1) goto LAB_0c2af050;
LAB_0c2af162:
    *(undefined4 *)(*unaff_r4 + 0x14) = 0x5c;
    *(int *)(*unaff_r4 + 0x18) = unaff_r4[0x68];
    (**(code **)(*unaff_r4 + 4))();
  }
  iVar5 = FUN_0c2aec10();
  if (iVar5 == 0) {
    return 0;
  }
  iVar5 = unaff_r4[0x68];
  if (iVar5 == 1) goto LAB_0c2af162;
LAB_0c2af050:
  switch(iVar5) {
  case 0xc0:
  case 0xc1:
    iVar5 = FUN_0c2ae760();
    break;
  case 0xc2:
    iVar5 = FUN_0c2ae760();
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
    uVar7 = 0x3c;
    goto LAB_0c2af1a2;
  case 0xc4:
    iVar5 = FUN_0c2aed7c();
    break;
  case 0xc9:
    iVar5 = FUN_0c2ae760();
    break;
  case 0xca:
    iVar5 = FUN_0c2ae760();
    break;
  case 0xcc:
    puVar15 = (undefined4 *)unaff_r4[6];
    puVar8 = (undefined1 *)*puVar15;
    iVar5 = puVar15[1];
    if (iVar5 == 0) {
      iVar5 = (*(code *)puVar15[3])();
      if (iVar5 == 0) {
        return 0;
      }
      puVar8 = (undefined1 *)*puVar15;
      iVar5 = puVar15[1];
    }
    uVar2 = *puVar8;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      iVar5 = (*(code *)puVar15[3])();
      if (iVar5 == 0) {
        return 0;
      }
      puVar8 = (undefined1 *)*puVar15;
      iVar5 = puVar15[1];
    }
    else {
      puVar8 = puVar8 + 1;
    }
    pbVar14 = puVar8 + 1;
    iVar5 = iVar5 + -1;
    uVar19 = (uint)CONCAT11(uVar2,*puVar8);
    iVar6 = uVar19 - 2;
    if (0 < iVar6) {
      *(uint *)(unaff_r7 + 0xc) = (uVar19 - 4) - (uVar19 - 3 & 0xfffffffe);
      iVar10 = iVar6;
      do {
        if (iVar5 == 0) {
          iVar5 = (*(code *)puVar15[3])();
          if (iVar5 == 0) {
            return 0;
          }
          pbVar14 = (byte *)*puVar15;
          iVar5 = puVar15[1];
        }
        iVar5 = iVar5 + -1;
        uVar19 = (uint)*pbVar14;
        if (iVar5 == 0) {
          iVar5 = (*(code *)puVar15[3])();
          if (iVar5 == 0) {
            return 0;
          }
          pbVar11 = (byte *)*puVar15;
          iVar5 = puVar15[1];
        }
        else {
          pbVar11 = pbVar14 + 1;
        }
        pbVar14 = pbVar11 + 1;
        bVar4 = *pbVar11;
        uVar16 = (uint)bVar4;
        *(undefined4 *)(*unaff_r4 + 0x14) = 0x4f;
        *(uint *)(*unaff_r4 + 0x18) = uVar19;
        *(uint *)(*unaff_r4 + 0x1c) = uVar16;
        iVar5 = iVar5 + -1;
        (**(code **)(*unaff_r4 + 4))();
        iVar10 = iVar10 + -2;
        if (uVar19 < 0x20) {
          if (0xf < uVar19) goto LAB_0c2af674;
          *(char *)((int)unaff_r4 + uVar19 + 0xe4) = (char)(uVar16 & 0xf);
          *(byte *)((int)unaff_r4 + uVar19 + 0xf4) = bVar4 >> 4;
          if ((uint)(bVar4 >> 4) < (uVar16 & 0xf)) {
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
          *(byte *)((int)unaff_r4 + uVar19 + 0xf4) = bVar4;
        }
        iVar6 = *(int *)(unaff_r7 + 0xc);
      } while (iVar10 != iVar6);
    }
    if (iVar6 != 0) {
      *(undefined4 *)(*unaff_r4 + 0x14) = 0xb;
      (**(code **)*unaff_r4)();
    }
    *puVar15 = pbVar14;
    puVar15[1] = iVar5;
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
    *(undefined4 *)(*unaff_r4 + 0x14) = 0x66;
    (**(code **)(*unaff_r4 + 4))();
    iVar5 = unaff_r4[0x6e];
    if (*(int *)(iVar5 + 0xc) != 0) {
      *(undefined4 *)(*unaff_r4 + 0x14) = 0x3d;
      (**(code **)*unaff_r4)();
      iVar5 = unaff_r4[0x6e];
    }
    unaff_r4[0x41] = 0x5050505;
    unaff_r4[0x42] = 0x5050505;
    unaff_r4[0x43] = 0x5050505;
    unaff_r4[0x44] = 0x5050505;
    unaff_r4[0x39] = 0;
    unaff_r4[0x3a] = 0;
    unaff_r4[0x3b] = 0;
    unaff_r4[0x3c] = 0;
    unaff_r4[0x3d] = 0x1010101;
    unaff_r4[0x3e] = 0x1010101;
    unaff_r4[0x3f] = 0x1010101;
    unaff_r4[0x40] = 0x1010101;
    unaff_r4[0x48] = 0x10001;
    unaff_r4[0x45] = 0;
    *(undefined1 *)(unaff_r4 + 10) = 0;
    unaff_r4[0x4b] = 0;
    unaff_r4[0x46] = 0;
    *(undefined2 *)(unaff_r4 + 0x47) = 0x101;
    *(undefined1 *)((int)unaff_r4 + 0x11e) = 0;
    unaff_r4[0x49] = 0;
    *(undefined1 *)(unaff_r4 + 0x4a) = 0;
    *(undefined4 *)(iVar5 + 0xc) = 1;
    goto LAB_0c2af0f4;
  case 0xd9:
    *(undefined4 *)(*unaff_r4 + 0x14) = 0x55;
    (**(code **)(*unaff_r4 + 4))();
    unaff_r4[0x68] = 0;
    return 2;
  case 0xda:
    puVar15 = (undefined4 *)unaff_r4[6];
    pbVar14 = (byte *)*puVar15;
    iVar5 = puVar15[1];
    if (*(int *)(unaff_r4[0x6e] + 0x10) == 0) {
      *(undefined4 *)(*unaff_r4 + 0x14) = 0x3e;
      (**(code **)*unaff_r4)();
    }
    if (iVar5 == 0) {
      iVar5 = (*(code *)puVar15[3])();
      if (iVar5 == 0) {
        return 0;
      }
      pbVar14 = (byte *)*puVar15;
      iVar5 = puVar15[1];
    }
    bVar4 = *pbVar14;
    if (iVar5 == 1) {
      iVar5 = (*(code *)puVar15[3])();
      if (iVar5 == 0) {
        return 0;
      }
      pbVar11 = (byte *)*puVar15;
      iVar5 = puVar15[1] + -1;
      iVar6 = (uint)*pbVar11 + (uint)bVar4 * 0x100;
      if (iVar5 != 0) goto LAB_0c2af3f4;
LAB_0c2af7a4:
      iVar5 = (*(code *)puVar15[3])();
      if (iVar5 == 0) {
        return 0;
      }
      pbVar11 = (byte *)*puVar15;
      iVar5 = puVar15[1];
    }
    else {
      iVar5 = iVar5 + -2;
      pbVar11 = pbVar14 + 1;
      iVar6 = (uint)pbVar14[1] + (uint)bVar4 * 0x100;
      if (iVar5 == 0) goto LAB_0c2af7a4;
LAB_0c2af3f4:
      pbVar11 = pbVar11 + 1;
    }
    iVar5 = iVar5 + -1;
    pbVar14 = pbVar11 + 1;
    uVar19 = (uint)*pbVar11;
    *(undefined4 *)(*unaff_r4 + 0x14) = 0x67;
    *(uint *)(*unaff_r4 + 0x18) = uVar19;
    pcVar9 = *(code **)(*unaff_r4 + 4);
    *(uint *)(unaff_r7 + 4) = uVar19;
    (*pcVar9)();
    if (iVar6 == (uVar19 + 3) * 2) {
      iVar6 = *(int *)(unaff_r7 + 4);
      if (iVar6 == 0) {
        *(undefined4 *)(*unaff_r4 + 0x14) = 0xb;
        (**(code **)*unaff_r4)();
        iVar6 = *(int *)(unaff_r7 + 4);
        unaff_r4[0x52] = iVar6;
        unaff_r4[0x53] = iVar6;
        unaff_r4[0x54] = iVar6;
        unaff_r4[0x55] = iVar6;
        unaff_r4[0x56] = iVar6;
        goto LAB_0c2af560;
      }
      if (4 < iVar6) {
        *(undefined4 *)(*unaff_r4 + 0x14) = 0xb;
        (**(code **)*unaff_r4)();
        iVar6 = *(int *)(unaff_r7 + 4);
      }
      unaff_r4[0x52] = iVar6;
      unaff_r4[0x53] = 0;
      unaff_r4[0x54] = 0;
      unaff_r4[0x55] = 0;
      unaff_r4[0x56] = 0;
    }
    else {
      *(undefined4 *)(*unaff_r4 + 0x14) = 0xb;
      (**(code **)*unaff_r4)();
      iVar6 = *(int *)(unaff_r7 + 4);
      unaff_r4[0x54] = 0;
      unaff_r4[0x55] = 0;
      unaff_r4[0x52] = iVar6;
      unaff_r4[0x53] = 0;
      unaff_r4[0x56] = 0;
      if (iVar6 == 0) goto LAB_0c2af560;
    }
    iVar6 = 0;
    *(int **)(unaff_r7 + 0xc) = unaff_r4 + 0x52;
    goto LAB_0c2af44e;
  case 0xdb:
    goto code_r0x0c2af29c;
  case 0xdc:
    iVar5 = FUN_0c2aeb8c();
    break;
  case 0xdd:
    goto code_r0x0c2af20a;
  default:
    uVar7 = 0x44;
LAB_0c2af1a2:
    *(undefined4 *)(*unaff_r4 + 0x14) = uVar7;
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
    iVar5 = (**(code **)(unaff_r4[0x6e] + (iVar5 + -0xd8) * 4))();
    break;
  case 0xfe:
    iVar5 = (**(code **)(unaff_r4[0x6e] + 0x1c))();
  }
  if (iVar5 == 0) {
    return 0;
  }
  goto LAB_0c2af0f4;
code_r0x0c2af20a:
  puVar15 = (undefined4 *)unaff_r4[6];
  puVar8 = (undefined1 *)*puVar15;
  iVar5 = puVar15[1];
  if (iVar5 == 0) {
    iVar5 = (*(code *)puVar15[3])();
    if (iVar5 == 0) {
      return 0;
    }
    puVar8 = (undefined1 *)*puVar15;
    iVar5 = puVar15[1];
  }
  uVar2 = *puVar8;
  iVar5 = iVar5 + -1;
  if (iVar5 == 0) {
    iVar5 = (*(code *)puVar15[3])();
    if (iVar5 == 0) {
      return 0;
    }
    puVar8 = (undefined1 *)*puVar15;
    iVar5 = puVar15[1];
  }
  else {
    puVar8 = puVar8 + 1;
  }
  iVar5 = iVar5 + -1;
  if (CONCAT11(uVar2,*puVar8) != 4) {
    *(undefined4 *)(*unaff_r4 + 0x14) = 0xb;
    (**(code **)*unaff_r4)();
  }
  if (iVar5 == 0) {
    iVar5 = (*(code *)puVar15[3])();
    if (iVar5 == 0) {
      return 0;
    }
    puVar8 = (undefined1 *)*puVar15;
    iVar5 = puVar15[1];
  }
  else {
    puVar8 = puVar8 + 1;
  }
  uVar2 = *puVar8;
  iVar5 = iVar5 + -1;
  if (iVar5 == 0) {
    iVar5 = (*(code *)puVar15[3])();
    if (iVar5 == 0) {
      return 0;
    }
    puVar8 = (undefined1 *)*puVar15;
    iVar5 = puVar15[1];
  }
  else {
    puVar8 = puVar8 + 1;
  }
  uVar3 = *puVar8;
  *(undefined4 *)(*unaff_r4 + 0x14) = 0x52;
  *(uint *)(*unaff_r4 + 0x18) = (uint)CONCAT11(uVar2,uVar3);
  (**(code **)(*unaff_r4 + 4))();
  unaff_r4[0x45] = (uint)CONCAT11(uVar2,uVar3);
  *puVar15 = puVar8 + 1;
  puVar15[1] = iVar5 + -1;
  goto LAB_0c2af0f4;
code_r0x0c2af29c:
  unaff_r8 = (undefined4 *)unaff_r4[6];
  pbVar14 = (byte *)*unaff_r8;
  iVar5 = unaff_r8[1];
  if (iVar5 == 0) {
    iVar5 = (*(code *)unaff_r8[3])();
    if (iVar5 == 0) {
      return 0;
    }
    pbVar14 = (byte *)*unaff_r8;
    iVar5 = unaff_r8[1];
  }
  iVar5 = iVar5 + -1;
  unaff_r9 = (uint)*pbVar14 << 8;
  if (iVar5 == 0) goto LAB_0c2af760;
  pbVar14 = pbVar14 + 1;
  goto LAB_0c2af2c6;
LAB_0c2af760:
  in_r3 = (code *)unaff_r8[3];
  goto code_r0x0c2af766;
LAB_0c2af44e:
  if (iVar5 == 0) {
    iVar5 = (*(code *)puVar15[3])();
    if (iVar5 == 0) {
      return 0;
    }
    pbVar14 = (byte *)*puVar15;
    iVar5 = puVar15[1];
  }
  iVar5 = iVar5 + -1;
  uVar19 = (uint)*pbVar14;
  if (iVar5 == 0) {
    iVar5 = (*(code *)puVar15[3])();
    if (iVar5 == 0) {
      return 0;
    }
    pbVar11 = (byte *)*puVar15;
    iVar5 = puVar15[1];
  }
  else {
    pbVar11 = pbVar14 + 1;
  }
  iVar5 = iVar5 + -1;
  iVar10 = unaff_r4[9];
  puVar12 = (uint *)unaff_r4[0x36];
  pbVar14 = pbVar11 + 1;
  uVar16 = (uint)*pbVar11;
  puVar13 = puVar12;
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
    if (uVar19 == *puVar12) {
      if (unaff_r4[0x53] == 0) goto LAB_0c2af4e4;
      puVar13 = puVar12 + 0x15;
      if (iVar10 != 1) goto LAB_0c2af49a;
      goto LAB_0c2af4ce;
    }
    puVar13 = puVar12 + 0x15;
    if (iVar10 == 1) goto LAB_0c2af4ce;
LAB_0c2af49a:
    puVar13 = puVar12 + 0x15;
    if ((uVar19 != *puVar13) || (unaff_r4[0x54] != 0)) {
      puVar13 = puVar12 + 0x2a;
      if (iVar10 != 2) {
        if ((uVar19 == puVar12[0x2a]) && (unaff_r4[0x55] == 0)) goto LAB_0c2af4e4;
        puVar13 = puVar12 + 0x3f;
        if (iVar10 != 3) {
          if ((uVar19 == puVar12[0x3f]) && (unaff_r4[0x56] == 0)) goto LAB_0c2af4e4;
          puVar13 = puVar12 + 0x54;
        }
      }
      goto LAB_0c2af4ce;
    }
  }
LAB_0c2af4e4:
  puVar1 = (undefined4 *)(*(int *)(unaff_r7 + 0xc) + 4);
  *puVar1 = puVar13;
  *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
  puVar13[6] = uVar16 & 0xf;
  puVar13[5] = (int)uVar16 >> 4;
  iVar10 = *unaff_r4;
  *(uint *)(iVar10 + 0x18) = uVar19;
  *(uint *)(iVar10 + 0x1c) = puVar13[5];
  *(uint *)(iVar10 + 0x20) = puVar13[6];
  *(undefined4 *)(*unaff_r4 + 0x14) = 0x68;
  (**(code **)(*unaff_r4 + 4))();
  if (iVar6 != 0) {
    if (puVar13 == (uint *)unaff_r4[0x53]) {
      *(undefined4 *)(*unaff_r4 + 0x14) = 5;
      *(uint *)(*unaff_r4 + 0x18) = uVar19;
      (**(code **)*unaff_r4)();
    }
    if (iVar6 != 1) {
      if (puVar13 == (uint *)unaff_r4[0x54]) {
        *(undefined4 *)(*unaff_r4 + 0x14) = 5;
        *(uint *)(*unaff_r4 + 0x18) = uVar19;
        (**(code **)*unaff_r4)();
      }
      if (iVar6 != 2) {
        if (puVar13 == (uint *)unaff_r4[0x55]) {
          *(undefined4 *)(*unaff_r4 + 0x14) = 5;
          *(uint *)(*unaff_r4 + 0x18) = uVar19;
          (**(code **)*unaff_r4)();
        }
        if ((iVar6 == 4) && (puVar13 == (uint *)unaff_r4[0x56])) {
          *(undefined4 *)(*unaff_r4 + 0x14) = 5;
          *(uint *)(*unaff_r4 + 0x18) = uVar19;
          (**(code **)*unaff_r4)();
        }
      }
    }
  }
  iVar6 = iVar6 + 1;
  if (*(int *)(unaff_r7 + 4) <= iVar6) {
LAB_0c2af560:
    if (iVar5 == 0) {
      iVar5 = (*(code *)puVar15[3])();
      if (iVar5 == 0) {
        return 0;
      }
      pbVar14 = (byte *)*puVar15;
      iVar5 = puVar15[1];
    }
    unaff_r4[100] = (uint)*pbVar14;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      iVar5 = (*(code *)puVar15[3])();
      if (iVar5 == 0) {
        return 0;
      }
      pbVar14 = (byte *)*puVar15;
      iVar5 = puVar15[1];
    }
    else {
      pbVar14 = pbVar14 + 1;
    }
    iVar5 = iVar5 + -1;
    unaff_r4[0x65] = (uint)*pbVar14;
    if (iVar5 == 0) {
      iVar5 = (*(code *)puVar15[3])();
      if (iVar5 == 0) {
        return 0;
      }
      pbVar14 = (byte *)*puVar15;
      iVar5 = puVar15[1];
    }
    else {
      pbVar14 = pbVar14 + 1;
    }
    bVar4 = *pbVar14;
    iVar6 = *unaff_r4;
    unaff_r4[0x66] = (int)(uint)bVar4 >> 4;
    unaff_r4[0x67] = bVar4 & 0xf;
    *(int *)(iVar6 + 0x18) = unaff_r4[100];
    *(int *)(iVar6 + 0x1c) = unaff_r4[0x65];
    *(int *)(iVar6 + 0x20) = unaff_r4[0x66];
    *(int *)(iVar6 + 0x24) = unaff_r4[0x67];
    *(undefined4 *)(*unaff_r4 + 0x14) = 0x69;
    (**(code **)(*unaff_r4 + 4))();
    *(undefined4 *)(unaff_r4[0x6e] + 0x14) = 0;
    unaff_r4[0x24] = unaff_r4[0x24] + 1;
    *puVar15 = pbVar14 + 1;
    puVar15[1] = iVar5 + -1;
    unaff_r4[0x68] = 0;
    return 1;
  }
  goto LAB_0c2af44e;
}


