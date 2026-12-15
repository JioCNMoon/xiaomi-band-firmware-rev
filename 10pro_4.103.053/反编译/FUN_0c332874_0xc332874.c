// FUN_0c332874 @ 0xc332874  (thumb)

int FUN_0c332874(undefined4 *param_1)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int aiStack_2c [2];
  
  if (((param_1[1] == 2) && (param_1[3] != 0)) &&
     (iVar4 = *(int *)(param_1[3] + 0x48), param_1[3] = iVar4, iVar4 != 0)) {
    return 0;
  }
  iVar4 = param_1[5];
  if (iVar4 != 0) {
    do {
      if ((param_1[1] == 2) && (param_1[4] != 0)) {
        (**(code **)(*(int *)*param_1 + 0x24))();
        param_1[4] = 0;
      }
      piVar9 = (int *)*param_1;
      param_1[5] = *(undefined4 *)(iVar4 + 0x14);
      pcVar2 = (code *)((undefined4 *)*piVar9)[2];
      iVar1 = (*pcVar2)(*(undefined4 *)*piVar9,pcVar2,*(undefined4 *)(iVar4 + 8),
                        *(undefined4 *)(iVar4 + 0xc),aiStack_2c);
      iVar4 = aiStack_2c[0];
      if (iVar1 != 0) {
        return iVar1;
      }
      puVar8 = *(undefined4 **)(aiStack_2c[0] + 4);
      if (puVar8 == (undefined4 *)0x0) {
        puVar8 = (undefined4 *)FUN_0c32e5d4(piVar9 + 1,0x40);
        if (puVar8 == (undefined4 *)0x0) {
          return -1;
        }
        *(undefined2 *)puVar8 = 0;
        *(undefined1 *)((int)puVar8 + 2) = 0;
        puVar5 = puVar8;
        do {
          *(undefined1 *)((int)puVar5 + 3) = 0;
          if (puVar5 == puVar8 + 0xf) break;
          *(undefined1 *)(puVar5 + 1) = 0;
          *(undefined1 *)((int)puVar5 + 5) = 0;
          *(undefined1 *)((int)puVar5 + 6) = 0;
          puVar5 = puVar5 + 1;
        } while (puVar5 != puVar8 + 0x10);
        *puVar8 = piVar9;
        puVar8[1] = iVar4;
        puVar8[0xb] = puVar8;
        *(undefined4 **)(iVar4 + 4) = puVar8;
        puVar6 = *(ushort **)puVar8[1];
        *(ushort *)(puVar8 + 2) = (ushort)((*puVar6 & 0xff) << 8) | *puVar6 >> 8;
        *(ushort *)((int)puVar8 + 10) = (ushort)((puVar6[1] & 0xff) << 8) | puVar6[1] >> 8;
        uVar3 = *(uint *)(puVar6 + 2);
        uVar7 = *(uint *)(puVar6 + 4);
        puVar8[5] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                    uVar3 >> 0x18;
        puVar8[4] = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                    uVar7 >> 0x18;
        iVar4 = FUN_0c3323a8(puVar8);
        if (iVar4 != 0) {
          (**(code **)(*piVar9 + 0x24))(puVar8[1]);
          return iVar4;
        }
        if (puVar8[4] == 0 && puVar8[5] == 0) goto LAB_0c332764;
        FUN_0c332524(piVar9);
        iVar4 = puVar8[7];
      }
      else {
LAB_0c332764:
        iVar4 = puVar8[7];
      }
      if (iVar4 != 0) {
        param_1[3] = iVar4;
        param_1[1] = 2;
        param_1[4] = puVar8[1];
        return 0;
      }
      (**(code **)(*(int *)*puVar8 + 0x24))(puVar8[1]);
      iVar4 = param_1[5];
    } while (iVar4 != 0);
  }
  param_1[1] = 3;
  return -0x1c;
}


