// FUN_0c2c2540 @ 0xc2c2540  (thumb)

uint FUN_0c2c2540(int param_1,uint *param_2,ushort *param_3)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  byte bVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  ushort *puVar13;
  int iVar14;
  byte *pbVar15;
  byte *pbVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uStack_48;
  uint uStack_40;
  uint uStack_30;
  
  bVar9 = (byte)param_2[2];
  if ((bVar9 & 3) != 2) {
    return 0;
  }
  uVar11 = (uint)*(ushort *)(param_1 + 0x278);
  uVar18 = (uint)*(ushort *)(param_1 + 0x276);
  cVar1 = *(char *)((int)param_2 + 9);
  iVar4 = 0x8000 - (uVar11 + uVar18);
  uVar20 = *param_2;
  uStack_30 = bVar9 & 4;
  uVar21 = uVar20;
  if (cVar1 == '\b') {
    iVar5 = *(int *)(param_1 + 0x1c0);
    if ((iVar5 == 0) || (iVar6 = *(int *)(param_1 + 0x1c4), iVar6 == 0)) {
      if (uVar20 == 0) goto LAB_0c2c2864;
      if ((bVar9 & 4) == 0) {
        pbVar15 = (byte *)((int)param_3 + -1);
        pbVar16 = pbVar15 + uVar20;
        iVar5 = (int)param_3 + 3;
        do {
          uVar21 = (uint)*(byte *)(iVar5 + -2);
          bVar9 = *(byte *)(iVar5 + -1);
          if ((uVar21 != *(byte *)(iVar5 + -3)) || (bVar9 != uVar21)) {
            uStack_30 = 1;
            bVar9 = (byte)((iVar4 * (uint)bVar9 + uVar11 * uVar21 + uVar18 * *(byte *)(iVar5 + -3))
                           * 0x200 >> 0x18);
          }
          pbVar15 = pbVar15 + 1;
          *pbVar15 = bVar9;
          iVar5 = iVar5 + 3;
        } while (pbVar16 != pbVar15);
      }
      else {
        uVar21 = 0;
        uStack_30 = 0;
        puVar13 = param_3 + 2;
        do {
          uVar22 = (uint)*(byte *)((int)puVar13 + -3);
          bVar9 = (byte)puVar13[-1];
          if ((uVar22 != (byte)puVar13[-2]) || (bVar9 != uVar22)) {
            uStack_30 = 1;
            bVar9 = (byte)((iVar4 * (uint)bVar9 + uVar11 * uVar22 + uVar18 * (byte)puVar13[-2]) *
                           0x200 >> 0x18);
          }
          *(byte *)(param_3 + uVar21) = bVar9;
          puVar8 = (undefined1 *)((int)puVar13 + -1);
          puVar13 = puVar13 + 2;
          *(undefined1 *)((int)param_3 + uVar21 * 2 + 1) = *puVar8;
          uVar21 = uVar21 + 1;
        } while (uVar20 != uVar21);
      }
    }
    else {
      if (uVar20 == 0) goto LAB_0c2c2864;
      if ((bVar9 & 4) == 0) {
        iVar14 = (int)param_3 + 1;
        iVar17 = iVar14 + uVar20;
        iVar12 = (int)param_3 + 3;
        do {
          bVar9 = *(byte *)(iVar12 + -3);
          uVar21 = (uint)bVar9;
          if ((*(byte *)(iVar12 + -2) == uVar21) && (*(byte *)(iVar12 + -1) == uVar21)) {
            if (*(int *)(param_1 + 0x1b8) != 0) {
              bVar9 = *(byte *)(*(int *)(param_1 + 0x1b8) + uVar21);
            }
          }
          else {
            uStack_30 = 1;
            bVar9 = *(byte *)(iVar5 + (iVar4 * (uint)*(byte *)(iVar6 + (uint)*(byte *)(iVar12 + -1))
                                       + uVar11 * *(byte *)(iVar6 + (uint)*(byte *)(iVar12 + -2)) +
                                         uVar18 * *(byte *)(iVar6 + uVar21) + 0x4000 >> 0xf));
          }
          *(byte *)(iVar14 + -1) = bVar9;
          iVar14 = iVar14 + 1;
          iVar12 = iVar12 + 3;
        } while (iVar14 != iVar17);
      }
      else {
        uVar21 = 0;
        puVar13 = param_3 + 2;
        uStack_30 = 0;
        puVar8 = (undefined1 *)((int)param_3 + 1);
        do {
          bVar9 = (byte)puVar13[-2];
          uVar22 = (uint)bVar9;
          if ((uVar22 == *(byte *)((int)puVar13 + -3)) && (uVar22 == (byte)puVar13[-1])) {
            if (*(int *)(param_1 + 0x1b8) != 0) {
              bVar9 = *(byte *)(*(int *)(param_1 + 0x1b8) + uVar22);
            }
          }
          else {
            uStack_30 = 1;
            bVar9 = *(byte *)(iVar5 + (iVar4 * (uint)*(byte *)(iVar6 + (uint)(byte)puVar13[-1]) +
                                       uVar18 * *(byte *)(iVar6 + uVar22) +
                                       uVar11 * *(byte *)(iVar6 + (uint)*(byte *)((int)puVar13 + -3)
                                                         ) + 0x4000 >> 0xf));
          }
          puVar8[-1] = bVar9;
          uVar21 = uVar21 + 1;
          *puVar8 = *(undefined1 *)((int)puVar13 + -1);
          puVar13 = puVar13 + 2;
          puVar8 = puVar8 + 2;
        } while (uVar20 != uVar21);
      }
    }
  }
  else {
    iVar5 = *(int *)(param_1 + 0x1cc);
    if ((iVar5 == 0) || (iVar6 = *(int *)(param_1 + 0x1c8), iVar6 == 0)) {
      if (uVar20 == 0) goto LAB_0c2c2864;
      if ((bVar9 & 4) == 0) {
        uVar21 = uStack_30;
        puVar13 = param_3 + 1;
        do {
          uVar22 = (uint)param_3[1];
          uVar2 = *param_3;
          uVar3 = param_3[2];
          if (uVar22 == uVar2) {
            if (uVar3 != uVar22) {
              uStack_30 = 1;
            }
          }
          else {
            uStack_30 = 1;
          }
          uVar21 = uVar21 + 1;
          uVar22 = iVar4 * ((uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8)) +
                   uVar11 * ((uVar22 & 0xff) << 8 | (uint)(param_3[1] >> 8)) +
                   uVar18 * ((uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8)) + 0x4000;
          param_3 = param_3 + 3;
          *(char *)((int)puVar13 + -1) = (char)(uVar22 >> 0xf);
          *(char *)(puVar13 + -1) = (char)(uVar22 * 2 >> 0x18);
          puVar13 = puVar13 + 1;
        } while (uVar21 != uVar20);
      }
      else {
        uVar21 = 0;
        uStack_30 = 0;
        puVar13 = param_3 + 2;
        do {
          uVar22 = (uint)*param_3;
          uVar2 = param_3[1];
          uVar3 = param_3[2];
          if (uVar22 == uVar2) {
            if (uVar22 != uVar3) {
              uStack_30 = 1;
            }
          }
          else {
            uStack_30 = 1;
          }
          uVar22 = iVar4 * ((uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8)) +
                   uVar18 * ((uVar22 & 0xff) << 8 | (uint)(*param_3 >> 8)) +
                   uVar11 * ((uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8)) + 0x4000;
          *(char *)((int)puVar13 + -3) = (char)(uVar22 >> 0xf);
          *(char *)(puVar13 + -2) = (char)(uVar22 * 2 >> 0x18);
          uVar21 = uVar21 + 1;
          *(char *)(puVar13 + -1) = (char)param_3[3];
          *(undefined1 *)((int)puVar13 + -1) = *(undefined1 *)((int)param_3 + 7);
          param_3 = param_3 + 4;
          puVar13 = puVar13 + 2;
        } while (uVar20 != uVar21);
      }
    }
    else {
      if (uVar20 == 0) goto LAB_0c2c2864;
      if ((bVar9 & 4) == 0) {
        puVar13 = param_3 + 1;
        uVar21 = uStack_30;
        uStack_48 = uStack_30;
        do {
          uVar23 = (uint)param_3[1];
          uVar3 = *param_3;
          uVar2 = param_3[2];
          uVar22 = (uint)(uVar3 >> 8);
          uVar7 = (uVar3 & 0xff) << 8 | uVar22;
          uVar19 = (uVar7 << 0x10) >> 0x18;
          if ((uVar23 == uVar3) && (uVar2 == uVar23)) {
            if (*(int *)(param_1 + 0x1bc) != 0) {
              uVar2 = *(ushort *)
                       (*(int *)(*(int *)(param_1 + 0x1bc) +
                                ((int)uVar22 >> (*(uint *)(param_1 + 0x1b0) & 0xff)) * 4) +
                       uVar19 * 2);
              uVar7 = (uint)uVar2;
              uVar19 = (uint)(uVar2 >> 8);
            }
          }
          else {
            uVar7 = *(uint *)(param_1 + 0x1b0);
            iVar12 = iVar4 * (uint)*(ushort *)
                                    (*(int *)(iVar5 + ((int)(uint)(uVar2 >> 8) >> (uVar7 & 0xff)) *
                                                      4) + (uVar2 & 0xff) * 2) +
                     uVar11 * *(ushort *)
                               (*(int *)(iVar5 + ((int)(uint)(param_3[1] >> 8) >> (uVar7 & 0xff)) *
                                                 4) + (uVar23 & 0xff) * 2) +
                     uVar18 * *(ushort *)
                               (*(int *)(iVar5 + ((int)uVar22 >> (uVar7 & 0xff)) * 4) + uVar19 * 2)
                     + 0x4000;
            uStack_48 = 1;
            uVar2 = *(ushort *)
                     (*(int *)(iVar6 + ((int)((uint)(iVar12 * 0x200) >> 0x18) >> (uVar7 & 0xff)) * 4
                              ) + ((uint)(iVar12 * 2) >> 0x18) * 2);
            uVar7 = (uint)uVar2;
            uVar19 = (uint)(uVar2 >> 8);
          }
          uVar21 = uVar21 + 1;
          *(char *)(puVar13 + -1) = (char)uVar19;
          *(char *)((int)puVar13 + -1) = (char)uVar7;
          param_3 = param_3 + 3;
          puVar13 = puVar13 + 1;
          uStack_30 = uStack_48;
        } while (uVar20 != uVar21);
      }
      else {
        uVar21 = 0;
        uStack_40 = 0;
        puVar13 = param_3 + 2;
        do {
          uVar23 = (uint)*param_3;
          uVar2 = param_3[1];
          uVar3 = param_3[2];
          uVar22 = (uint)(*param_3 >> 8);
          uVar7 = (uVar23 & 0xff) << 8 | uVar22;
          uVar19 = (uVar7 << 0x10) >> 0x18;
          if ((uVar23 == uVar2) && (uVar23 == uVar3)) {
            if (*(int *)(param_1 + 0x1bc) != 0) {
              uVar2 = *(ushort *)
                       (*(int *)(*(int *)(param_1 + 0x1bc) +
                                ((int)uVar22 >> (*(uint *)(param_1 + 0x1b0) & 0xff)) * 4) +
                       uVar19 * 2);
              uVar7 = (uint)uVar2;
              uVar19 = (uint)(uVar2 >> 8);
            }
          }
          else {
            uStack_40 = 1;
            uVar7 = *(uint *)(param_1 + 0x1b0);
            iVar12 = iVar4 * (uint)*(ushort *)
                                    (*(int *)(iVar5 + ((int)(uint)(byte)(uVar3 >> 8) >>
                                                      (uVar7 & 0xff)) * 4) + (uVar3 & 0xff) * 2) +
                     uVar11 * *(ushort *)
                               (*(int *)(iVar5 + ((int)(uint)(byte)(uVar2 >> 8) >> (uVar7 & 0xff)) *
                                                 4) + (uVar2 & 0xff) * 2) +
                     uVar18 * *(ushort *)
                               (*(int *)(iVar5 + ((int)uVar22 >> (uVar7 & 0xff)) * 4) + uVar19 * 2)
                     + 0x4000;
            uVar2 = *(ushort *)
                     (*(int *)(iVar6 + ((int)((uint)(iVar12 * 0x200) >> 0x18) >> (uVar7 & 0xff)) * 4
                              ) + ((uint)(iVar12 * 2) >> 0x18) * 2);
            uVar7 = (uint)uVar2;
            uVar19 = (uint)(uVar2 >> 8);
          }
          *(char *)(puVar13 + -2) = (char)uVar19;
          *(char *)((int)puVar13 + -3) = (char)uVar7;
          *(char *)(puVar13 + -1) = (char)param_3[3];
          uVar21 = uVar21 + 1;
          *(undefined1 *)((int)puVar13 + -1) = *(undefined1 *)((int)param_3 + 7);
          puVar13 = puVar13 + 2;
          uStack_30 = uStack_40;
          param_3 = param_3 + 4;
        } while (uVar20 != uVar21);
      }
    }
  }
  bVar9 = (byte)param_2[2];
  cVar1 = *(char *)((int)param_2 + 9);
  uVar21 = uStack_30;
LAB_0c2c2864:
  bVar10 = (*(char *)((int)param_2 + 10) + -2) * cVar1;
  *(char *)((int)param_2 + 10) = *(char *)((int)param_2 + 10) + -2;
  *(byte *)(param_2 + 2) = bVar9 & 0xfd;
  *(byte *)((int)param_2 + 0xb) = bVar10;
  if (bVar10 < 8) {
    uVar20 = uVar20 * bVar10 + 7 >> 3;
  }
  else {
    uVar20 = uVar20 * (bVar10 >> 3);
  }
  param_2[1] = uVar20;
  return uVar21;
}


