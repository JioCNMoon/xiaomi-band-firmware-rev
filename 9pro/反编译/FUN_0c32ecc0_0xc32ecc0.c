// FUN_0c32ecc0 @ 0xc32ecc0  (thumb)

void FUN_0c32ecc0(int param_1,undefined2 *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  byte bVar8;
  undefined2 uVar9;
  short sVar10;
  byte *pbVar11;
  undefined2 *puVar12;
  uint uVar13;
  uint unaff_r8;
  short *psVar14;
  uint uVar15;
  ushort *puVar16;
  uint uVar17;
  bool bVar18;
  undefined1 *apuStack_2c [2];
  
  if (*(char *)((int)param_2 + 9) != '\x03') {
    return;
  }
  pbVar11 = (byte *)(uint)*(byte *)(param_1 + 9);
  switch(*(byte *)(param_1 + 9) >> 4) {
  case 1:
    if ((int)((uint)*(byte *)(param_2 + 4) << 0x1f) < 0) {
      return;
    }
    uVar9 = *(undefined2 *)(param_1 + 0xc);
    iVar2 = FUN_0c329508(3,apuStack_2c);
    *apuStack_2c[0] = 2;
    apuStack_2c[0][2] = (char)((ushort)uVar9 >> 8);
    apuStack_2c[0][1] = (char)uVar9;
    break;
  case 2:
    sVar10 = *(short *)(param_1 + 0xe);
    uVar9 = *(undefined2 *)(param_1 + 0xc);
    if (sVar10 == 0) {
      iVar2 = FUN_0c329508(3,apuStack_2c);
      *apuStack_2c[0] = 10;
    }
    else {
      iVar2 = FUN_0c329508(5,apuStack_2c);
      *apuStack_2c[0] = 0xc;
      apuStack_2c[0][4] = (char)((ushort)sVar10 >> 8);
      apuStack_2c[0][3] = (char)sVar10;
    }
    apuStack_2c[0][2] = (char)((ushort)uVar9 >> 8);
    apuStack_2c[0][1] = (char)uVar9;
    break;
  case 3:
    uVar5 = FUN_0c3272b0(*param_2);
    puVar16 = (ushort *)0x0;
code_r0x0c32ee8c:
    do {
      do {
        puVar16 = (ushort *)FUN_0c32732c(uVar5,puVar16,2);
        if (puVar16 == (ushort *)0x0) {
          return;
        }
        if (*(ushort *)(param_1 + 0xe) < *puVar16) {
          return;
        }
      } while ((*puVar16 < *(ushort *)(param_1 + 0xc)) ||
              (uVar1 = puVar16[3], ((byte)uVar1 & 0x30) == 0));
      psVar14 = *(short **)(puVar16 + -2);
      while( true ) {
        if ((psVar14 == (short *)0x0) || ((psVar14[1] & 7U) < 3)) goto code_r0x0c32ee8c;
        iVar2 = FUN_0c32ec50(psVar14);
        if (iVar2 == 0x2902) break;
        psVar14 = *(short **)(psVar14 + -2);
      }
      if (*psVar14 != 0) {
        if (*(char *)(param_1 + 0x10) == '\0') {
          bVar8 = (byte)(((byte)uVar1 & 0x30) >> 4);
        }
        else {
          bVar8 = 0;
        }
        apuStack_2c[0]._0_2_ = (ushort)bVar8;
        iVar2 = FUN_0c329638(param_2,0x12,*psVar14,2,apuStack_2c);
        *(ushort *)(param_1 + 0xc) = *puVar16;
        break;
      }
    } while( true );
  default:
    if (pbVar11 == (byte *)0x50) {
      uVar9 = *(undefined2 *)(param_1 + 0xc);
      uVar7 = *(undefined2 *)(param_1 + 0xe);
      iVar2 = FUN_0c329508(5,apuStack_2c);
      *apuStack_2c[0] = 4;
      apuStack_2c[0][2] = (char)((ushort)uVar9 >> 8);
      apuStack_2c[0][1] = (char)uVar9;
      apuStack_2c[0][4] = (char)((ushort)uVar7 >> 8);
      apuStack_2c[0][3] = (char)uVar7;
      break;
    }
    if (pbVar11 == (byte *)0x55) {
      pbVar11 = *(byte **)(param_1 + 0x10);
      uVar9 = *(undefined2 *)(param_1 + 0xc);
      uVar7 = *(undefined2 *)(param_1 + 0xe);
      iVar2 = FUN_0c329508(*pbVar11 + 7,apuStack_2c);
      *apuStack_2c[0] = 6;
      apuStack_2c[0][2] = (char)((ushort)uVar9 >> 8);
      apuStack_2c[0][4] = (char)((ushort)uVar7 >> 8);
      apuStack_2c[0][6] = 0x28;
      apuStack_2c[0][1] = (char)uVar9;
      apuStack_2c[0][3] = (char)uVar7;
      apuStack_2c[0][5] = 0;
      unaff_r8 = (uint)*pbVar11;
      puVar3 = apuStack_2c[0] + 7;
LAB_0c32ed6a:
      func_0x0c4349f0(puVar3,pbVar11 + 1,unaff_r8);
    }
    else {
      bVar18 = pbVar11 != (byte *)0x5a;
      if (bVar18) {
        unaff_r8 = 2;
      }
      else {
        pbVar11 = *(byte **)(param_1 + 0x10);
      }
      if (!bVar18) {
        unaff_r8 = (uint)*pbVar11;
      }
      iVar2 = FUN_0c329508(unaff_r8 + 5 & 0xff,apuStack_2c);
      if (*(byte *)(param_1 + 9) - 0x53 < 2) {
        uVar6 = 0x10;
      }
      else {
        uVar6 = 8;
      }
      *apuStack_2c[0] = uVar6;
      apuStack_2c[0][2] = (char)((ushort)*(undefined2 *)(param_1 + 0xc) >> 8);
      puVar3 = apuStack_2c[0] + 5;
      apuStack_2c[0][1] = (char)*(undefined2 *)(param_1 + 0xc);
      apuStack_2c[0][4] = (char)((ushort)*(undefined2 *)(param_1 + 0xe) >> 8);
      apuStack_2c[0][3] = (char)*(undefined2 *)(param_1 + 0xe);
      bVar8 = *(byte *)(param_1 + 9);
      if (bVar8 == 0x54) {
        apuStack_2c[0][6] = 0x28;
        uVar6 = 1;
      }
      else if (bVar8 < 0x55) {
        if (bVar8 == 2) {
          apuStack_2c[0][6] = 0x28;
          apuStack_2c[0][5] = 2;
          apuStack_2c[0] = puVar3;
          break;
        }
        if (bVar8 != 0x53) goto LAB_0c32ed58;
        apuStack_2c[0][6] = 0x28;
        uVar6 = 0;
      }
      else {
        if (bVar8 == 0x5a) {
          pbVar11 = *(byte **)(param_1 + 0x10);
          apuStack_2c[0] = puVar3;
          goto LAB_0c32ed6a;
        }
LAB_0c32ed58:
        apuStack_2c[0][6] = 0x28;
        uVar6 = 3;
      }
      apuStack_2c[0][5] = uVar6;
      apuStack_2c[0] = puVar3;
    }
    break;
  case 6:
    puVar4 = *(undefined2 **)(param_1 + 0xc);
    uVar9 = puVar4[1];
    puVar12 = puVar4 + 2;
    uVar7 = *puVar4;
    if (pbVar11 == (byte *)0x6a) {
      uVar5 = 0x1b;
    }
    else {
      uVar5 = 0x1d;
    }
    goto code_r0x0c32ef22;
  case 7:
    if (pbVar11 < (byte *)0x78) {
      if ((byte *)0x74 < pbVar11) {
        uVar15 = (uint)*(ushort *)(param_1 + 0x14);
        if (uVar15 == 0xffff) {
          iVar2 = FUN_0c329508(2,apuStack_2c);
          *apuStack_2c[0] = 0x18;
          uVar6 = 0;
        }
        else {
          puVar4 = *(undefined2 **)(param_1 + 0xc);
          if (puVar4 != (undefined2 *)0x0) {
            iVar2 = FUN_0c3295a4(0x16,*param_2,param_2[2],*puVar4,
                                 (ushort)puVar4[1] - uVar15 & 0xffff,uVar15,(int)puVar4 + uVar15 + 4
                                 ,param_1 + 0x16);
            break;
          }
          iVar2 = FUN_0c329508(2,apuStack_2c);
          *apuStack_2c[0] = 0x18;
          uVar6 = 1;
        }
        apuStack_2c[0][1] = uVar6;
        break;
      }
    }
    else if (pbVar11 == (byte *)0x7a) {
      puVar4 = *(undefined2 **)(param_1 + 0xc);
      do {
        if (puVar4 == (undefined2 *)0x0) {
          return;
        }
        uVar15 = 1;
        puVar12 = puVar4;
        do {
          uVar15 = uVar15 + (ushort)puVar12[1] + 4;
          if ((ushort)param_2[2] < uVar15) {
            uVar15 = uVar15 + (-4 - (uint)(ushort)puVar12[1]);
            if (uVar15 < 2) {
              return;
            }
            break;
          }
          puVar12 = *(undefined2 **)(puVar12 + -2);
        } while (puVar12 != (undefined2 *)0x0);
        uVar5 = FUN_0c329508(uVar15 & 0xffff,apuStack_2c);
        uVar15 = uVar15 - 1;
        *apuStack_2c[0] = 0x23;
        apuStack_2c[0] = apuStack_2c[0] + 1;
        do {
          uVar13 = (ushort)puVar4[1] + 4;
          if (uVar15 <= (ushort)puVar4[1] + 4) {
            uVar13 = uVar15;
          }
          apuStack_2c[0][1] = (char)((ushort)*puVar4 >> 8);
          *apuStack_2c[0] = (char)*puVar4;
          apuStack_2c[0][3] = (char)((ushort)puVar4[1] >> 8);
          apuStack_2c[0][2] = (char)puVar4[1];
          if (4 < uVar13) {
            func_0x0c4349f0(apuStack_2c[0] + 4,puVar4 + 2,uVar13 - 4);
          }
          uVar15 = uVar15 - uVar13;
          apuStack_2c[0] = apuStack_2c[0] + uVar13;
          puVar4 = *(undefined2 **)(puVar4 + -2);
        } while (uVar15 != 0);
        FUN_0c329268(uVar5,param_1,param_2);
      } while( true );
    }
    puVar4 = *(undefined2 **)(param_1 + 0xc);
    if (pbVar11 == (byte *)0x70) {
      uVar5 = 0x52;
    }
    else if (pbVar11 == (byte *)0x71) {
      uVar5 = 0xd2;
    }
    else {
      uVar5 = 0x12;
    }
    uVar9 = puVar4[1];
    puVar12 = puVar4 + 2;
    uVar7 = *puVar4;
code_r0x0c32ef22:
    iVar2 = FUN_0c329638(param_2,uVar5,uVar7,uVar9,puVar12);
    break;
  case 8:
    puVar16 = *(ushort **)(param_1 + 0xc);
    uVar1 = *(ushort *)(param_1 + 0x10);
    uVar17 = (uint)uVar1;
    uVar13 = *puVar16 - uVar17 & 0xffff;
    uVar15 = (((ushort)param_2[2] - 1) - ((int)((ushort)param_2[2] - 1) >> 0x1f)) * 0x8000 >> 0x10;
    if (uVar13 <= uVar15) {
      uVar15 = uVar13;
    }
    iVar2 = FUN_0c329508(uVar15 * 2 + 1 & 0xffff,apuStack_2c);
    if (*(char *)(param_1 + 9) == -0x75) {
      uVar6 = 0xe;
    }
    else {
      uVar6 = 0x20;
    }
    *apuStack_2c[0] = uVar6;
    apuStack_2c[0] = apuStack_2c[0] + 1;
    puVar16 = puVar16 + uVar17 * 2;
    for (uVar13 = uVar17; uVar13 < uVar15; uVar13 = uVar13 + 1 & 0xffff) {
      apuStack_2c[0][1] = (char)(puVar16[1] >> 8);
      *apuStack_2c[0] = (char)puVar16[1];
      apuStack_2c[0] = apuStack_2c[0] + 2;
      puVar16 = puVar16 + 2;
    }
    sVar10 = (short)uVar15 - uVar1;
    if (uVar15 < uVar17) {
      sVar10 = 0;
    }
    *(ushort *)(param_1 + 0x12) = uVar1 + sVar10;
  }
  if (iVar2 != 0) {
    FUN_0c329268(iVar2,param_1,param_2);
  }
  return;
}


