// FUN_0c6ac410 @ 0xc6ac410  (thumb)

uint FUN_0c6ac410(int param_1,uint *param_2,int param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  code *pcVar11;
  byte *pbVar12;
  uint uVar13;
  ushort *puVar14;
  ushort *puVar15;
  int iVar16;
  uint uVar17;
  char *pcVar18;
  int iVar19;
  ushort *puVar20;
  undefined4 *puVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  undefined4 auStack_a0 [4];
  ushort auStack_90 [2];
  undefined1 *puStack_8c;
  undefined4 *puStack_88;
  int iStack_84;
  uint *puStack_80;
  undefined4 *puStack_7c;
  ushort *puStack_78;
  ushort *puStack_74;
  undefined1 *puStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  uint auStack_58 [4];
  uint uStack_48;
  uint uStack_44;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  ushort uStack_3e;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  ushort uStack_3a;
  byte *pbStack_38;
  int iStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  int *piVar5;
  uint *puVar10;
  
  if (((param_1 == 0) || (param_2 == (uint *)0x0)) || (param_4 == 0)) {
    auStack_a0[0] = 0x2cdd01bc;
    FUN_0ca4ef40(3,0,0x2cc681c8,0x2cc68e54);
    return 0;
  }
  func_0x0c596bc8();
  func_0x0c5970b0();
  puVar3 = (undefined4 *)(uint)*(byte *)(param_1 + 0x16);
  puStack_5c = (undefined4 *)(uint)*(byte *)(param_1 + 0x17);
  if (puVar3 == (undefined4 *)0x1) {
    if (puStack_5c != (undefined4 *)0x1) {
      puStack_5c = (undefined4 *)0x9;
    }
  }
  else if (puVar3 == (undefined4 *)0x2) {
    if (puStack_5c == (undefined4 *)0x1) {
      puStack_5c = (undefined4 *)0x2;
    }
    else {
LAB_0c6ac454:
      if (puVar3 == puStack_5c) {
        puStack_5c = (undefined4 *)0x8;
      }
      else {
        puStack_5c = (undefined4 *)0x9;
      }
    }
  }
  else {
    if (puVar3 != (undefined4 *)0x3) goto LAB_0c6ac454;
    if (puStack_5c == (undefined4 *)0x1) {
      puStack_5c = (undefined4 *)0x6;
    }
    else {
      if (puStack_5c != (undefined4 *)0x2) goto LAB_0c6ac454;
      puStack_5c = (undefined4 *)0x7;
    }
  }
  func_0x0c596e18(param_4,0,0x30);
  puVar3 = puStack_5c;
  puVar21 = (undefined4 *)param_3;
  if ((((param_3 != 0) && (auStack_58[0] = *param_2, param_3 != 1)) &&
      ((auStack_58[1] = param_2[6], param_3 != 2 &&
       ((auStack_58[2] = param_2[0xc], param_3 != 3 && (auStack_58[3] = param_2[0x12], param_3 != 4)
        ))))) && (uStack_48 = param_2[0x18], param_3 != 5)) {
    uStack_44 = param_2[0x1e];
    puVar21 = (undefined4 *)6;
  }
  iVar16 = 0;
  iVar19 = 0x2cdd01d8;
  do {
    if (*(ushort *)(iVar19 + 8) != 0) {
      piVar4 = *(int **)(iVar19 + 4);
      do {
        piVar5 = piVar4 + 1;
        if (*(int *)(param_1 + 4) == *piVar4) {
          puStack_5c = (undefined4 *)(uint)*(byte *)(iVar16 * 0xc + 0x2cdd01d8);
          if (puStack_5c == (undefined4 *)0x5) goto LAB_0c6ac54e;
          goto LAB_0c6ac4f0;
        }
        piVar4 = piVar5;
      } while (piVar5 != *(int **)(iVar19 + 4) + *(ushort *)(iVar19 + 8));
    }
    iVar16 = iVar16 + 1;
    iVar19 = iVar19 + 0xc;
  } while (iVar16 != 5);
LAB_0c6ac54e:
  iVar16 = 0;
  uStack_40 = 0;
  uStack_3f = 0;
  uStack_3e = 0;
  uStack_3c = 0;
  uStack_3b = 0;
  uStack_3a = 0;
  pbStack_38 = (byte *)((uint)pbStack_38 & 0xffff0000);
  if (param_3 != 0) {
    puStack_5c = puVar21;
    do {
      iVar19 = 0x2cdd01d8;
      iVar8 = 0;
      do {
        if (*(ushort *)(iVar19 + 8) != 0) {
          puVar6 = *(uint **)(iVar19 + 4);
          do {
            puVar9 = puVar6 + 1;
            if (param_2[iVar16] == *puVar6) {
              uVar13 = (uint)*(byte *)(iVar8 * 0xc + 0x2cdd01d8);
              if (uVar13 != 5) {
                iVar19 = uVar13 * 2;
                *(short *)(&uStack_40 + iVar19) = *(short *)(&uStack_40 + iVar19) + 1;
              }
              goto LAB_0c6ac5ac;
            }
            puVar6 = puVar9;
          } while (*(uint **)(iVar19 + 4) + *(ushort *)(iVar19 + 8) != puVar9);
        }
        iVar8 = iVar8 + 1;
        iVar19 = iVar19 + 0xc;
      } while (iVar8 != 5);
LAB_0c6ac5ac:
      iVar16 = iVar16 + 6;
      puVar21 = puStack_5c;
    } while (iVar16 != param_3 * 6);
  }
  uVar2 = CONCAT11(uStack_3f,uStack_40);
  if (uVar2 == 0) {
    puStack_5c = (undefined4 *)0x5;
  }
  else {
    puStack_5c = (undefined4 *)0x0;
  }
  if (uVar2 < uStack_3e) {
    puStack_5c = (undefined4 *)0x1;
    uVar2 = uStack_3e;
  }
  uVar1 = CONCAT11(uStack_3b,uStack_3c);
  if (uVar2 < uVar1) {
    if (uVar1 < uStack_3a) {
LAB_0c6ac670:
      if ((ushort)pbStack_38 <= uStack_3a) {
        uStack_68 = *(undefined4 *)(param_1 + 0x14);
        puVar23 = *(undefined1 **)(param_1 + 8);
LAB_0c6ac686:
        uVar13 = 7;
        puStack_5c = (undefined4 *)0x3;
        iVar16 = 0xe;
        iStack_6c = 0x2cdd0220;
        goto LAB_0c6ac692;
      }
      goto LAB_0c6ac5ec;
    }
    if (uVar1 < (ushort)pbStack_38) goto LAB_0c6ac5ec;
    puStack_5c = (undefined4 *)0x2;
LAB_0c6ac4f0:
    uStack_68 = *(undefined4 *)(param_1 + 0x14);
    puVar23 = *(undefined1 **)(param_1 + 8);
    if (puStack_5c == (undefined4 *)0x0) {
      iVar16 = 0xe;
      uVar13 = 7;
      iStack_6c = 0x2cdd025c;
LAB_0c6ac692:
      puStack_60 = auStack_a0;
      iVar16 = -(iVar16 + 7U & 0xfffffff8);
      puVar22 = (undefined1 *)((int)auStack_a0 + iVar16);
      *(undefined4 *)((int)auStack_90 + iVar16) = 0x10000;
      iVar8 = 4;
      *(undefined4 *)((int)&puStack_8c + iVar16) = 0x30002;
      iVar19 = 5;
      *(undefined2 *)((int)&puStack_88 + iVar16) = 4;
      puVar15 = (ushort *)((int)auStack_90 + iVar16);
      goto LAB_0c6ac6b4;
    }
    if (puStack_5c == (undefined4 *)0x1) {
      iVar16 = 0xc;
      uVar13 = 6;
      iStack_6c = 0x2cdd0244;
      goto LAB_0c6ac692;
    }
    if (puStack_5c != (undefined4 *)0x2) {
      if (puStack_5c == (undefined4 *)0x3) goto LAB_0c6ac686;
      if (puStack_5c != (undefined4 *)0x4) {
        uVar13 = 0;
        puVar3 = auStack_a0;
        puStack_60 = auStack_a0;
LAB_0c6ac520:
        puVar21 = puStack_5c;
        puVar3[1] = uVar13;
        puVar3[2] = puVar21;
        *puVar3 = 0x2cdd01bc;
        FUN_0ca4ef40(6,0,0x2cc6821c,0x2cc68e54);
        return uVar13;
      }
      goto LAB_0c6ac5fa;
    }
    iVar16 = 4;
    iStack_6c = 0x2cdd023c;
    uVar13 = 2;
  }
  else {
    if (uVar2 < uStack_3a) goto LAB_0c6ac670;
    if ((ushort)pbStack_38 <= uVar2) {
      if (puStack_5c == (undefined4 *)0x5) {
        uVar13 = 0;
        puVar3 = auStack_a0;
        goto LAB_0c6ac520;
      }
      goto LAB_0c6ac4f0;
    }
LAB_0c6ac5ec:
    uStack_68 = *(undefined4 *)(param_1 + 0x14);
    puVar23 = *(undefined1 **)(param_1 + 8);
LAB_0c6ac5fa:
    puStack_5c = (undefined4 *)0x4;
    uVar13 = 3;
    iVar16 = 6;
    iStack_6c = 0x2cdd0214;
  }
  puStack_60 = auStack_a0;
  iVar16 = -(iVar16 + 7U & 0xfffffff8);
  puVar22 = (undefined1 *)((int)auStack_a0 + iVar16);
  iVar8 = 0;
  puVar15 = (ushort *)((int)auStack_90 + iVar16);
  iVar19 = 1;
  *puVar15 = 0;
LAB_0c6ac6b4:
  puStack_64 = puVar3;
  uVar7 = iVar8 + 2;
  uVar17 = uVar13 - 1;
  puVar14 = puVar15 + uVar13;
  puVar15[iVar19] = (ushort)iVar19;
  if (uVar7 < uVar13) {
    puVar15[uVar7] = (ushort)uVar7;
  }
  puStack_70 = puVar23;
  do {
    uVar1 = func_0x0c5965e8(0,uVar17);
    puVar14 = puVar14 + -1;
    uVar2 = *puVar14;
    uVar17 = uVar17 - 1;
    *puVar14 = puVar15[uVar1];
    puVar15[uVar1] = uVar2;
  } while (uVar17 != (uVar13 - 2 & 0xffff0000));
  puVar14 = puVar15 + uVar13;
  uVar13 = 0;
  puStack_88 = puStack_64;
  iStack_84 = (int)puVar21;
  puVar6 = auStack_58 + ((int)puVar21 - 1U & 0xffff) + 1;
  puStack_8c = puStack_70;
  puVar21 = (undefined4 *)puVar22;
LAB_0c6ac736:
  do {
    puVar20 = puVar15 + 1;
    uVar7 = *(uint *)(iStack_6c + (uint)*puVar15 * 4);
    puVar15 = puVar20;
    if (iStack_84 != 0) {
      while( true ) {
        puVar9 = auStack_58;
        while (puVar10 = puVar9 + 1, uVar7 != *puVar9) {
          puVar9 = puVar10;
          if (puVar10 == puVar6) goto LAB_0c6ac746;
        }
        puVar3 = puStack_60;
        if (puVar14 == puVar15) break;
        uVar7 = *(uint *)(iStack_6c + (uint)*puVar15 * 4);
        puVar15 = puVar15 + 1;
      }
      break;
    }
LAB_0c6ac746:
    puStack_70 = (undefined1 *)puVar21;
    if (iRam200eb21c == 0) {
      *puVar21 = 0x2cdd01a8;
      FUN_0ca4ef40(3,0,0x2cc681f0,0x2cc68e54);
    }
    else {
      uVar7 = uVar7 & 0xffff;
      iVar16 = (**(code **)(iRam200eb21c + 0x80))(uVar7);
      if (iVar16 != 0) {
        puStack_64 = (undefined4 *)FUN_0ca57fd4(iVar16 << 2);
        if (puStack_64 != (undefined4 *)0x0) {
          iVar16 = (**(code **)(iRam200eb21c + 0x84))(uVar7,puStack_64,iVar16);
          if ((iVar16 != 0) && (iVar19 = (**(code **)(iRam200eb21c + 4))(uVar7), iVar19 != 0)) {
            pcVar18 = (char *)((int)puVar21 + (0x10 - (iVar16 + 7U & 0xfffffff8)));
            func_0x0c596e18(pcVar18,0,iVar16);
            puStack_78 = puVar15;
            puStack_74 = puVar14;
            puStack_80 = puVar6;
            puStack_7c = puStack_64 + iVar16;
            puVar3 = puStack_64;
LAB_0c6ac7c2:
            pbVar12 = (byte *)*puVar3;
            while ((((puVar3 = puVar3 + 1, pbVar12 == (byte *)0x0 ||
                     (*(undefined1 **)(pbVar12 + 4) == puStack_8c)) ||
                    ((undefined4 *)(uint)*pbVar12 != puStack_88)) ||
                   (((*pcVar18 != '\0' || (*(code **)(pbVar12 + 0x38) == (code *)0x0)) ||
                    ((iVar16 = (**(code **)(pbVar12 + 0x38))(0), iVar16 == 0 ||
                     ((*pcVar18 = '\x01', *(int *)(pbVar12 + 0x10) == 0 ||
                      (*(short *)(pbVar12 + 0xc) == 0))))))))) {
              if (puVar3 == puStack_7c) goto LAB_0c6ac966;
              pcVar18 = pcVar18 + 1;
              pbVar12 = (byte *)*puVar3;
            }
            iVar16 = 0;
            do {
              uStack_40 = 0;
              uStack_3f = 0;
              uStack_3e = 0;
              uStack_3c = 0;
              uStack_3b = 0;
              uStack_3a = 0;
              uStack_30 = (**(code **)(pbVar12 + 0x38))(0);
              pcVar11 = *(code **)(pbVar12 + 0x3c);
              if (pcVar11 != (code *)0x0) {
                pcVar11 = (code *)(*pcVar11)(0);
              }
              pcStack_2c = pcVar11;
              iStack_34 = *(int *)(pbVar12 + 0x10);
              pbStack_38 = pbVar12;
              if (iStack_34 != 0) {
                iStack_34 = *(int *)(iStack_34 + iVar16 * 4);
              }
              uStack_3f = (undefined1)uStack_68;
              uStack_3e = (ushort)((uint)uStack_68 >> 8);
              uStack_3c = (undefined1)((uint)uStack_68 >> 0x18);
              if (((uVar13 == 0) ||
                  (*(short *)(*(int *)(param_4 + 8) + 2) != *(short *)(pbVar12 + 2))) ||
                 (*(int *)(*(int *)(param_4 + 8) + 4) != *(int *)(pbVar12 + 4))) {
                puVar21 = (undefined4 *)(param_4 + uVar13 * 0x18);
                *puVar21 = CONCAT22(uStack_3e,CONCAT11(uStack_3f,uStack_40));
                puVar21[1] = CONCAT22(uStack_3a,CONCAT11(uStack_3b,uStack_3c));
                puVar21[2] = pbVar12;
                puVar21[3] = iStack_34;
                puVar21[4] = uStack_30;
                puVar21[5] = pcVar11;
                uVar13 = uVar13 + 1 & 0xff;
                if ((int)(uint)*(ushort *)(pbVar12 + 0xc) <= iVar16 + 1) goto LAB_0c6ac8fc;
                if (uVar13 == 2) goto LAB_0c6ac946;
              }
              else if ((int)(uint)*(ushort *)(pbVar12 + 0xc) <= iVar16 + 1) goto LAB_0c6ac8fc;
              iVar16 = iVar16 + 1;
              uVar13 = 1;
            } while( true );
          }
          FUN_0ca57f88(puStack_64);
        }
      }
    }
    puVar21 = (undefined4 *)puStack_70;
    puVar3 = puStack_60;
  } while (puVar14 != puVar15);
  goto LAB_0c6ac520;
LAB_0c6ac8fc:
  if (puVar3 == puStack_7c) goto LAB_0c6ac966;
  pcVar18 = pcVar18 + 1;
  if (uVar13 == 2) {
LAB_0c6ac946:
    FUN_0ca57f88(puStack_64);
    goto LAB_0c6ac950;
  }
  uVar13 = 1;
  goto LAB_0c6ac7c2;
LAB_0c6ac966:
  puVar14 = puStack_74;
  puVar15 = puStack_78;
  puVar6 = puStack_80;
  FUN_0ca57f88(puStack_64);
  puVar3 = puStack_60;
  if (puVar14 == puVar15) goto LAB_0c6ac520;
  puVar21 = (undefined4 *)puStack_70;
  if (uVar13 == 2) goto LAB_0c6ac950;
  goto LAB_0c6ac736;
LAB_0c6ac950:
  uVar13 = 2;
  puVar3 = puStack_60;
  goto LAB_0c6ac520;
}


