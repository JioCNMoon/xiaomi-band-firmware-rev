// FUN_0c2f010e @ 0xc2f010e  (thumb)

undefined4 FUN_0c2f010e(undefined4 param_1,int param_2,uint param_3)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined1 *puVar10;
  uint uVar11;
  ushort uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  undefined1 *puVar18;
  uint uVar19;
  int unaff_r7;
  byte *pbVar20;
  int iVar21;
  int unaff_r11;
  
  uVar13 = (*(ushort *)(param_2 + 2) & 0xff) << 8 | (uint)(*(ushort *)(param_2 + 2) >> 8);
  *(uint *)(unaff_r7 + 0xc) = uVar13;
  if (param_3 < param_2 + uVar13) {
    if (*(char *)(unaff_r11 + 0x74) != '\0') {
      FUN_0c2db548();
    }
    *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r11 + 0x70) - *(int *)(unaff_r7 + 0x20);
  }
  if (*(uint *)(unaff_r7 + 0xc) < 0x10) {
    FUN_0c2db548();
    uVar12 = *(ushort *)(*(int *)(unaff_r7 + 0x20) + 6);
    uVar12 = (ushort)((uVar12 & 0xff) << 8) | uVar12 >> 8;
    uVar13 = (uint)uVar12;
    if (1 < *(byte *)(unaff_r11 + 0x74)) goto LAB_0c2f0148;
    *(uint *)(unaff_r7 + 0x34) = (uint)(uVar12 >> 1);
LAB_0c2f03c2:
    FUN_0c2db548();
  }
  else {
    uVar12 = *(ushort *)(*(int *)(unaff_r7 + 0x20) + 6);
    uVar13 = (uVar12 & 0xff) << 8 | (uint)(uVar12 >> 8);
    uVar12 = (ushort)uVar13;
    if (1 < *(byte *)(unaff_r11 + 0x74)) {
LAB_0c2f0148:
      if ((int)(short)uVar12 << 0x1f < 0) {
        FUN_0c2db548();
      }
    }
    *(uint *)(unaff_r7 + 0x34) = uVar13 >> 1;
    if (*(uint *)(unaff_r7 + 0xc) < ((uVar13 >> 1) + 2) * 8) goto LAB_0c2f03c2;
  }
  if (*(byte *)(unaff_r11 + 0x74) < 2) goto LAB_0c2f01a0;
  iVar9 = *(int *)(unaff_r7 + 0x20);
  uVar17 = (uint)(*(ushort *)(iVar9 + 8) >> 8);
  uVar11 = (*(ushort *)(iVar9 + 8) & 0xff) << 8;
  uVar16 = uVar11 | uVar17;
  uVar19 = (*(ushort *)(iVar9 + 0xc) & 0xff) << 8 | (uint)(*(ushort *)(iVar9 + 0xc) >> 8);
  uVar12 = *(ushort *)(iVar9 + 10);
  if ((int)((uVar19 | uVar16) << 0x1f) < 0) {
    FUN_0c2db548();
    uVar14 = *(uint *)(unaff_r7 + 0x34);
    if (uVar16 >> 1 <= uVar14) goto LAB_0c2f018e;
  }
  else {
    uVar14 = *(uint *)(unaff_r7 + 0x34);
    if (uVar16 >> 1 <= uVar14) {
LAB_0c2f018e:
      if (((uVar14 <= (uVar11 | uVar17 & 0xfffffffe)) && ((uVar16 >> 1) + (uVar19 >> 1) == uVar14))
         && (1 << (uint)(uVar12 >> 8) == uVar16 >> 1)) goto LAB_0c2f01a0;
    }
  }
  FUN_0c2db548();
