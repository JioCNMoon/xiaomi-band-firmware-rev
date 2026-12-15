// FUN_0c0c1bf4 @ 0xc0c1bf4  (thumb)

undefined4 * FUN_0c0c1bf4(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  bool bVar9;
  
  puVar2 = param_1;
  if ((((uint)param_2 | (uint)param_1) & 3) == 0) {
    uVar4 = param_3 - 0x40;
    if (0x3f < param_3) {
      do {
        uVar6 = param_2[1];
        uVar7 = param_2[2];
        uVar8 = param_2[3];
        *puVar2 = *param_2;
        puVar2[1] = uVar6;
        puVar2[2] = uVar7;
        puVar2[3] = uVar8;
        uVar6 = param_2[5];
        uVar7 = param_2[6];
        uVar8 = param_2[7];
        puVar2[4] = param_2[4];
        puVar2[5] = uVar6;
        puVar2[6] = uVar7;
        puVar2[7] = uVar8;
        uVar6 = param_2[9];
        uVar7 = param_2[10];
        uVar8 = param_2[0xb];
        puVar3 = param_2 + 0xc;
        puVar2[8] = param_2[8];
        puVar2[9] = uVar6;
        puVar2[10] = uVar7;
        puVar2[0xb] = uVar8;
        uVar6 = param_2[0xd];
        uVar7 = param_2[0xe];
        uVar8 = param_2[0xf];
        param_2 = param_2 + 0x10;
        puVar2[0xc] = *puVar3;
        puVar2[0xd] = uVar6;
        puVar2[0xe] = uVar7;
        puVar2[0xf] = uVar8;
        puVar2 = puVar2 + 0x10;
        bVar9 = 0x3f < uVar4;
        uVar4 = uVar4 - 0x40;
      } while (bVar9);
    }
  }
  else {
    if (param_3 < 8) {
      uVar4 = param_3 - 4;
      if (3 < param_3) {
        do {
          puVar1 = param_2;
          puVar3 = puVar2;
          bVar9 = uVar4 != 0;
          uVar4 = uVar4 - 1;
          *(undefined1 *)puVar3 = *(undefined1 *)puVar1;
          puVar2 = (undefined4 *)((int)puVar3 + 1);
          param_2 = (undefined4 *)((int)puVar1 + 1);
        } while (bVar9);
        *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)puVar1 + 1);
        *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)puVar1 + 2);
        *(undefined1 *)((int)puVar3 + 3) = *(undefined1 *)((int)puVar1 + 3);
        return param_1;
      }
      goto LAB_0c0c1ce0;
    }
    if ((((uint)param_2 & 3) != 0) && (((uint)param_1 & 3) != 0)) {
      uVar4 = 4 - ((uint)param_1 & 3);
      param_3 = param_3 - uVar4;
      puVar1 = param_1;
      puVar3 = param_2;
      if (((uint)param_1 & 1) != 0) {
        puVar3 = (undefined4 *)((int)param_2 + 1);
        puVar1 = (undefined4 *)((int)param_1 + 1);
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
      }
      puVar2 = puVar1;
      param_2 = puVar3;
      if ((uVar4 & 2) != 0) {
        param_2 = (undefined4 *)((int)puVar3 + 2);
        puVar2 = (undefined4 *)((int)puVar1 + 2);
        *(undefined2 *)puVar1 = *(undefined2 *)puVar3;
      }
    }
    while (uVar4 = param_3 - 0x40, 0x3f < param_3) {
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
      puVar2[2] = param_2[2];
      puVar2[3] = param_2[3];
      puVar2[4] = param_2[4];
      puVar2[5] = param_2[5];
      puVar2[6] = param_2[6];
      puVar2[7] = param_2[7];
      puVar2[8] = param_2[8];
      puVar2[9] = param_2[9];
      puVar2[10] = param_2[10];
      puVar2[0xb] = param_2[0xb];
      puVar2[0xc] = param_2[0xc];
      puVar2[0xd] = param_2[0xd];
      puVar2[0xe] = param_2[0xe];
      puVar2[0xf] = param_2[0xf];
      puVar2 = puVar2 + 0x10;
      param_2 = param_2 + 0x10;
      param_3 = uVar4;
    }
  }
  uVar5 = uVar4 + 0x30;
  if (0xffffffcf < uVar4) {
    do {
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
      puVar1 = param_2 + 3;
      puVar3 = puVar2 + 3;
      puVar2[2] = param_2[2];
      param_2 = param_2 + 4;
      puVar2 = puVar2 + 4;
      *puVar3 = *puVar1;
      bVar9 = 0xf < uVar5;
      uVar5 = uVar5 - 0x10;
    } while (bVar9);
  }
  uVar4 = uVar5 + 0xc;
  puVar3 = puVar2;
  puVar1 = param_2;
  if (0xfffffff3 < uVar5) {
    do {
      param_2 = puVar1 + 1;
      *puVar3 = *puVar1;
      bVar9 = 3 < uVar4;
      uVar4 = uVar4 - 4;
      puVar2 = puVar3 + 1;
      puVar3 = puVar3 + 1;
      puVar1 = param_2;
    } while (bVar9);
  }
LAB_0c0c1ce0:
  if (uVar4 + 4 != 0) {
    puVar1 = puVar2;
    puVar3 = param_2;
    if ((uVar4 & 1) != 0) {
      puVar3 = (undefined4 *)((int)param_2 + 1);
      puVar1 = (undefined4 *)((int)puVar2 + 1);
      *(undefined1 *)puVar2 = *(undefined1 *)param_2;
    }
    if ((uVar4 + 4 & 2) != 0) {
      *(undefined2 *)puVar1 = *(undefined2 *)puVar3;
    }
  }
  return param_1;
}


