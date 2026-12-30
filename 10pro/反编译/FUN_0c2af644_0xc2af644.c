// FUN_0c2af644 @ 0xc2af644  (thumb)

undefined4 FUN_0c2af644(void)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  code *pcVar7;
  int iVar8;
  int in_r3;
  int iVar9;
  int *unaff_r4;
  uint *puVar10;
  uint *puVar11;
  uint unaff_r5;
  byte *pbVar12;
  byte *pbVar13;
  int unaff_r6;
  int iVar14;
  int unaff_r7;
  undefined4 *puVar15;
  byte *unaff_r8;
  uint uVar16;
  ushort *puVar17;
  uint unaff_r9;
  ushort *puVar18;
  uint uVar19;
  int *piVar20;
  int *piVar21;
  undefined4 *unaff_r10;
  int unaff_r11;
  
code_r0x0c2af644:
  *(uint *)(in_r3 + 0x18) = unaff_r5;
  *(uint *)(*unaff_r4 + 0x1c) = unaff_r9;
  iVar14 = unaff_r6 + -1;
  (**(code **)(*unaff_r4 + 4))();
  unaff_r11 = unaff_r11 + -2;
  if (unaff_r5 < 0x20) {
    if (0xf < (int)unaff_r5) goto LAB_0c2af674;
    *(char *)((int)unaff_r4 + unaff_r5 + 0xe4) = (char)(unaff_r9 & 0xf);
    *(char *)((int)unaff_r4 + unaff_r5 + 0xf4) = (char)(unaff_r9 >> 4);
    if (unaff_r9 >> 4 < (unaff_r9 & 0xf)) {
      *(undefined4 *)(*unaff_r4 + 0x14) = 0x1d;
      *(uint *)(*unaff_r4 + 0x18) = unaff_r9;
      (**(code **)*unaff_r4)();
    }
  }
  else {
    *(undefined4 *)(*unaff_r4 + 0x14) = 0x1c;
    *(uint *)(*unaff_r4 + 0x18) = unaff_r5;
    (**(code **)*unaff_r4)();
LAB_0c2af674:
    *(char *)((int)unaff_r4 + unaff_r5 + 0xf4) = (char)unaff_r9;
  }
  iVar9 = *(int *)(unaff_r7 + 0xc);
  if (unaff_r11 == iVar9) {
LAB_0c2af686:
    if (iVar9 != 0) {
      *(undefined4 *)(*unaff_r4 + 0x14) = 0xb;
      (**(code **)*unaff_r4)();
    }
    *unaff_r10 = unaff_r8;
    unaff_r10[1] = iVar14;
LAB_0c2af0f4:
    while (unaff_r4[0x68] = 0, *(int *)(unaff_r4[0x6e] + 0xc) == 0) {
      puVar15 = (undefined4 *)unaff_r4[6];
      pbVar12 = (byte *)*puVar15;
      iVar14 = puVar15[1];
      if (iVar14 == 0) {
        iVar14 = (*(code *)puVar15[3])();
        if (iVar14 == 0) {
          return 0;
        }
        pbVar12 = (byte *)*puVar15;
        iVar14 = puVar15[1];
      }
      uVar19 = (uint)*pbVar12;
      if (iVar14 == 1) {
        iVar14 = (*(code *)puVar15[3])();
        if (iVar14 == 0) {
          return 0;
        }
        pbVar13 = (byte *)*puVar15 + 1;
        uVar16 = (uint)*(byte *)*puVar15;
        iVar14 = puVar15[1] + -1;
        if (uVar19 == 0xff) goto LAB_0c2af1ce;
LAB_0c2af136:
        *(undefined4 *)(*unaff_r4 + 0x14) = 0x35;
        *(uint *)(*unaff_r4 + 0x18) = uVar19;
        *(uint *)(*unaff_r4 + 0x1c) = uVar16;
        (**(code **)*unaff_r4)();
      }
      else {
        pbVar13 = pbVar12 + 2;
        uVar16 = (uint)pbVar12[1];
        iVar14 = iVar14 + -2;
        if (uVar19 != 0xff) goto LAB_0c2af136;
LAB_0c2af1ce:
        if (uVar16 != 0xd8) goto LAB_0c2af136;
      }
      unaff_r4[0x68] = uVar16;
      *puVar15 = pbVar13;
      puVar15[1] = iVar14;
      iVar14 = unaff_r4[0x68];
      if (iVar14 != 1) goto LAB_0c2af050;
LAB_0c2af162:
      *(undefined4 *)(*unaff_r4 + 0x14) = 0x5c;
      *(int *)(*unaff_r4 + 0x18) = unaff_r4[0x68];
      (**(code **)(*unaff_r4 + 4))();
    }
    iVar14 = FUN_0c2aec10();
    if (iVar14 == 0) {
      return 0;
    }
    iVar14 = unaff_r4[0x68];
    if (iVar14 == 1) goto LAB_0c2af162;
LAB_0c2af050:
    switch(iVar14) {
    case 0xc0:
    case 0xc1:
      iVar14 = FUN_0c2ae760();
      break;
    case 0xc2:
      iVar14 = FUN_0c2ae760();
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
      uVar5 = 0x3c;
      goto LAB_0c2af1a2;
    case 0xc4:
      iVar14 = FUN_0c2aed7c();
      break;
    case 0xc9:
      iVar14 = FUN_0c2ae760();
      break;
    case 0xca:
      iVar14 = FUN_0c2ae760();
      break;
    case 0xcc:
      goto code_r0x0c2af5c8;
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
      iVar14 = unaff_r4[0x6e];
      if (*(int *)(iVar14 + 0xc) != 0) {
        *(undefined4 *)(*unaff_r4 + 0x14) = 0x3d;
        (**(code **)*unaff_r4)();
        iVar14 = unaff_r4[0x6e];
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
      *(undefined4 *)(iVar14 + 0xc) = 1;
      goto LAB_0c2af0f4;
    case 0xd9:
      *(undefined4 *)(*unaff_r4 + 0x14) = 0x55;
      (**(code **)(*unaff_r4 + 4))();
      unaff_r4[0x68] = 0;
      return 2;
    case 0xda:
      puVar15 = (undefined4 *)unaff_r4[6];
      pbVar12 = (byte *)*puVar15;
      iVar14 = puVar15[1];
      if (*(int *)(unaff_r4[0x6e] + 0x10) == 0) {
        *(undefined4 *)(*unaff_r4 + 0x14) = 0x3e;
        (**(code **)*unaff_r4)();
      }
      if (iVar14 == 0) {
        iVar14 = (*(code *)puVar15[3])();
        if (iVar14 == 0) {
          return 0;
        }
        pbVar12 = (byte *)*puVar15;
        iVar14 = puVar15[1];
      }
      bVar4 = *pbVar12;
      if (iVar14 == 1) {
        iVar14 = (*(code *)puVar15[3])();
        if (iVar14 == 0) {
          return 0;
        }
        pbVar13 = (byte *)*puVar15;
        iVar14 = puVar15[1] + -1;
        iVar9 = (uint)*pbVar13 + (uint)bVar4 * 0x100;
        if (iVar14 != 0) goto LAB_0c2af3f4;
LAB_0c2af7a4:
        iVar14 = (*(code *)puVar15[3])();
        if (iVar14 == 0) {
          return 0;
        }
        pbVar13 = (byte *)*puVar15;
        iVar14 = puVar15[1];
      }
      else {
        iVar14 = iVar14 + -2;
        pbVar13 = pbVar12 + 1;
        iVar9 = (uint)pbVar12[1] + (uint)bVar4 * 0x100;
        if (iVar14 == 0) goto LAB_0c2af7a4;
LAB_0c2af3f4:
        pbVar13 = pbVar13 + 1;
      }
      iVar14 = iVar14 + -1;
      pbVar12 = pbVar13 + 1;
      uVar19 = (uint)*pbVar13;
      *(undefined4 *)(*unaff_r4 + 0x14) = 0x67;
      *(uint *)(*unaff_r4 + 0x18) = uVar19;
      pcVar7 = *(code **)(*unaff_r4 + 4);
      *(uint *)(unaff_r7 + 4) = uVar19;
      (*pcVar7)();
      if (iVar9 == (uVar19 + 3) * 2) {
        iVar9 = *(int *)(unaff_r7 + 4);
        if (iVar9 == 0) {
          *(undefined4 *)(*unaff_r4 + 0x14) = 0xb;
          (**(code **)*unaff_r4)();
          iVar9 = *(int *)(unaff_r7 + 4);
          unaff_r4[0x52] = iVar9;
          unaff_r4[0x53] = iVar9;
          unaff_r4[0x54] = iVar9;
          unaff_r4[0x55] = iVar9;
          unaff_r4[0x56] = iVar9;
          goto LAB_0c2af560;
        }
        if (4 < iVar9) {
          *(undefined4 *)(*unaff_r4 + 0x14) = 0xb;
          (**(code **)*unaff_r4)();
          iVar9 = *(int *)(unaff_r7 + 4);
        }
        unaff_r4[0x52] = iVar9;
        unaff_r4[0x53] = 0;
        unaff_r4[0x54] = 0;
        unaff_r4[0x55] = 0;
        unaff_r4[0x56] = 0;
      }
      else {
        *(undefined4 *)(*unaff_r4 + 0x14) = 0xb;
        (**(code **)*unaff_r4)();
        iVar9 = *(int *)(unaff_r7 + 4);
        unaff_r4[0x54] = 0;
        unaff_r4[0x55] = 0;
        unaff_r4[0x52] = iVar9;
        unaff_r4[0x53] = 0;
        unaff_r4[0x56] = 0;
        if (iVar9 == 0) goto LAB_0c2af560;
      }
      iVar9 = 0;
      *(int **)(unaff_r7 + 0xc) = unaff_r4 + 0x52;
      goto LAB_0c2af44e;
    case 0xdb:
      puVar15 = (undefined4 *)unaff_r4[6];
      puVar6 = (undefined1 *)*puVar15;
      iVar14 = puVar15[1];
      if (iVar14 == 0) {
        iVar14 = (*(code *)puVar15[3])();
        if (iVar14 == 0) {
          return 0;
        }
        puVar6 = (undefined1 *)*puVar15;
        iVar14 = puVar15[1];
      }
      uVar2 = *puVar6;
      iVar14 = iVar14 + -1;
      if (iVar14 == 0) {
        iVar14 = (*(code *)puVar15[3])();
        if (iVar14 == 0) {
          return 0;
        }
        puVar6 = (undefined1 *)*puVar15;
        iVar14 = puVar15[1];
      }
      else {
        puVar6 = puVar6 + 1;
      }
      pbVar12 = puVar6 + 1;
      iVar14 = iVar14 + -1;
      iVar9 = CONCAT11(uVar2,*puVar6) - 2;
      if (0 < iVar9) {
        *(int *)(unaff_r7 + 8) = iVar9;
        do {
          pbVar13 = pbVar12;
          if (iVar14 == 0) {
            iVar14 = (*(code *)puVar15[3])();
            if (iVar14 == 0) {
              return 0;
            }
            pbVar13 = (byte *)*puVar15;
            iVar14 = puVar15[1];
          }
          pbVar12 = pbVar13 + 1;
          bVar4 = *pbVar13;
          *(undefined4 *)(*unaff_r4 + 0x14) = 0x51;
          uVar19 = bVar4 & 0xf;
          *(uint *)(*unaff_r4 + 0x18) = uVar19;
          iVar9 = (int)(uint)bVar4 >> 4;
          *(int *)(*unaff_r4 + 0x1c) = iVar9;
          pcVar7 = *(code **)(*unaff_r4 + 4);
          *(int *)(unaff_r7 + 0xc) = iVar9;
          (*pcVar7)();
          iVar14 = iVar14 + -1;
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
          pbVar13 = pbVar12;
          if (*(int *)(unaff_r7 + 0xc) == 0) {
            do {
              if (iVar14 == 0) {
                iVar14 = (*(code *)puVar15[3])();
                if (iVar14 == 0) {
                  return 0;
                }
                pbVar13 = (byte *)*puVar15;
                iVar14 = puVar15[1];
              }
              piVar21 = piVar20 + 1;
              pbVar12 = pbVar13 + 1;
              iVar14 = iVar14 + -1;
              puVar17[*piVar20] = (ushort)*pbVar13;
              pbVar13 = pbVar12;
              piVar20 = piVar21;
            } while (piVar21 != (int *)0x2ccfd2d0);
            iVar9 = *unaff_r4;
            if (1 < *(int *)(iVar9 + 0x68)) {
LAB_0c2af95c:
              puVar18 = puVar17;
              while( true ) {
                *(uint *)(iVar9 + 0x18) = (uint)*puVar18;
                *(uint *)(iVar9 + 0x1c) = (uint)puVar18[1];
                *(uint *)(iVar9 + 0x20) = (uint)puVar18[2];
                *(uint *)(iVar9 + 0x24) = (uint)puVar18[3];
                *(uint *)(iVar9 + 0x28) = (uint)puVar18[4];
                *(uint *)(iVar9 + 0x2c) = (uint)puVar18[5];
                *(uint *)(iVar9 + 0x30) = (uint)puVar18[6];
                *(uint *)(iVar9 + 0x34) = (uint)puVar18[7];
                *(undefined4 *)(*unaff_r4 + 0x14) = 0x5d;
                (**(code **)(*unaff_r4 + 4))();
                if (puVar18 + 8 == puVar17 + 0x40) break;
                iVar9 = *unaff_r4;
                puVar18 = puVar18 + 8;
              }
              if (*(int *)(unaff_r7 + 0xc) != 0) goto LAB_0c2af902;
            }
            iVar9 = *(int *)(unaff_r7 + 8) + -0x41;
            *(int *)(unaff_r7 + 8) = iVar9;
          }
          else {
            do {
              if (iVar14 == 0) {
                iVar14 = (*(code *)puVar15[3])();
                if (iVar14 == 0) {
                  return 0;
                }
                pbVar12 = (byte *)*puVar15;
                iVar14 = puVar15[1];
              }
              bVar4 = *pbVar12;
              iVar14 = iVar14 + -1;
              pbVar13 = pbVar12 + 1;
              if (iVar14 == 0) {
                iVar14 = (*(code *)puVar15[3])();
                if (iVar14 == 0) {
                  return 0;
                }
                pbVar13 = (byte *)*puVar15;
                iVar14 = puVar15[1];
              }
              piVar21 = piVar20 + 1;
              pbVar12 = pbVar13 + 1;
              iVar14 = iVar14 + -1;
              puVar17[*piVar20] = CONCAT11(bVar4,*pbVar13);
              piVar20 = piVar21;
            } while (piVar21 != (int *)0x2ccfd2d0);
            iVar9 = *unaff_r4;
            if (1 < *(int *)(iVar9 + 0x68)) goto LAB_0c2af95c;
LAB_0c2af902:
            iVar9 = *(int *)(unaff_r7 + 8) + -0x81;
            *(int *)(unaff_r7 + 8) = iVar9;
          }
        } while (0 < iVar9);
      }
      if (iVar9 != 0) {
        *(undefined4 *)(*unaff_r4 + 0x14) = 0xb;
        (**(code **)*unaff_r4)();
      }
      *puVar15 = pbVar12;
      puVar15[1] = iVar14;
      goto LAB_0c2af0f4;
    case 0xdc:
      iVar14 = FUN_0c2aeb8c();
      break;
    case 0xdd:
      goto code_r0x0c2af20a;
    default:
      uVar5 = 0x44;
LAB_0c2af1a2:
      *(undefined4 *)(*unaff_r4 + 0x14) = uVar5;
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
      iVar14 = (**(code **)(unaff_r4[0x6e] + (iVar14 + -0xd8) * 4))();
      break;
    case 0xfe:
      iVar14 = (**(code **)(unaff_r4[0x6e] + 0x1c))();
    }
    if (iVar14 == 0) {
      return 0;
    }
    goto LAB_0c2af0f4;
  }
  goto LAB_0c2af616;
code_r0x0c2af20a:
  puVar15 = (undefined4 *)unaff_r4[6];
  puVar6 = (undefined1 *)*puVar15;
  iVar14 = puVar15[1];
  if (iVar14 == 0) {
    iVar14 = (*(code *)puVar15[3])();
    if (iVar14 == 0) {
      return 0;
    }
    puVar6 = (undefined1 *)*puVar15;
    iVar14 = puVar15[1];
  }
  uVar2 = *puVar6;
  iVar14 = iVar14 + -1;
  if (iVar14 == 0) {
    iVar14 = (*(code *)puVar15[3])();
    if (iVar14 == 0) {
      return 0;
    }
    puVar6 = (undefined1 *)*puVar15;
    iVar14 = puVar15[1];
  }
  else {
    puVar6 = puVar6 + 1;
  }
  iVar14 = iVar14 + -1;
  if (CONCAT11(uVar2,*puVar6) != 4) {
    *(undefined4 *)(*unaff_r4 + 0x14) = 0xb;
    (**(code **)*unaff_r4)();
  }
  if (iVar14 == 0) {
    iVar14 = (*(code *)puVar15[3])();
    if (iVar14 == 0) {
      return 0;
    }
    puVar6 = (undefined1 *)*puVar15;
    iVar14 = puVar15[1];
  }
  else {
    puVar6 = puVar6 + 1;
  }
  uVar2 = *puVar6;
  iVar14 = iVar14 + -1;
  if (iVar14 == 0) {
    iVar14 = (*(code *)puVar15[3])();
    if (iVar14 == 0) {
      return 0;
    }
    puVar6 = (undefined1 *)*puVar15;
    iVar14 = puVar15[1];
  }
  else {
    puVar6 = puVar6 + 1;
  }
  uVar3 = *puVar6;
  *(undefined4 *)(*unaff_r4 + 0x14) = 0x52;
  *(uint *)(*unaff_r4 + 0x18) = (uint)CONCAT11(uVar2,uVar3);
  (**(code **)(*unaff_r4 + 4))();
  unaff_r4[0x45] = (uint)CONCAT11(uVar2,uVar3);
  *puVar15 = puVar6 + 1;
  puVar15[1] = iVar14 + -1;
  goto LAB_0c2af0f4;
LAB_0c2af44e:
  if (iVar14 == 0) {
    iVar14 = (*(code *)puVar15[3])();
    if (iVar14 == 0) {
      return 0;
    }
    pbVar12 = (byte *)*puVar15;
    iVar14 = puVar15[1];
  }
  iVar14 = iVar14 + -1;
  uVar19 = (uint)*pbVar12;
  if (iVar14 == 0) {
    iVar14 = (*(code *)puVar15[3])();
    if (iVar14 == 0) {
      return 0;
    }
    pbVar13 = (byte *)*puVar15;
    iVar14 = puVar15[1];
  }
  else {
    pbVar13 = pbVar12 + 1;
  }
  iVar14 = iVar14 + -1;
  iVar8 = unaff_r4[9];
  puVar10 = (uint *)unaff_r4[0x36];
  pbVar12 = pbVar13 + 1;
  uVar16 = (uint)*pbVar13;
  puVar11 = puVar10;
  if (iVar8 < 1) {
LAB_0c2af4ce:
    *(undefined4 *)(*unaff_r4 + 0x14) = 5;
    iVar8 = *unaff_r4;
    *(uint *)(unaff_r7 + 8) = uVar16;
    *(uint *)(iVar8 + 0x18) = uVar19;
    (**(code **)*unaff_r4)();
    uVar16 = *(uint *)(unaff_r7 + 8);
  }
  else {
    if (uVar19 == *puVar10) {
      if (unaff_r4[0x53] == 0) goto LAB_0c2af4e4;
      puVar11 = puVar10 + 0x15;
      if (iVar8 != 1) goto LAB_0c2af49a;
      goto LAB_0c2af4ce;
    }
    puVar11 = puVar10 + 0x15;
    if (iVar8 == 1) goto LAB_0c2af4ce;
LAB_0c2af49a:
    puVar11 = puVar10 + 0x15;
    if ((uVar19 != *puVar11) || (unaff_r4[0x54] != 0)) {
      puVar11 = puVar10 + 0x2a;
      if (iVar8 != 2) {
        if ((uVar19 == puVar10[0x2a]) && (unaff_r4[0x55] == 0)) goto LAB_0c2af4e4;
        puVar11 = puVar10 + 0x3f;
        if (iVar8 != 3) {
          if ((uVar19 == puVar10[0x3f]) && (unaff_r4[0x56] == 0)) goto LAB_0c2af4e4;
          puVar11 = puVar10 + 0x54;
        }
      }
      goto LAB_0c2af4ce;
    }
  }
LAB_0c2af4e4:
  puVar1 = (undefined4 *)(*(int *)(unaff_r7 + 0xc) + 4);
  *puVar1 = puVar11;
  *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
  puVar11[6] = uVar16 & 0xf;
  puVar11[5] = (int)uVar16 >> 4;
  iVar8 = *unaff_r4;
  *(uint *)(iVar8 + 0x18) = uVar19;
  *(uint *)(iVar8 + 0x1c) = puVar11[5];
  *(uint *)(iVar8 + 0x20) = puVar11[6];
  *(undefined4 *)(*unaff_r4 + 0x14) = 0x68;
  (**(code **)(*unaff_r4 + 4))();
  if (iVar9 != 0) {
    if (puVar11 == (uint *)unaff_r4[0x53]) {
      *(undefined4 *)(*unaff_r4 + 0x14) = 5;
      *(uint *)(*unaff_r4 + 0x18) = uVar19;
      (**(code **)*unaff_r4)();
    }
    if (iVar9 != 1) {
      if (puVar11 == (uint *)unaff_r4[0x54]) {
        *(undefined4 *)(*unaff_r4 + 0x14) = 5;
        *(uint *)(*unaff_r4 + 0x18) = uVar19;
        (**(code **)*unaff_r4)();
      }
      if (iVar9 != 2) {
        if (puVar11 == (uint *)unaff_r4[0x55]) {
          *(undefined4 *)(*unaff_r4 + 0x14) = 5;
          *(uint *)(*unaff_r4 + 0x18) = uVar19;
          (**(code **)*unaff_r4)();
        }
        if ((iVar9 == 4) && (puVar11 == (uint *)unaff_r4[0x56])) {
          *(undefined4 *)(*unaff_r4 + 0x14) = 5;
          *(uint *)(*unaff_r4 + 0x18) = uVar19;
          (**(code **)*unaff_r4)();
        }
      }
    }
  }
  iVar9 = iVar9 + 1;
  if (*(int *)(unaff_r7 + 4) <= iVar9) {
LAB_0c2af560:
    if (iVar14 == 0) {
      iVar14 = (*(code *)puVar15[3])();
      if (iVar14 == 0) {
        return 0;
      }
      pbVar12 = (byte *)*puVar15;
      iVar14 = puVar15[1];
    }
    unaff_r4[100] = (uint)*pbVar12;
    iVar14 = iVar14 + -1;
    if (iVar14 == 0) {
      iVar14 = (*(code *)puVar15[3])();
      if (iVar14 == 0) {
        return 0;
      }
      pbVar12 = (byte *)*puVar15;
      iVar14 = puVar15[1];
    }
    else {
      pbVar12 = pbVar12 + 1;
    }
    iVar14 = iVar14 + -1;
    unaff_r4[0x65] = (uint)*pbVar12;
    if (iVar14 == 0) {
      iVar14 = (*(code *)puVar15[3])();
      if (iVar14 == 0) {
        return 0;
      }
      pbVar12 = (byte *)*puVar15;
      iVar14 = puVar15[1];
    }
    else {
      pbVar12 = pbVar12 + 1;
    }
    bVar4 = *pbVar12;
    iVar9 = *unaff_r4;
    unaff_r4[0x66] = (int)(uint)bVar4 >> 4;
    unaff_r4[0x67] = bVar4 & 0xf;
    *(int *)(iVar9 + 0x18) = unaff_r4[100];
    *(int *)(iVar9 + 0x1c) = unaff_r4[0x65];
    *(int *)(iVar9 + 0x20) = unaff_r4[0x66];
    *(int *)(iVar9 + 0x24) = unaff_r4[0x67];
    *(undefined4 *)(*unaff_r4 + 0x14) = 0x69;
    (**(code **)(*unaff_r4 + 4))();
    *(undefined4 *)(unaff_r4[0x6e] + 0x14) = 0;
    unaff_r4[0x24] = unaff_r4[0x24] + 1;
    *puVar15 = pbVar12 + 1;
    puVar15[1] = iVar14 + -1;
    unaff_r4[0x68] = 0;
    return 1;
  }
  goto LAB_0c2af44e;
code_r0x0c2af5c8:
  unaff_r10 = (undefined4 *)unaff_r4[6];
  puVar6 = (undefined1 *)*unaff_r10;
  iVar14 = unaff_r10[1];
  if (iVar14 == 0) {
    iVar14 = (*(code *)unaff_r10[3])();
    if (iVar14 == 0) {
      return 0;
    }
    puVar6 = (undefined1 *)*unaff_r10;
    iVar14 = unaff_r10[1];
  }
  uVar2 = *puVar6;
  iVar14 = iVar14 + -1;
  if (iVar14 == 0) {
    iVar14 = (*(code *)unaff_r10[3])();
    if (iVar14 == 0) {
      return 0;
    }
    puVar6 = (undefined1 *)*unaff_r10;
    iVar14 = unaff_r10[1];
  }
  else {
    puVar6 = puVar6 + 1;
  }
  unaff_r8 = puVar6 + 1;
  iVar14 = iVar14 + -1;
  uVar19 = (uint)CONCAT11(uVar2,*puVar6);
  iVar9 = uVar19 - 2;
  if (0 < iVar9) goto code_r0x0c2af606;
  goto LAB_0c2af686;
code_r0x0c2af606:
  *(uint *)(unaff_r7 + 0xc) = (uVar19 - 4) - (uVar19 - 3 & 0xfffffffe);
  unaff_r11 = iVar9;
LAB_0c2af616:
  if (iVar14 == 0) {
    iVar14 = (*(code *)unaff_r10[3])();
    if (iVar14 == 0) {
      return 0;
    }
    unaff_r8 = (byte *)*unaff_r10;
    iVar14 = unaff_r10[1];
  }
  unaff_r6 = iVar14 + -1;
  unaff_r5 = (uint)*unaff_r8;
  if (unaff_r6 == 0) {
    iVar14 = (*(code *)unaff_r10[3])();
    if (iVar14 == 0) {
      return 0;
    }
    pbVar12 = (byte *)*unaff_r10;
    unaff_r6 = unaff_r10[1];
  }
  else {
    pbVar12 = unaff_r8 + 1;
  }
  unaff_r8 = pbVar12 + 1;
  unaff_r9 = (uint)*pbVar12;
  *(undefined4 *)(*unaff_r4 + 0x14) = 0x4f;
  in_r3 = *unaff_r4;
  goto code_r0x0c2af644;
}


