//  @ 0xc0ce118  (thumb)

undefined4 FUN_0c0ce118(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int iVar6;
  ushort uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  code *pcVar13;
  byte *pbVar14;
  byte *pbVar15;
  undefined1 *puVar16;
  undefined4 *puVar17;
  ushort *puVar18;
  ushort *puVar19;
  ushort *puVar20;
  int iVar21;
  uint uVar22;
  int *piVar23;
  uint *puVar24;
  int iStack_30;
  
  do {
    if (param_1[0x68] == 0) {
      if (*(int *)(param_1[0x6e] + 0xc) == 0) {
        puVar17 = (undefined4 *)param_1[6];
        pbVar14 = (byte *)*puVar17;
        iVar11 = puVar17[1];
        if (iVar11 == 0) {
          iVar11 = (*(code *)puVar17[3])(param_1);
          if (iVar11 == 0) goto LAB_0c0ce23c;
          pbVar14 = (byte *)*puVar17;
          iVar11 = puVar17[1];
        }
        iVar11 = iVar11 + -1;
        bVar3 = *pbVar14;
        if (iVar11 == 0) {
          iVar11 = (*(code *)puVar17[3])(param_1);
          if (iVar11 == 0) goto LAB_0c0ce23c;
          pbVar14 = (byte *)*puVar17;
          iVar11 = puVar17[1];
        }
        else {
          pbVar14 = pbVar14 + 1;
        }
        uVar22 = (uint)*pbVar14;
        if ((bVar3 != 0xff) || (uVar22 != 0xd8)) {
          *(undefined4 *)(*param_1 + 0x14) = 0x35;
          *(uint *)(*param_1 + 0x18) = (uint)bVar3;
          *(uint *)(*param_1 + 0x1c) = uVar22;
          (**(code **)*param_1)(param_1);
        }
        param_1[0x68] = uVar22;
        *puVar17 = pbVar14 + 1;
        puVar17[1] = iVar11 + -1;
      }
      else {
        iVar11 = FUN_0c0cd80e(param_1);
        if (iVar11 == 0) goto LAB_0c0ce23c;
      }
    }
    iVar11 = param_1[0x68];
    if (iVar11 == 1) {
LAB_0c0ce92e:
      *(undefined4 *)(*param_1 + 0x14) = 0x5c;
      *(int *)(*param_1 + 0x18) = param_1[0x68];
      (**(code **)(*param_1 + 4))(param_1,1);
      goto LAB_0c0ce2ac;
    }
    switch(iVar11) {
    case 0xc0:
    case 0xc1:
      uVar8 = 0;
      uVar10 = uVar8;
      goto code_r0x0c0ce2be;
    case 0xc2:
      uVar8 = 1;
      uVar10 = 0;
      goto code_r0x0c0ce2be;
    case 0xc3:
    case 0xc5:
    case 0xc6:
    case 199:
    case 200:
    case 0xcb:
    case 0xcd:
    case 0xce:
    case 0xcf:
      uVar10 = 0x3c;
      iVar11 = *param_1;
      goto LAB_0c0ce2d8;
    case 0xc4:
      iVar11 = FUN_0c0cdea8(param_1);
      goto code_r0x0c0ce2c4;
    case 0xc9:
      uVar8 = 0;
      uVar10 = 1;
      goto code_r0x0c0ce2be;
    case 0xca:
      uVar8 = 1;
      uVar10 = uVar8;
code_r0x0c0ce2be:
      iVar11 = FUN_0c0cd28a(param_1,uVar8,uVar10);
code_r0x0c0ce2c4:
      if (iVar11 == 0) goto LAB_0c0ce23c;
      break;
    case 0xcc:
      puVar17 = (undefined4 *)param_1[6];
      puVar16 = (undefined1 *)*puVar17;
      iVar11 = puVar17[1];
      if (iVar11 == 0) {
        iVar11 = (*(code *)puVar17[3])(param_1);
        if (iVar11 == 0) goto LAB_0c0ce23c;
        puVar16 = (undefined1 *)*puVar17;
        iVar11 = puVar17[1];
      }
      uVar4 = *puVar16;
      iVar11 = iVar11 + -1;
      if (iVar11 == 0) {
        iVar11 = (*(code *)puVar17[3])(param_1);
        if (iVar11 == 0) goto LAB_0c0ce23c;
        puVar16 = (undefined1 *)*puVar17;
        iVar11 = puVar17[1];
      }
      else {
        puVar16 = puVar16 + 1;
      }
      pbVar14 = puVar16 + 1;
      iVar11 = iVar11 + -1;
      iVar21 = CONCAT11(uVar4,*puVar16) - 2;
      while (0 < iVar21) {
        if (iVar11 == 0) {
          iVar11 = (*(code *)puVar17[3])(param_1);
          if (iVar11 == 0) goto LAB_0c0ce23c;
          pbVar14 = (byte *)*puVar17;
          iVar11 = puVar17[1];
        }
        iVar11 = iVar11 + -1;
        uVar22 = (uint)*pbVar14;
        if (iVar11 == 0) {
          iVar11 = (*(code *)puVar17[3])(param_1);
          if (iVar11 == 0) goto LAB_0c0ce23c;
          pbVar15 = (byte *)*puVar17;
          iVar11 = puVar17[1];
        }
        else {
          pbVar15 = pbVar14 + 1;
        }
        pbVar14 = pbVar15 + 1;
        bVar3 = *pbVar15;
        uVar12 = (uint)bVar3;
        *(undefined4 *)(*param_1 + 0x14) = 0x4f;
        *(uint *)(*param_1 + 0x18) = uVar22;
        *(uint *)(*param_1 + 0x1c) = uVar12;
        iVar11 = iVar11 + -1;
        (**(code **)(*param_1 + 4))(param_1,1);
        iVar21 = iVar21 + -2;
        if (0x1f < uVar22) {
          *(undefined4 *)(*param_1 + 0x14) = 0x1c;
          *(uint *)(*param_1 + 0x18) = uVar22;
          (**(code **)*param_1)(param_1);
        }
        if (uVar22 < 0x10) {
          *(char *)((int)param_1 + uVar22 + 0xe4) = (char)(uVar12 & 0xf);
          *(byte *)((int)param_1 + uVar22 + 0xf4) = bVar3 >> 4;
          if ((uint)(bVar3 >> 4) < (uVar12 & 0xf)) {
            *(undefined4 *)(*param_1 + 0x14) = 0x1d;
            *(uint *)(*param_1 + 0x18) = uVar12;
            (**(code **)*param_1)(param_1);
          }
        }
        else {
          *(byte *)((int)param_1 + uVar22 + 0xf4) = bVar3;
        }
      }
      if (iVar21 != 0) {
        *(undefined4 *)(*param_1 + 0x14) = 0xb;
        (**(code **)*param_1)(param_1);
      }
      *puVar17 = pbVar14;
      puVar17[1] = iVar11;
      break;
    case 0xd0:
    case 0xd1:
    case 0xd2:
    case 0xd3:
    case 0xd4:
    case 0xd5:
    case 0xd6:
    case 0xd7:
      goto LAB_0c0ce92e;
    case 0xd8:
      *(undefined4 *)(*param_1 + 0x14) = 0x66;
      (**(code **)(*param_1 + 4))(param_1,1);
      if (*(int *)(param_1[0x6e] + 0xc) != 0) {
        *(undefined4 *)(*param_1 + 0x14) = 0x3d;
        (**(code **)*param_1)(param_1);
      }
      puVar16 = (undefined1 *)((int)param_1 + 0xe3);
      do {
        puVar2 = puVar16 + 1;
        *puVar2 = 0;
        puVar16[0x11] = 1;
        puVar16[0x21] = 5;
        puVar16 = puVar2;
      } while ((undefined1 *)((int)param_1 + 0xf3) != puVar2);
      *(undefined2 *)(param_1 + 0x47) = 0x101;
      param_1[0x45] = 0;
      param_1[0x46] = 0;
      param_1[0x48] = 0x10001;
      param_1[0x49] = 0;
      *(undefined1 *)(param_1 + 10) = 0;
      param_1[0x4b] = 0;
      *(undefined1 *)((int)param_1 + 0x11e) = 0;
      *(undefined1 *)(param_1 + 0x4a) = 0;
      *(undefined4 *)(param_1[0x6e] + 0xc) = 1;
      break;
    case 0xd9:
      *(undefined4 *)(*param_1 + 0x14) = 0x55;
      (**(code **)(*param_1 + 4))(param_1,1);
      param_1[0x68] = 0;
      return 2;
    case 0xda:
      puVar17 = (undefined4 *)param_1[6];
      puVar16 = (undefined1 *)*puVar17;
      iVar11 = puVar17[1];
      if (*(int *)(param_1[0x6e] + 0x10) == 0) {
        *(undefined4 *)(*param_1 + 0x14) = 0x3e;
        (**(code **)*param_1)(param_1);
      }
      if (iVar11 == 0) {
        iVar11 = (*(code *)puVar17[3])(param_1);
        if (iVar11 == 0) goto LAB_0c0ce23c;
        puVar16 = (undefined1 *)*puVar17;
        iVar11 = puVar17[1];
      }
      uVar4 = *puVar16;
      iVar11 = iVar11 + -1;
      if (iVar11 == 0) {
        iVar11 = (*(code *)puVar17[3])(param_1);
        if (iVar11 == 0) goto LAB_0c0ce23c;
        puVar16 = (undefined1 *)*puVar17;
        iVar11 = puVar17[1];
      }
      else {
        puVar16 = puVar16 + 1;
      }
      uVar5 = *puVar16;
      iVar11 = iVar11 + -1;
      if (iVar11 == 0) {
        iVar11 = (*(code *)puVar17[3])(param_1);
        if (iVar11 == 0) goto LAB_0c0ce23c;
        pbVar14 = (byte *)*puVar17;
        iVar11 = puVar17[1];
      }
      else {
        pbVar14 = puVar16 + 1;
      }
      uVar22 = (uint)*pbVar14;
      *(undefined4 *)(*param_1 + 0x14) = 0x67;
      *(uint *)(*param_1 + 0x18) = uVar22;
      (**(code **)(*param_1 + 4))(param_1,1);
      if (((uint)CONCAT11(uVar4,uVar5) != (uVar22 + 3) * 2) || (3 < uVar22 - 1)) {
        *(undefined4 *)(*param_1 + 0x14) = 0xb;
        (**(code **)*param_1)(param_1);
      }
      param_1[0x53] = 0;
      param_1[0x54] = 0;
      param_1[0x55] = 0;
      param_1[0x56] = 0;
      iStack_30 = 0;
      param_1[0x52] = uVar22;
      piVar23 = param_1 + 0x52;
      goto code_r0x0c0ce392;
    case 0xdb:
      puVar17 = (undefined4 *)param_1[6];
      puVar16 = (undefined1 *)*puVar17;
      iVar11 = puVar17[1];
      if (iVar11 == 0) {
        iVar11 = (*(code *)puVar17[3])(param_1);
        if (iVar11 == 0) goto LAB_0c0ce23c;
        puVar16 = (undefined1 *)*puVar17;
        iVar11 = puVar17[1];
      }
      uVar4 = *puVar16;
      iVar11 = iVar11 + -1;
      if (iVar11 == 0) {
        iVar11 = (*(code *)puVar17[3])(param_1);
        if (iVar11 == 0) goto LAB_0c0ce23c;
        puVar16 = (undefined1 *)*puVar17;
        iVar11 = puVar17[1];
      }
      else {
        puVar16 = puVar16 + 1;
      }
      pbVar14 = puVar16 + 1;
      iVar11 = iVar11 + -1;
      iVar21 = CONCAT11(uVar4,*puVar16) - 2;
      while (0 < iVar21) {
        pbVar15 = pbVar14;
        if (iVar11 == 0) {
          iVar11 = (*(code *)puVar17[3])(param_1);
          if (iVar11 == 0) goto LAB_0c0ce23c;
          pbVar15 = (byte *)*puVar17;
          iVar11 = puVar17[1];
        }
        pbVar14 = pbVar15 + 1;
        bVar3 = *pbVar15;
        iVar1 = (int)(uint)bVar3 >> 4;
        *(undefined4 *)(*param_1 + 0x14) = 0x51;
        uVar22 = bVar3 & 0xf;
        *(uint *)(*param_1 + 0x18) = uVar22;
        *(int *)(*param_1 + 0x1c) = iVar1;
        (**(code **)(*param_1 + 4))(param_1,1);
        iVar11 = iVar11 + -1;
        if ((bVar3 & 0xc) != 0) {
          *(undefined4 *)(*param_1 + 0x14) = 0x1f;
          *(uint *)(*param_1 + 0x18) = uVar22;
          (**(code **)*param_1)(param_1);
        }
        if (param_1[uVar22 + 0x29] == 0) {
          iVar6 = (**(code **)param_1[1])(param_1,0,0x84);
          *(undefined4 *)(iVar6 + 0x80) = 0;
          param_1[uVar22 + 0x29] = iVar6;
        }
        puVar18 = (ushort *)param_1[uVar22 + 0x29];
        piVar23 = (int *)0x2c63c598;
        do {
          if (iVar1 == 0) {
            if (iVar11 == 0) {
              iVar11 = (*(code *)puVar17[3])(param_1);
              if (iVar11 == 0) goto LAB_0c0ce23c;
              pbVar14 = (byte *)*puVar17;
              iVar11 = puVar17[1];
            }
            uVar7 = (ushort)*pbVar14;
          }
          else {
            if (iVar11 == 0) {
              iVar11 = (*(code *)puVar17[3])(param_1);
              if (iVar11 == 0) goto LAB_0c0ce23c;
              pbVar14 = (byte *)*puVar17;
              iVar11 = puVar17[1];
            }
            bVar3 = *pbVar14;
            iVar11 = iVar11 + -1;
            if (iVar11 == 0) {
              iVar11 = (*(code *)puVar17[3])(param_1);
              if (iVar11 == 0) goto LAB_0c0ce23c;
              pbVar14 = (byte *)*puVar17;
              iVar11 = puVar17[1];
            }
            else {
              pbVar14 = pbVar14 + 1;
            }
            uVar7 = (ushort)*pbVar14 + (ushort)bVar3 * 0x100;
          }
          iVar11 = iVar11 + -1;
          pbVar14 = pbVar14 + 1;
          piVar9 = piVar23 + 1;
          puVar18[*piVar23] = uVar7;
          piVar23 = piVar9;
        } while (piVar9 != (int *)0x2c63c698);
        if (1 < *(int *)(*param_1 + 0x68)) {
          puVar19 = puVar18;
          do {
            iVar6 = *param_1;
            *(uint *)(iVar6 + 0x18) = (uint)*puVar19;
            puVar20 = puVar19 + 8;
            *(uint *)(iVar6 + 0x1c) = (uint)puVar19[1];
            *(uint *)(iVar6 + 0x20) = (uint)puVar19[2];
            *(uint *)(iVar6 + 0x24) = (uint)puVar19[3];
            *(uint *)(iVar6 + 0x28) = (uint)puVar19[4];
            *(uint *)(iVar6 + 0x2c) = (uint)puVar19[5];
            *(uint *)(iVar6 + 0x30) = (uint)puVar19[6];
            *(uint *)(iVar6 + 0x34) = (uint)puVar19[7];
            *(undefined4 *)(*param_1 + 0x14) = 0x5d;
            (**(code **)(*param_1 + 4))(param_1,2);
            puVar19 = puVar20;
          } while (puVar18 + 0x40 != puVar20);
        }
        if (iVar1 == 0) {
          iVar21 = iVar21 + -0x41;
        }
        else {
          iVar21 = iVar21 + -0x81;
        }
      }
      if (iVar21 != 0) {
        *(undefined4 *)(*param_1 + 0x14) = 0xb;
        (**(code **)*param_1)(param_1);
      }
      *puVar17 = pbVar14;
      puVar17[1] = iVar11;
      break;
    case 0xdc:
      iVar11 = bicycle_moto(param_1);
      goto code_r0x0c0ce2c4;
    case 0xdd:
      puVar17 = (undefined4 *)param_1[6];
      puVar16 = (undefined1 *)*puVar17;
      iVar11 = puVar17[1];
      if (iVar11 == 0) {
        iVar11 = (*(code *)puVar17[3])(param_1);
        if (iVar11 == 0) goto LAB_0c0ce23c;
        puVar16 = (undefined1 *)*puVar17;
        iVar11 = puVar17[1];
      }
      uVar4 = *puVar16;
      iVar11 = iVar11 + -1;
      if (iVar11 == 0) {
        iVar11 = (*(code *)puVar17[3])(param_1);
        if (iVar11 == 0) goto LAB_0c0ce23c;
        puVar16 = (undefined1 *)*puVar17;
        iVar11 = puVar17[1];
      }
      else {
        puVar16 = puVar16 + 1;
      }
      iVar11 = iVar11 + -1;
      if (CONCAT11(uVar4,*puVar16) != 4) {
        *(undefined4 *)(*param_1 + 0x14) = 0xb;
        (**(code **)*param_1)(param_1);
      }
      if (iVar11 == 0) {
        iVar11 = (*(code *)puVar17[3])(param_1);
        if (iVar11 == 0) goto LAB_0c0ce23c;
        puVar16 = (undefined1 *)*puVar17;
        iVar11 = puVar17[1];
      }
      else {
        puVar16 = puVar16 + 1;
      }
      uVar4 = *puVar16;
      iVar11 = iVar11 + -1;
      if (iVar11 == 0) {
        iVar11 = (*(code *)puVar17[3])(param_1);
        if (iVar11 == 0) goto LAB_0c0ce23c;
        puVar16 = (undefined1 *)*puVar17;
        iVar11 = puVar17[1];
      }
      else {
        puVar16 = puVar16 + 1;
      }
      uVar5 = *puVar16;
      *(undefined4 *)(*param_1 + 0x14) = 0x52;
      *(uint *)(*param_1 + 0x18) = (uint)CONCAT11(uVar4,uVar5);
      (**(code **)(*param_1 + 4))(param_1,1);
      param_1[0x45] = (uint)CONCAT11(uVar4,uVar5);
      *puVar17 = puVar16 + 1;
      puVar17[1] = iVar11 + -1;
      break;
    default:
      uVar10 = 0x44;
      iVar11 = *param_1;
LAB_0c0ce2d8:
      *(undefined4 *)(iVar11 + 0x14) = uVar10;
      *(int *)(*param_1 + 0x18) = param_1[0x68];
      (**(code **)*param_1)(param_1);
      break;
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
      pcVar13 = *(code **)(param_1[0x6e] + (iVar11 + -0xd8) * 4);
      goto code_r0x0c0ce920;
    case 0xfe:
      pcVar13 = *(code **)(param_1[0x6e] + 0x1c);
code_r0x0c0ce920:
      iVar11 = (*pcVar13)(param_1);
      goto code_r0x0c0ce2c4;
    }
LAB_0c0ce2ac:
    param_1[0x68] = 0;
  } while( true );
code_r0x0c0ce392:
  iVar11 = iVar11 + -1;
  pbVar14 = pbVar14 + 1;
  if ((int)uVar22 <= iStack_30) goto code_r0x0c0ce398;
  if (iVar11 == 0) {
    iVar11 = (*(code *)puVar17[3])(param_1);
    if (iVar11 == 0) goto LAB_0c0ce23c;
    pbVar14 = (byte *)*puVar17;
    iVar11 = puVar17[1];
  }
  uVar12 = (uint)*pbVar14;
  iVar11 = iVar11 + -1;
  if (iVar11 == 0) {
    iVar11 = (*(code *)puVar17[3])(param_1);
    if (iVar11 == 0) goto LAB_0c0ce23c;
    pbVar14 = (byte *)*puVar17;
    iVar11 = puVar17[1];
  }
  else {
    pbVar14 = pbVar14 + 1;
  }
  bVar3 = *pbVar14;
  puVar24 = (uint *)param_1[0x36];
  for (iVar21 = 0; (iVar21 < param_1[9] && (iVar21 != 4)); iVar21 = iVar21 + 1) {
    if ((uVar12 == *puVar24) && (param_1[iVar21 + 0x53] == 0)) goto code_r0x0c0ce4a4;
    puVar24 = puVar24 + 0x15;
  }
  *(undefined4 *)(*param_1 + 0x14) = 5;
  *(uint *)(*param_1 + 0x18) = uVar12;
  (**(code **)*param_1)(param_1);
code_r0x0c0ce4a4:
  piVar23[1] = (int)puVar24;
  puVar24[5] = (int)(uint)bVar3 >> 4;
  puVar24[6] = bVar3 & 0xf;
  iVar21 = *param_1;
  *(uint *)(iVar21 + 0x18) = uVar12;
  *(uint *)(iVar21 + 0x1c) = puVar24[5];
  *(uint *)(iVar21 + 0x20) = puVar24[6];
  *(undefined4 *)(*param_1 + 0x14) = 0x68;
  (**(code **)(*param_1 + 4))(param_1,1);
  piVar9 = param_1 + 0x52;
  while (piVar23 != piVar9) {
    piVar9 = piVar9 + 1;
    if (puVar24 == (uint *)*piVar9) {
      *(undefined4 *)(*param_1 + 0x14) = 5;
      *(uint *)(*param_1 + 0x18) = uVar12;
      (**(code **)*param_1)(param_1);
    }
  }
  piVar23 = piVar23 + 1;
  iStack_30 = iStack_30 + 1;
  goto code_r0x0c0ce392;
code_r0x0c0ce398:
  if (iVar11 == 0) {
    iVar11 = (*(code *)puVar17[3])(param_1);
    if (iVar11 != 0) {
      pbVar14 = (byte *)*puVar17;
      iVar11 = puVar17[1];
      goto code_r0x0c0ce3ac;
    }
LAB_0c0ce23c:
    uVar10 = 0;
  }
  else {
code_r0x0c0ce3ac:
    iVar11 = iVar11 + -1;
    param_1[100] = (uint)*pbVar14;
    if (iVar11 == 0) {
      iVar11 = (*(code *)puVar17[3])(param_1);
      if (iVar11 == 0) goto LAB_0c0ce23c;
      pbVar14 = (byte *)*puVar17;
      iVar11 = puVar17[1];
    }
    else {
      pbVar14 = pbVar14 + 1;
    }
    iVar11 = iVar11 + -1;
    param_1[0x65] = (uint)*pbVar14;
    if (iVar11 == 0) {
      iVar11 = (*(code *)puVar17[3])(param_1);
      if (iVar11 == 0) goto LAB_0c0ce23c;
      pbVar14 = (byte *)*puVar17;
      iVar11 = puVar17[1];
    }
    else {
      pbVar14 = pbVar14 + 1;
    }
    bVar3 = *pbVar14;
    param_1[0x66] = (int)(uint)bVar3 >> 4;
    param_1[0x67] = bVar3 & 0xf;
    iVar21 = *param_1;
    *(int *)(iVar21 + 0x18) = param_1[100];
    *(int *)(iVar21 + 0x1c) = param_1[0x65];
    *(int *)(iVar21 + 0x20) = param_1[0x66];
    *(int *)(iVar21 + 0x24) = param_1[0x67];
    *(undefined4 *)(*param_1 + 0x14) = 0x69;
    (**(code **)(*param_1 + 4))(param_1,1);
    uVar10 = 1;
    *(undefined4 *)(param_1[0x6e] + 0x14) = 0;
    param_1[0x24] = param_1[0x24] + 1;
    *puVar17 = pbVar14 + 1;
    puVar17[1] = iVar11 + -1;
    param_1[0x68] = 0;
  }
  return uVar10;
}


