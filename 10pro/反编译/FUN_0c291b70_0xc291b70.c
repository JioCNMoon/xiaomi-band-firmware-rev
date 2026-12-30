// FUN_0c291b70 @ 0xc291b70  (thumb)

int FUN_0c291b70(int param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint *puVar20;
  byte *pbVar21;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  int aiStack_2c [2];
  
  iVar13 = *(int *)(param_3 + 0x58);
  iVar8 = *(int *)(param_4 + 100);
  if (iVar13 == 0) {
    *(int *)(param_3 + 100) = iVar8;
    *(undefined4 *)(param_3 + 0x68) = *(undefined4 *)(param_4 + 0x68);
    iVar13 = *(int *)(param_4 + 0x50);
    *(int *)(param_3 + 0x50) = iVar13;
    iVar8 = *(int *)(param_4 + 0x4c);
    iVar13 = iVar13 * 4;
    iVar18 = iVar8 * iVar13;
    *(undefined1 *)(param_3 + 0x5e) = 7;
    *(undefined2 *)(param_3 + 0x5c) = 0x100;
    *(int *)(param_3 + 0x54) = iVar13;
    *(int *)(param_3 + 0x4c) = iVar8;
    aiStack_2c[0] = FUN_0c27e598(param_3,iVar18);
    if (aiStack_2c[0] != 0) {
      return aiStack_2c[0];
    }
    func_0x0c4c8980(*(undefined4 *)(param_3 + 0x58),0,iVar18);
    iVar13 = *(int *)(param_3 + 0x58);
  }
  else {
    iVar5 = *(int *)(param_3 + 100);
    iVar15 = iVar8 + *(int *)(param_4 + 0x50);
    iVar6 = *(int *)(param_3 + 0x68);
    iVar19 = iVar5 + *(int *)(param_3 + 0x50);
    iStack_34 = *(int *)(param_4 + 0x4c);
    iVar11 = *(int *)(param_4 + 0x68);
    iVar17 = iVar6 - *(int *)(param_3 + 0x4c);
    iVar16 = iVar11 - iStack_34;
    iVar18 = iVar5;
    if (iVar8 <= iVar5) {
      iVar18 = iVar8;
    }
    iVar14 = iVar15;
    if (iVar15 < iVar19) {
      iVar14 = iVar19;
    }
    iVar2 = iVar16;
    if (iVar17 <= iVar16) {
      iVar2 = iVar17;
    }
    iVar3 = iVar11;
    if (iVar11 < iVar6) {
      iVar3 = iVar6;
    }
    if ((((iVar5 <= iVar8) && (iVar15 <= iVar19)) && (iVar17 <= iVar16)) && (iVar11 <= iVar6))
    goto LAB_0c291c84;
    iVar13 = (iVar14 - iVar18) * 4;
    iVar8 = FUN_0c280d98(*(undefined4 *)(param_1 + 100),iVar13 * (iVar3 - iVar2),aiStack_2c);
    if (aiStack_2c[0] != 0) {
      return aiStack_2c[0];
    }
    iVar6 = *(int *)(param_3 + 0x58);
    iVar5 = iVar13 * (iVar3 - *(int *)(param_3 + 0x68)) + (*(int *)(param_3 + 100) - iVar18) * 4 +
            iVar8;
    if (*(int *)(param_3 + 0x4c) != 0) {
      uVar12 = 0;
      do {
        iVar5 = func_0x0c4c8db0(iVar5,iVar6,*(int *)(param_3 + 0x50) << 2);
        uVar12 = uVar12 + 1;
        iVar6 = iVar6 + *(int *)(param_3 + 0x54);
        iVar5 = iVar5 + iVar13;
      } while (uVar12 < *(uint *)(param_3 + 0x4c));
    }
    FUN_0c27e564(param_3,iVar8);
    *(int *)(param_3 + 0x4c) = iVar3 - iVar2;
    *(int *)(param_3 + 0x50) = iVar14 - iVar18;
    *(int *)(param_3 + 0x68) = iVar3;
    *(int *)(param_3 + 0x54) = iVar13;
    *(int *)(param_3 + 100) = iVar18;
    *(uint *)(*(int *)(param_3 + 0x9c) + 4) = *(uint *)(*(int *)(param_3 + 0x9c) + 4) | 1;
    iVar13 = *(int *)(param_3 + 0x58);
    *(undefined4 *)(param_3 + 0x48) = 0x62697473;
  }
  iStack_34 = *(int *)(param_4 + 0x4c);
  iVar6 = *(int *)(param_3 + 0x68);
  iVar5 = *(int *)(param_3 + 100);
  iVar8 = *(int *)(param_4 + 100);
  iVar11 = *(int *)(param_4 + 0x68);
LAB_0c291c84:
  if (param_2 == 0xffff) {
    if (*(char *)(param_1 + 0x2a4) == '\0') {
      if ((*(int *)(param_1 + 0x290) == 0) ||
         ((*(ushort *)(*(int *)(param_1 + 0x290) + (uint)*(ushort *)(param_1 + 0x29c) * 2) & 2) == 0
         )) {
        uVar1 = 0xff;
        uStack_40 = 0;
        uStack_3c = 0;
        uStack_38 = 0;
      }
      else {
        uVar1 = 0xff;
        uStack_40 = 0xff;
        uStack_3c = 0xff;
        uStack_38 = 0xff;
      }
    }
    else {
      uStack_38 = (uint)*(byte *)(param_1 + 0x2a5);
      uStack_3c = (uint)*(byte *)(param_1 + 0x2a6);
      uStack_40 = (uint)*(byte *)(param_1 + 0x2a7);
      uVar1 = (ushort)*(byte *)(param_1 + 0x2a8);
    }
  }
  else {
    iVar18 = *(int *)(param_1 + 0x2a0) + param_2 * 4;
    uStack_38 = (uint)*(byte *)(*(int *)(param_1 + 0x2a0) + param_2 * 4);
    uStack_3c = (uint)*(byte *)(iVar18 + 1);
    uStack_40 = (uint)*(byte *)(iVar18 + 2);
    uVar1 = (ushort)*(byte *)(iVar18 + 3);
  }
  puVar20 = (uint *)(iVar13 + *(int *)(param_3 + 0x54) * (iVar6 - iVar11) + (iVar8 - iVar5) * 4);
  iVar8 = *(int *)(param_4 + 0x58);
  if (iStack_34 != 0) {
    uVar12 = 0;
    pbVar7 = *(byte **)(param_4 + 0x50);
    do {
      if (pbVar7 == (byte *)0x0) {
        return 0;
      }
      puVar4 = puVar20;
      pbVar21 = (byte *)(iVar8 + -1);
      do {
        uVar9 = (uint)((int)(short)(ushort)pbVar21[1] * (int)(short)uVar1) / 0xff;
        iVar13 = 0xff - uVar9;
        pbVar10 = pbVar21 + (2 - iVar8);
        *puVar4 = (uStack_38 * uVar9) / 0xff + (iVar13 * (uint)(byte)*puVar4) / 0xff & 0xff |
                  ((uStack_3c * uVar9) / 0xff + (iVar13 * (uint)*(byte *)((int)puVar4 + 1)) / 0xff &
                  0xff) << 8 |
                  ((uStack_40 * uVar9) / 0xff + (iVar13 * (uint)*(byte *)((int)puVar4 + 2)) / 0xff &
                  0xff) << 0x10 |
                  (uVar9 + (iVar13 * (uint)*(byte *)((int)puVar4 + 3)) / 0xff) * 0x1000000;
        pbVar7 = *(byte **)(param_4 + 0x50);
        puVar4 = puVar4 + 1;
        pbVar21 = pbVar21 + 1;
      } while (pbVar10 < pbVar7);
      uVar12 = uVar12 + 1;
      iVar8 = iVar8 + *(int *)(param_4 + 0x54);
      puVar20 = (uint *)((int)puVar20 + *(int *)(param_3 + 0x54));
    } while (uVar12 < *(uint *)(param_4 + 0x4c));
  }
  return 0;
}


