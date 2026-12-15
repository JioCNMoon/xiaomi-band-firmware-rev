// FUN_0c32a8ec @ 0xc32a8ec  (thumb)

byte * FUN_0c32a8ec(ushort *param_1,undefined4 *param_2,int param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined4 *puVar3;
  ushort *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 *puVar16;
  ushort *puVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 *puVar20;
  undefined4 uVar21;
  int iVar22;
  ushort *puVar23;
  ushort *puVar24;
  char in_ZR;
  
  puVar17 = (ushort *)((int)param_1 + param_3);
  puVar13 = (undefined4 *)(param_4 + (int)param_2);
  if (in_ZR == '\0') {
    if (param_3 != 0) {
      puVar3 = param_2;
      puVar24 = param_1;
      do {
        puVar4 = (ushort *)((int)puVar24 + 1);
        bVar1 = (byte)*puVar24;
        while( true ) {
          uVar15 = (uint)(bVar1 >> 4);
          if (uVar15 == 0xf) break;
          puVar14 = (undefined4 *)((int)puVar3 + uVar15);
          puVar23 = (ushort *)((int)puVar4 + uVar15);
          if ((puVar17 + -8 <= puVar4) || (puVar13 + -8 < puVar3)) goto LAB_0c32a9de;
          uVar21 = *(undefined4 *)(puVar4 + 2);
          uVar19 = *(undefined4 *)(puVar4 + 4);
          uVar5 = *(undefined4 *)(puVar4 + 6);
          *puVar3 = *(undefined4 *)puVar4;
          puVar3[1] = uVar21;
          puVar3[2] = uVar19;
          puVar3[3] = uVar5;
          puVar24 = puVar23 + 1;
          uVar6 = (uint)*puVar23;
          uVar18 = bVar1 & 0xf;
          puVar9 = (undefined4 *)((uVar15 - uVar6) + (int)puVar3);
          if (uVar18 == 0xf) goto LAB_0c32aae6;
          if (uVar6 < 8) {
            if (puVar9 < param_2) goto LAB_0c32aa02;
            uVar18 = uVar18 + 4;
            puVar3 = (undefined4 *)((int)puVar14 + uVar18);
            goto LAB_0c32aa1c;
          }
          if (puVar9 < param_2) goto LAB_0c32aa02;
          puVar3 = (undefined4 *)((int)puVar14 + uVar18 + 4);
          uVar5 = *puVar9;
          puVar14[1] = puVar9[1];
          *puVar14 = uVar5;
          uVar5 = puVar9[2];
          puVar14[3] = puVar9[3];
          puVar14[2] = uVar5;
          *(undefined2 *)(puVar14 + 4) = *(undefined2 *)(puVar9 + 4);
          puVar4 = (ushort *)((int)puVar23 + 3);
          bVar1 = (byte)*puVar24;
        }
        puVar24 = puVar4;
        if ((ushort *)((int)puVar17 + -0xf) <= puVar4) goto LAB_0c32aa02;
        iVar10 = 0;
        do {
          puVar4 = (ushort *)((int)puVar24 + 1);
          uVar2 = *puVar24;
          iVar10 = iVar10 + (uint)(byte)uVar2;
          puVar24 = puVar17 + -7;
          if ((puVar4 == puVar17 + -7) || (puVar24 = puVar4, iVar10 < 0)) goto LAB_0c32aa02;
        } while ((byte)uVar2 == 0xff);
        puVar14 = (undefined4 *)(iVar10 + 0xf + (int)puVar3);
        if ((puVar14 < puVar3) ||
           (puVar23 = (ushort *)(iVar10 + 0xf + (int)puVar4), puVar23 < puVar4)) goto LAB_0c32aa02;
LAB_0c32a9de:
        if ((puVar13 + -3 < puVar14) || (puVar17 + -4 < puVar23)) {
          puVar24 = puVar4;
          if ((puVar17 == puVar23) && (puVar14 <= puVar13)) {
            func_0x0c595c58();
            return (byte *)((int)puVar14 - (int)param_2);
          }
LAB_0c32aa02:
          return (byte *)((int)param_1 + (-1 - (int)puVar24));
        }
        do {
          uVar5 = *(undefined4 *)(puVar4 + 2);
          puVar9 = puVar3 + 2;
          *puVar3 = *(undefined4 *)puVar4;
          puVar3[1] = uVar5;
          puVar4 = puVar4 + 4;
          puVar3 = puVar9;
        } while (puVar9 < puVar14);
        puVar24 = puVar23 + 1;
        uVar6 = (uint)*puVar23;
        uVar18 = bVar1 & 0xf;
        puVar9 = (undefined4 *)((int)puVar14 - uVar6);
        if (uVar18 == 0xf) {
LAB_0c32aae6:
          iVar10 = 0;
          puVar4 = puVar24;
          do {
            puVar24 = (ushort *)((int)puVar4 + 1);
            uVar2 = *puVar4;
            iVar10 = iVar10 + (uint)(byte)uVar2;
            if ((puVar17 + -2 < puVar24) || (iVar10 < 0)) goto LAB_0c32aa02;
            puVar4 = puVar24;
          } while ((byte)uVar2 == 0xff);
          uVar18 = iVar10 + 0xf;
          if (CARRY4((uint)puVar14,uVar18)) goto LAB_0c32aa02;
        }
        uVar18 = uVar18 + 4;
        if (puVar9 < param_2) goto LAB_0c32aa02;
        puVar3 = (undefined4 *)((int)puVar14 + uVar18);
        if (uVar6 < 8) {
LAB_0c32aa1c:
          *(undefined1 *)puVar14 = 0;
          iVar22 = *(int *)(uVar6 * 4 + 0x2cd9f104);
          *(undefined1 *)((int)puVar14 + 1) = 0;
          iVar10 = *(int *)(uVar6 * 4 + 0x2cd9f0e4);
          *(undefined1 *)((int)puVar14 + 2) = 0;
          *(undefined1 *)((int)puVar14 + 3) = 0;
          puVar20 = (undefined4 *)((int)puVar9 + (iVar22 - iVar10));
          *(undefined1 *)puVar14 = *(undefined1 *)puVar9;
          *(undefined1 *)((int)puVar14 + 1) = *(undefined1 *)((int)puVar9 + 1);
          *(undefined1 *)((int)puVar14 + 2) = *(undefined1 *)((int)puVar9 + 2);
          *(undefined1 *)((int)puVar14 + 3) = *(undefined1 *)((int)puVar9 + 3);
          puVar7 = puVar14 + 2;
          puVar14[1] = *(undefined4 *)((int)puVar9 + iVar22);
          if (puVar3 <= puVar13 + -3) goto LAB_0c32ab40;
LAB_0c32aa68:
          puVar14 = (undefined4 *)((int)puVar13 + -7);
          if ((undefined4 *)((int)puVar13 + -5) < puVar3) goto LAB_0c32aa02;
          puVar9 = puVar7;
          puVar16 = puVar20;
          if (puVar7 < puVar14) {
            do {
              uVar5 = puVar16[1];
              puVar12 = puVar9 + 2;
              *puVar9 = *puVar16;
              puVar9[1] = uVar5;
              puVar9 = puVar12;
              puVar16 = puVar16 + 2;
            } while (puVar12 < puVar14);
            puVar20 = (undefined4 *)((int)puVar20 + ((int)puVar14 - (int)puVar7));
            puVar7 = puVar14;
          }
          if (puVar7 < puVar3) {
            uVar15 = (int)puVar3 - (int)puVar7;
            puVar11 = (undefined1 *)((int)puVar20 + 1);
            if ((uVar15 - 1 < 6) || ((uint)((int)puVar7 - (int)puVar11) < 3)) {
              puVar8 = (undefined1 *)((int)puVar7 + -1);
              while( true ) {
                puVar8 = puVar8 + 1;
                *puVar8 = puVar11[-1];
                if ((undefined1 *)(uVar15 + (int)puVar20) == puVar11) break;
                puVar11 = puVar11 + 1;
              }
            }
            else {
              uVar6 = uVar15 & 0xfffffffc;
              puVar14 = puVar20;
              puVar9 = puVar7;
              do {
                puVar16 = puVar14;
                puVar14 = puVar16 + 1;
                *puVar9 = *puVar16;
                puVar9 = puVar9 + 1;
              } while (puVar14 != (undefined4 *)((int)puVar20 + uVar6));
              if (((uVar15 != uVar6) &&
                  (*(undefined1 *)((int)puVar7 + (uVar15 & 0xfffffffc)) = *(undefined1 *)puVar14,
                  (undefined4 *)((int)puVar7 + uVar6 + 1) < puVar3)) &&
                 (*(undefined1 *)((int)puVar7 + uVar6 + 1) = *(undefined1 *)((int)puVar16 + 5),
                 (undefined4 *)((int)puVar7 + uVar6 + 2) < puVar3)) {
                *(undefined1 *)((int)puVar7 + uVar6 + 2) = *(undefined1 *)((int)puVar16 + 6);
              }
            }
          }
        }
        else {
          uVar5 = puVar9[1];
          *puVar14 = *puVar9;
          puVar14[1] = uVar5;
          puVar20 = puVar9 + 2;
          puVar7 = puVar14 + 2;
          if (puVar13 + -3 < puVar3) goto LAB_0c32aa68;
LAB_0c32ab40:
          uVar5 = puVar20[1];
          puVar14[2] = *puVar20;
          puVar7[1] = uVar5;
          if (0x10 < uVar18) {
            puVar14 = puVar14 + 4;
            do {
              uVar5 = puVar20[3];
              puVar9 = puVar14 + 2;
              *puVar14 = puVar20[2];
              puVar14[1] = uVar5;
              puVar14 = puVar9;
              puVar20 = puVar20 + 2;
            } while (puVar9 < puVar3);
          }
        }
      } while( true );
    }
  }
  else if (param_3 == 1) {
    uVar15 = (uint)(byte)*param_1;
    if (uVar15 != 0) {
      uVar15 = 1;
    }
    return (byte *)-uVar15;
  }
  return (byte *)0xffffffff;
}


