// FUN_0ca09970 @ 0xca09970  (thumb)

int FUN_0ca09970(int *param_1)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int iVar16;
  uint uVar17;
  undefined8 uVar18;
  
  iVar10 = *param_1;
  iVar16 = param_1[0xe];
  iVar13 = param_1[0xf];
  puVar12 = *(undefined4 **)(iVar10 + 0x14);
  if (iVar13 != *(int *)(iVar10 + 0x5c) || iVar16 != *(int *)(iVar10 + 0x58)) {
    uVar2 = *(undefined1 *)(iVar10 + 1);
    if (*(char *)(iVar10 + 3) != '\0') {
      iVar4 = FUN_0ca076d0(uVar2,iVar10 + 0x60,*(int *)(iVar10 + 0x58),*(int *)(iVar10 + 0x5c),1);
      if (iVar4 != 0) {
        return 1;
      }
      uVar6 = *(uint *)(iVar10 + 0x58);
      uVar17 = *(uint *)(iVar10 + 0x24);
      uVar11 = *(int *)(iVar10 + 0x5c) - *(int *)(iVar10 + 0x34);
      uVar9 = (uint)(uVar6 < *(uint *)(iVar10 + 0x30));
      *(undefined1 *)(iVar10 + 3) = 0;
      uVar2 = *(undefined1 *)(iVar10 + 1);
      if ((uVar11 == uVar9 && (uint)(uVar17 <= uVar6 - *(uint *)(iVar10 + 0x30)) <= uVar11 - uVar9)
         && (*(char *)(iVar10 + 2) == '\x02')) {
        FUN_0ca076d0(uVar2,iVar10 + 0x60,uVar6 + uVar17,
                     *(int *)(iVar10 + 0x5c) + (uint)CARRY4(uVar6,uVar17),1);
        uVar2 = *(undefined1 *)(iVar10 + 1);
      }
    }
    iVar4 = FUN_0ca07658(uVar2,iVar10 + 0x60,iVar16,iVar13,1);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar10 + 0x58) = 0xffffffff;
      *(undefined4 *)(iVar10 + 0x5c) = 0xffffffff;
      return 1;
    }
    *(int *)(iVar10 + 0x58) = iVar16;
    *(int *)(iVar10 + 0x5c) = iVar13;
  }
  pcVar8 = (char *)param_1[0x10];
  if (*pcVar8 == -0x7b) {
    uVar3 = *(undefined4 *)(pcVar8 + 4);
    uVar5 = *(undefined4 *)(pcVar8 + 8);
    uVar7 = *(undefined4 *)(pcVar8 + 0xc);
    *puVar12 = *(undefined4 *)pcVar8;
    puVar12[1] = uVar3;
    puVar12[2] = uVar5;
    puVar12[3] = uVar7;
    uVar3 = *(undefined4 *)(pcVar8 + 0x14);
    uVar5 = *(undefined4 *)(pcVar8 + 0x18);
    uVar7 = *(undefined4 *)(pcVar8 + 0x1c);
    puVar12[4] = *(undefined4 *)(pcVar8 + 0x10);
    puVar12[5] = uVar3;
    iVar10 = *(byte *)((int)puVar12 + 1) + 1;
    uVar11 = iVar10 * 0x20;
    puVar12[6] = uVar5;
    puVar12[7] = uVar7;
    if (uVar11 - 0x60 < 0x201) {
      uVar18 = FUN_0ca09870(param_1,0);
      iVar13 = (int)uVar18;
      if (iVar13 != 4) {
        if (iVar13 != 0) {
          return iVar13;
        }
        iVar13 = FUN_0ca07b30(*param_1,(int)((ulonglong)uVar18 >> 0x20),param_1[0xe],param_1[0xf]);
        if (iVar13 != 0) {
          return iVar13;
        }
        pcVar8 = (char *)param_1[0x10];
        if (*pcVar8 == -0x40) {
          uVar7 = *(undefined4 *)(pcVar8 + 4);
          uVar3 = *(undefined4 *)(pcVar8 + 8);
          uVar5 = *(undefined4 *)(pcVar8 + 0xc);
          puVar12[8] = *(undefined4 *)pcVar8;
          puVar12[0xb] = uVar5;
          puVar12[9] = uVar7;
          puVar12[10] = uVar3;
          uVar7 = *(undefined4 *)(pcVar8 + 0x14);
          uVar3 = *(undefined4 *)(pcVar8 + 0x18);
          uVar5 = *(undefined4 *)(pcVar8 + 0x1c);
          puVar12[0xc] = *(undefined4 *)(pcVar8 + 0x10);
          puVar12[0xd] = uVar7;
          puVar12[0xe] = uVar3;
          puVar12[0xf] = uVar5;
          if ((*(byte *)((int)puVar12 + 0x23) + 0x2c) / 0xf << 5 <= uVar11) {
            puVar15 = puVar12 + 0x10;
            while( true ) {
              uVar18 = FUN_0ca09870(param_1,0);
              iVar13 = (int)uVar18;
              if (iVar13 == 4) break;
              if (iVar13 != 0) {
                return iVar13;
              }
              iVar13 = FUN_0ca07b30(*param_1,(int)((ulonglong)uVar18 >> 0x20),param_1[0xe],
                                    param_1[0xf]);
              if (iVar13 != 0) {
                return iVar13;
              }
              pcVar8 = (char *)param_1[0x10];
              if (*pcVar8 != -0x3f) {
                return 2;
              }
              uVar7 = *(undefined4 *)(pcVar8 + 4);
              uVar3 = *(undefined4 *)(pcVar8 + 8);
              uVar5 = *(undefined4 *)(pcVar8 + 0xc);
              *puVar15 = *(undefined4 *)pcVar8;
              puVar15[1] = uVar7;
              puVar15[2] = uVar3;
              puVar15[3] = uVar5;
              uVar7 = *(undefined4 *)(pcVar8 + 0x14);
              uVar3 = *(undefined4 *)(pcVar8 + 0x18);
              uVar5 = *(undefined4 *)(pcVar8 + 0x1c);
              puVar14 = puVar15 + 8;
              puVar15[4] = *(undefined4 *)(pcVar8 + 0x10);
              puVar15[5] = uVar7;
              puVar15[6] = uVar3;
              puVar15[7] = uVar5;
              puVar15 = puVar14;
              if (puVar12 + iVar10 * 8 == puVar14) {
                uVar6 = (*(byte *)((int)puVar12 + 1) + 1) * 0x20;
                uVar11 = 0;
                uVar9 = 0;
                do {
                  if (uVar9 == 2) {
                    uVar9 = 5;
                    uVar11 = (uint)*(byte *)(puVar12 + 1) + ((uVar11 & 1) << 0xf | uVar11 >> 1) &
                             0xffff;
                  }
                  pbVar1 = (byte *)((int)puVar12 + uVar9);
                  uVar9 = uVar9 + 1;
                  uVar11 = (uint)*pbVar1 + ((uVar11 & 1) << 0xf | uVar11 >> 1) & 0xffff;
                } while (uVar9 <= uVar6 && uVar6 - uVar9 != 0);
                iVar10 = *(ushort *)((int)puVar12 + 2) - uVar11;
                if (iVar10 != 0) {
                  iVar10 = 1;
                }
                return iVar10 << 1;
              }
            }
          }
        }
      }
    }
  }
  return 2;
}


