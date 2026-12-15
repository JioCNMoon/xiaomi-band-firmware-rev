// FUN_0c5239c0 @ 0xc5239c0  (thumb)

uint * FUN_0c5239c0(int *param_1,uint *param_2)

{
  ushort uVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  byte *pbVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  byte **ppbVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  undefined8 uVar18;
  byte *pbStack_58;
  undefined4 uStack_54;
  byte *pbStack_50;
  undefined2 uStack_4c;
  ushort uStack_4a;
  int *piStack_44;
  uint *puStack_40;
  uint *puStack_3c;
  undefined1 *puStack_38;
  uint auStack_28 [2];
  uint *puStack_20;
  undefined2 uStack_1c;
  ushort uStack_1a;
  
  auStack_28[0] = (uint)(byte)*param_2;
  puVar15 = param_2;
  if (auStack_28[0] != 0) {
    do {
      puVar15 = (uint *)((int)puVar15 + 1);
    } while (*(byte *)puVar15 != 0);
    auStack_28[0] = (int)puVar15 - (int)param_2;
  }
  puVar15 = (uint *)0x405;
  uStack_1c = 0;
  auStack_28[1] = 0;
  uStack_1a = 0x405;
  puStack_20 = param_2;
  if (*(short *)((int)param_1 + 0xe) != 3) {
LAB_0c523a8a:
    FUN_0ca3dfe4(0x2cc09220,0x483);
LAB_0c523a94:
    puVar16 = (uint *)param_1[2];
    iVar2 = *param_1;
LAB_0c523a98:
    puVar15 = (uint *)((int)puVar15 - (int)(puVar16 + iVar2 * 8));
    if (puVar15 != (uint *)0x0) {
      puVar15 = (uint *)0x1;
    }
    return puVar15;
  }
  puVar16 = (uint *)param_1[2];
  iVar2 = *param_1;
  puVar15 = puVar16;
LAB_0c5239f4:
  if (puVar15 == puVar16 + iVar2 * 8) goto LAB_0c523a98;
  if ((uStack_1a & 0x400) == 0) {
    FUN_0ca3dfe4(0x2cc09220,0x7c9);
  }
  else {
    uVar1 = *(ushort *)((int)puVar15 + 0xe);
    if ((uVar1 & 0x400) != 0) {
      uVar9 = uStack_1a & 0x1000;
      if ((uStack_1a & 0x1000) == 0) {
        uVar11 = auStack_28[0];
        if ((int)((uint)uVar1 << 0x13) < 0) goto LAB_0c523a1c;
        puVar10 = puStack_20;
        if (auStack_28[0] == *puVar15) goto LAB_0c523a32;
      }
      else {
        uVar11 = 0xd - uStack_1c._1_1_;
        if ((int)((uint)uVar1 << 0x13) < 0) {
LAB_0c523a1c:
          puVar6 = puVar15;
          if (0xd - *(byte *)((int)puVar15 + 0xd) == uVar11) {
            while( true ) {
              puVar10 = auStack_28;
              puVar15 = puVar6;
              if (uVar9 == 0) {
                puVar10 = puStack_20;
              }
LAB_0c523a34:
              if (puVar10 == puVar6) goto LAB_0c523a98;
              pbVar3 = (byte *)FUN_0ca4ed90(puVar10);
              uVar9 = (uint)*(ushort *)((int)param_1 + 0xe);
              if (pbVar3 == (byte *)0x0) break;
              puVar6 = puVar15 + 8;
              if (uVar9 == 3) goto code_r0x0c523a4c;
              iVar2 = FUN_0ca3dfe4(0x2cc09220,0x43d,0);
            }
            if (uVar9 == 3) goto LAB_0c523a94;
            uVar18 = FUN_0ca3dfe4(0x2cc09220,0x437);
            piVar7 = (int *)((ulonglong)uVar18 >> 0x20);
            puVar10 = (uint *)uVar18;
            pbStack_58 = (byte *)(uint)*pbVar3;
            pbVar13 = pbVar3;
            if (pbStack_58 != (byte *)0x0) {
              do {
                pbVar13 = pbVar13 + 1;
              } while (*pbVar13 != 0);
              pbStack_58 = pbVar13 + -(int)pbVar3;
            }
            uStack_4c = 0;
            uStack_54 = 0;
            uStack_4a = 0x405;
            pbVar13 = pbStack_58;
            pbStack_50 = pbVar3;
            piStack_44 = param_1;
            puStack_40 = puVar15;
            puStack_3c = puVar16;
            puStack_38 = (undefined1 *)auStack_28;
            if (*(short *)((int)piVar7 + 0xe) != 3) {
LAB_0c523b9c:
              FUN_0ca3dfe4(0x2cc09220,0x483);
LAB_0c523ba6:
              pbVar4 = (byte *)piVar7[2];
              iVar2 = *piVar7;
LAB_0c523bac:
              if (pbVar13 == pbVar4 + iVar2 * 0x20) {
LAB_0c523bea:
                *(undefined2 *)puVar10 = 0;
                return puVar10;
              }
              iVar2 = FUN_0c384214(piVar7,pbVar3);
              if ((int)((uint)*(ushort *)(iVar2 + 0xe) << 0x15) < 0) {
                if (-1 < (int)((uint)*(ushort *)(iVar2 + 0xe) << 0x13)) {
                  iVar2 = *(int *)(iVar2 + 8);
                }
                uVar9 = func_0x0c5975d8(iVar2);
                if (uVar9 < 0xb) {
                  uVar11 = (int)puVar10 + 1;
                  *(char *)puVar10 = (char)(uVar9 << 1);
                  if (uVar9 == 0) goto LAB_0c523c18;
                }
                else {
                  uVar17 = uVar9 + 0x10 & 0xfffffff0;
                  uVar11 = FUN_0c9c1e5c(uVar17);
                  *puVar10 = uVar17 | 1;
                  puVar10[1] = uVar9;
                  puVar10[2] = uVar11;
                }
                uVar11 = func_0x0c595c58(uVar11,iVar2,uVar9);
LAB_0c523c18:
                *(undefined1 *)(uVar11 + uVar9) = 0;
                return puVar10;
              }
              if (uVar9 == 0) goto LAB_0c523bea;
              pbVar3 = (byte *)func_0x0c5975d8(uVar9);
              pbVar13 = pbVar3;
              if ((byte *)0xa < pbVar3) goto LAB_0c523c2e;
              uVar11 = (int)puVar10 + 1;
              *(char *)puVar10 = (char)((int)pbVar3 << 1);
              if (pbVar3 == (byte *)0x0) goto LAB_0c523bde;
LAB_0c523c4a:
              uVar11 = func_0x0c595c58(uVar11,uVar9,pbVar3);
LAB_0c523bde:
              pbVar3[uVar11] = 0;
              return puVar10;
            }
            pbVar4 = (byte *)piVar7[2];
            iVar2 = *piVar7;
            pbVar13 = pbVar4;
            puStack_38 = (undefined1 *)auStack_28;
LAB_0c523b04:
            do {
              if (pbVar13 == pbVar4 + iVar2 * 0x20) goto LAB_0c523bac;
              if ((uStack_4a & 0x400) == 0) {
                FUN_0ca3dfe4(0x2cc09220,0x7c9);
LAB_0c523b92:
                FUN_0ca3dfe4(0x2cc09220,0x7ca);
                goto LAB_0c523b9c;
              }
              uVar1 = *(ushort *)(pbVar13 + 0xe);
              if ((uVar1 & 0x400) == 0) goto LAB_0c523b92;
              uVar11 = uStack_4a & 0x1000;
              if ((uStack_4a & 0x1000) != 0) {
                pbVar8 = (byte *)(0xd - (uint)uStack_4c._1_1_);
                if ((int)((uint)uVar1 << 0x13) < 0) goto LAB_0c523b2c;
                ppbVar12 = &pbStack_58;
                if ((byte *)(0xd - (uint)uStack_4c._1_1_) == *(byte **)pbVar13) goto LAB_0c523b42;
LAB_0c523b36:
                pbVar13 = pbVar13 + 0x20;
                goto LAB_0c523b04;
              }
              pbVar8 = pbStack_58;
              if ((int)((uint)uVar1 << 0x13) < 0) {
LAB_0c523b2c:
                pbVar14 = pbVar13;
                if ((byte *)(0xd - (uint)pbVar13[0xd]) == pbVar8) goto LAB_0c523b80;
                goto LAB_0c523b36;
              }
              ppbVar12 = (byte **)pbStack_50;
              if (pbStack_58 != *(byte **)pbVar13) goto LAB_0c523b36;
LAB_0c523b42:
              pbVar14 = *(byte **)(pbVar13 + 8);
LAB_0c523b44:
              if (ppbVar12 == (byte **)pbVar14) goto LAB_0c523bac;
              iVar5 = FUN_0ca4ed90(ppbVar12);
              uVar11 = (uint)*(ushort *)((int)piVar7 + 0xe);
              if (iVar5 == 0) {
                if (uVar11 == 3) goto LAB_0c523ba6;
                pbVar3 = (byte *)FUN_0ca3dfe4(0x2cc09220,0x437,0);
LAB_0c523c2e:
                uVar11 = FUN_0c9c1e5c((uint)(pbVar3 + 0x10) & 0xfffffff0);
                *puVar10 = (uint)(pbVar3 + 0x10) & 0xfffffff0 | 1;
                puVar10[1] = (uint)pbVar13;
                puVar10[2] = uVar11;
                pbVar3 = pbVar13;
                goto LAB_0c523c4a;
              }
              pbVar14 = pbVar13 + 0x20;
              if (uVar11 != 3) {
                pbVar4 = (byte *)FUN_0ca3dfe4(0x2cc09220,0x43d,0);
LAB_0c523b80:
                ppbVar12 = &pbStack_58;
                pbVar13 = pbVar14;
                if (uVar11 == 0) {
                  ppbVar12 = (byte **)pbStack_50;
                }
                goto LAB_0c523b44;
              }
              pbVar4 = (byte *)piVar7[2];
              iVar2 = *piVar7;
              pbVar13 = pbVar14;
            } while( true );
          }
        }
        else {
          puVar10 = auStack_28;
          if (*puVar15 == 0xd - uStack_1c._1_1_) {
LAB_0c523a32:
            puVar6 = (uint *)puVar15[2];
            goto LAB_0c523a34;
          }
        }
      }
      puVar15 = puVar15 + 8;
      goto LAB_0c5239f4;
    }
  }
  FUN_0ca3dfe4(0x2cc09220,0x7ca);
  goto LAB_0c523a8a;
code_r0x0c523a4c:
  puVar16 = (uint *)param_1[2];
  iVar2 = *param_1;
  puVar15 = puVar6;
  goto LAB_0c5239f4;
}


