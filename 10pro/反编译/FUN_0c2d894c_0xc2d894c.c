// FUN_0c2d894c @ 0xc2d894c  (thumb)

int FUN_0c2d894c(undefined4 *param_1)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  undefined4 *puVar4;
  ushort *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int aiStack_2c [2];
  
  iVar7 = param_1[5];
  if (iVar7 != 0) {
    do {
      if ((param_1[1] == 2) && (param_1[4] != 0)) {
        (**(code **)(*(int *)*param_1 + 0x28))();
        param_1[4] = 0;
      }
      piVar9 = (int *)*param_1;
      param_1[5] = *(undefined4 *)(iVar7 + 0x14);
      pcVar2 = (code *)((undefined4 *)*piVar9)[2];
      iVar1 = (*pcVar2)(*(undefined4 *)*piVar9,pcVar2,*(undefined4 *)(iVar7 + 8),
                        *(undefined4 *)(iVar7 + 0xc),aiStack_2c);
      iVar7 = aiStack_2c[0];
      if (iVar1 != 0) {
        return iVar1;
      }
      puVar8 = *(undefined4 **)(aiStack_2c[0] + 4);
      if (puVar8 == (undefined4 *)0x0) {
        puVar8 = (undefined4 *)FUN_0c2d0a58(piVar9 + 1,0x40);
        if (puVar8 == (undefined4 *)0x0) {
          return -1;
        }
        *(undefined2 *)puVar8 = 0;
        *(undefined1 *)((int)puVar8 + 2) = 0;
        puVar4 = puVar8;
        do {
          *(undefined1 *)((int)puVar4 + 3) = 0;
          if (puVar4 == puVar8 + 0xf) break;
          *(undefined1 *)(puVar4 + 1) = 0;
          *(undefined1 *)((int)puVar4 + 5) = 0;
          *(undefined1 *)((int)puVar4 + 6) = 0;
          puVar4 = puVar4 + 1;
        } while (puVar4 != puVar8 + 0x10);
        *puVar8 = piVar9;
        puVar8[1] = iVar7;
        puVar8[0xb] = puVar8;
        *(undefined4 **)(iVar7 + 4) = puVar8;
        puVar5 = *(ushort **)puVar8[1];
        *(ushort *)(puVar8 + 2) = (ushort)((*puVar5 & 0xff) << 8) | *puVar5 >> 8;
        *(ushort *)((int)puVar8 + 10) = (ushort)((puVar5[1] & 0xff) << 8) | puVar5[1] >> 8;
        uVar3 = *(uint *)(puVar5 + 2);
        uVar6 = *(uint *)(puVar5 + 4);
        puVar8[5] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                    uVar3 >> 0x18;
        puVar8[4] = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                    uVar6 >> 0x18;
        iVar7 = FUN_0c2d85c4(puVar8);
        if (iVar7 != 0) {
          (**(code **)(*piVar9 + 0x28))(puVar8[1]);
          return iVar7;
        }
        if (puVar8[4] == 0 && puVar8[5] == 0) goto LAB_0c2d8974;
        FUN_0c2d8740(piVar9);
        iVar7 = puVar8[7];
      }
      else {
LAB_0c2d8974:
        iVar7 = puVar8[7];
      }
      if (iVar7 != 0) {
        param_1[3] = iVar7;
        param_1[1] = 2;
        param_1[4] = puVar8[1];
        return 0;
      }
      (**(code **)(*(int *)*puVar8 + 0x28))(puVar8[1]);
      iVar7 = param_1[5];
    } while (iVar7 != 0);
  }
  param_1[1] = 3;
  return -0x1c;
}