LAB_0c2f01a0:
  iVar7 = *(int *)(unaff_r7 + 0x20) + (*(int *)(unaff_r7 + 0x34) + 8) * 2;
  uVar13 = uVar13 & 0xfffffffe;
  bVar1 = *(byte *)(unaff_r11 + 0x74);
  iVar9 = *(int *)(unaff_r7 + 0x20) + 0xe;
  *(int *)(unaff_r7 + 0x3c) = iVar7;
  puVar10 = (undefined1 *)(iVar7 + uVar13 * 2);
  *(int *)(unaff_r7 + 0x38) = iVar9;
  *(undefined1 **)(unaff_r7 + 8) = puVar10 + uVar13;
  if ((bVar1 < 2) || (*(short *)(iVar9 + (*(int *)(unaff_r7 + 0x34) + -1) * 2) == -1)) {
    iVar9 = *(int *)(unaff_r7 + 0x34);
  }
  else {
    *(undefined1 **)(unaff_r7 + 0x30) = puVar10;
    FUN_0c2db548();
    iVar9 = *(int *)(unaff_r7 + 0x34);
    puVar10 = *(undefined1 **)(unaff_r7 + 0x30);
  }
  if (iVar9 == 0) {
    return 0;
  }
  iVar21 = 0;
  *(int *)(unaff_r7 + 4) = iVar9 + -1;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  uVar17 = 0;
  uVar11 = 0;
  pbVar20 = (byte *)(iVar7 + uVar13);
  do {
    puVar8 = *(undefined1 **)(unaff_r7 + 0x3c);
    uVar3 = *puVar8;
    puVar18 = *(undefined1 **)(unaff_r7 + 0x38);
    *(undefined1 **)(unaff_r7 + 0x3c) = puVar8 + 2;
    uVar4 = *puVar18;
    uVar5 = puVar8[1];
    uVar13 = (uint)CONCAT11(uVar3,uVar5);
    uVar6 = puVar18[1];
    uVar16 = (uint)CONCAT11(uVar4,uVar6);
    *(undefined1 **)(unaff_r7 + 0x38) = puVar18 + 2;
    bVar1 = *pbVar20;
    *(int *)(unaff_r7 + 0x28) = (int)(short)CONCAT11(uVar3,uVar5);
    *(int *)(unaff_r7 + 0x24) = (int)(short)CONCAT11(uVar4,uVar6);
    puVar8 = puVar10 + 2;
    uVar3 = *puVar10;
    *(uint *)(unaff_r7 + 0x30) = (uint)bVar1;
    uVar19 = (uint)CONCAT11(uVar3,puVar10[1]);
    *(uint *)(unaff_r7 + 0x2c) = (uint)pbVar20[1];
    if (uVar16 < uVar13) {
      *(uint *)(unaff_r7 + 0x14) = uVar11;
      *(undefined1 **)(unaff_r7 + 0x18) = puVar10;
      *(int *)(unaff_r7 + 0x1c) = unaff_r11;
      FUN_0c2db548();
      uVar11 = *(uint *)(unaff_r7 + 0x14);
      puVar10 = *(undefined1 **)(unaff_r7 + 0x18);
      unaff_r11 = *(int *)(unaff_r7 + 0x1c);
    }
    if ((uVar13 <= uVar17) && (iVar21 != 0)) {
      if (*(char *)(unaff_r11 + 0x74) == '\0') {
        if ((uVar13 < uVar11) || (uVar16 < uVar17)) {
          *(uint *)(unaff_r7 + 0x10) = *(uint *)(unaff_r7 + 0x10) | 1;
        }
        else {
          *(uint *)(unaff_r7 + 0x10) = *(uint *)(unaff_r7 + 0x10) | 2;
        }
      }
      else {
        *(undefined1 **)(unaff_r7 + 0x18) = puVar10;
        *(int *)(unaff_r7 + 0x1c) = unaff_r11;
        FUN_0c2db548();
        puVar10 = *(undefined1 **)(unaff_r7 + 0x18);
        unaff_r11 = *(int *)(unaff_r7 + 0x1c);
      }
    }
    if (uVar19 != 0) {
      if (uVar19 == 0xffff) {
        if (((1 < *(byte *)(unaff_r11 + 0x74)) || (*(int *)(unaff_r7 + 0x34) + -1 != iVar21)) ||
           ((*(uint *)(unaff_r7 + 0x28) & *(uint *)(unaff_r7 + 0x24)) != 0xffffffff)) {
          *(int *)(unaff_r7 + 0x30) = unaff_r11;
          FUN_0c2db548();
          unaff_r11 = *(int *)(unaff_r7 + 0x30);
        }
      }
      else {
        puVar10 = puVar10 + uVar19;
        if (*(char *)(unaff_r11 + 0x74) == '\0') {
          if ((*(int *)(unaff_r7 + 4) != iVar21) ||
             ((*(uint *)(unaff_r7 + 0x28) & *(uint *)(unaff_r7 + 0x24)) != 0xffffffff)) {
            if ((puVar10 < *(undefined1 **)(unaff_r7 + 8)) ||
               (*(undefined1 **)(unaff_r11 + 0x70) < puVar10 + ((uVar16 + 1) - uVar13) * 2))
            goto LAB_0c2f02d4;
            goto LAB_0c2f0298;
          }
        }
        else {
          if ((puVar10 < *(undefined1 **)(unaff_r7 + 8)) ||
             ((undefined1 *)(*(int *)(unaff_r7 + 0x20) + *(int *)(unaff_r7 + 0xc)) <
              puVar10 + ((uVar16 + 1) - uVar13) * 2)) {
LAB_0c2f02d4:
            *(int *)(unaff_r7 + 0x28) = unaff_r11;
            FUN_0c2db548();
            unaff_r11 = *(int *)(unaff_r7 + 0x28);
            cVar2 = *(char *)(unaff_r11 + 0x74);
          }
          else {
LAB_0c2f0298:
            cVar2 = *(char *)(unaff_r11 + 0x74);
          }
          if ((cVar2 != '\0') && (uVar13 < uVar16)) {
            uVar15 = *(undefined4 *)(unaff_r7 + 0x2c);
            iVar9 = *(int *)(unaff_r7 + 0x30);
            *(undefined1 **)(unaff_r7 + 0x2c) = puVar8;
            *(uint *)(unaff_r7 + 0x30) = uVar13;
            do {
              while( true ) {
                if ((CONCAT11(*puVar10,puVar10[1]) == 0) ||
                   ((uint)(ushort)(CONCAT11(*puVar10,puVar10[1]) +
                                  ((ushort)uVar15 | (ushort)(iVar9 << 8))) <
                    *(uint *)(unaff_r11 + 0x7c))) break;
                uVar13 = uVar13 + 1;
                FUN_0c2db548(unaff_r11,0x10);
                puVar10 = puVar10 + 2;
                if (uVar16 <= uVar13) goto LAB_0c2f0332;
              }
              uVar13 = uVar13 + 1;
              puVar10 = puVar10 + 2;
            } while (uVar13 < uVar16);
LAB_0c2f0332:
            puVar8 = *(undefined1 **)(unaff_r7 + 0x2c);
            uVar13 = *(uint *)(unaff_r7 + 0x30);
          }
        }
      }
    }
    iVar21 = iVar21 + 1;
    uVar17 = uVar16;
    puVar10 = puVar8;
    uVar11 = uVar13;
    pbVar20 = pbVar20 + 2;
    if (iVar21 == *(int *)(unaff_r7 + 0x34)) {
      return *(undefined4 *)(unaff_r7 + 0x10);
    }
  } while( true );
}


