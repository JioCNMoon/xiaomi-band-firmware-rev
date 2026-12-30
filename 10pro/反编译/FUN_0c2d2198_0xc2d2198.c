// FUN_0c2d2198 @ 0xc2d2198  (thumb)

void FUN_0c2d2198(undefined4 *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  
  puVar1 = (uint *)FUN_0c2d0a58(*param_1,0x10,param_3,param_4,param_4);
  if (puVar1 != (uint *)0x0) {
    *puVar1 = param_3;
    *(undefined2 *)((int)puVar1 + 7) = 0;
    *(undefined2 *)((int)puVar1 + 0xb) = 0;
    *(undefined1 *)((int)puVar1 + 9) = 0;
    *(undefined1 *)((int)puVar1 + 10) = 0;
    *(undefined1 *)((int)puVar1 + 0xd) = 0;
    *(undefined1 *)((int)puVar1 + 0xe) = 0;
    *(undefined1 *)((int)puVar1 + 0xf) = 0;
    puVar1[1] = param_4;
    param_3 = param_1[2] - 1 & param_3;
    puVar1[3] = *(uint *)(param_1[3] + param_3 * 4);
    *(uint **)(param_1[3] + param_3 * 4) = puVar1;
    puVar1[2] = param_1[4];
    iVar4 = param_1[2];
    param_1[4] = puVar1;
    uVar6 = param_1[1] + 1;
    param_1[1] = uVar6;
    if (((uint)(iVar4 * 3) <= uVar6) && (uVar6 < 100000)) {
      iVar8 = iVar4 * 8;
      puVar2 = (undefined1 *)FUN_0c2d0994(*param_1,iVar8);
      if (puVar2 != (undefined1 *)0x0) {
        puVar7 = puVar2 + iVar8;
        if ((((puVar2 < puVar7) && (*puVar2 = 0, puVar2 + 1 < puVar7)) &&
            (puVar2[1] = 0, puVar2 + 2 < puVar7)) && (puVar2[2] = 0, puVar2 + 3 < puVar7)) {
          puVar3 = puVar2 + iVar8 + -4;
          puVar7 = puVar2;
          do {
            puVar7[3] = 0;
            if (((puVar3 == puVar7) || (puVar7[4] = 0, puVar7 == puVar3)) ||
               (puVar7[5] = 0, puVar7 == puVar3)) break;
            puVar7[6] = 0;
            puVar7 = puVar7 + 4;
          } while (puVar2 + iVar8 != puVar7);
        }
        puVar1 = (uint *)param_1[4];
        if (param_1[1] != 0) {
          uVar6 = 0;
          do {
            puVar1[3] = 0;
            uVar5 = iVar4 * 2 - 1U & *puVar1;
            uVar6 = uVar6 + 1;
            puVar1[3] = *(uint *)(puVar2 + uVar5 * 4);
            *(uint **)(puVar2 + uVar5 * 4) = puVar1;
            puVar1 = (uint *)puVar1[2];
          } while (uVar6 < (uint)param_1[1]);
        }
        FUN_0c2d1f94(*param_1,param_1[3]);
        param_1[2] = iVar4 * 2;
        param_1[3] = puVar2;
        return;
      }
    }
  }
  return;
}


