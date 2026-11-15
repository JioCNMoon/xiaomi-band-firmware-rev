// FUN_0c70ecb0 @ 0xc70ecb0  (FUN_0c3a2658)

undefined4 FUN_0c70ecb0(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar2;
  
  puVar7 = *(undefined4 **)(param_1 + 4);
  *(uint *)(param_1 + 4) = (int)puVar7 + param_3;
  if (param_3 != 0) {
    if ((param_3 - 1 < 6) || ((uint)((int)puVar7 - ((int)param_2 + 1)) < 3)) {
      puVar4 = (undefined1 *)((int)puVar7 + -1);
      puVar3 = (undefined1 *)((int)param_2 + -1);
      do {
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
        *puVar4 = *puVar3;
      } while (puVar3 != (undefined1 *)((int)param_2 + (param_3 - 1)));
    }
    else {
      uVar6 = param_3 & 0xfffffffc;
      puVar1 = param_2;
      puVar8 = puVar7;
      do {
        puVar2 = puVar1 + 1;
        *puVar8 = *puVar1;
        puVar1 = puVar2;
        puVar8 = puVar8 + 1;
      } while (puVar2 != (undefined4 *)((int)param_2 + uVar6));
      if (param_3 != uVar6) {
        *(undefined1 *)(puVar7 + (param_3 >> 2)) = *(undefined1 *)(param_2 + (param_3 >> 2));
        uVar5 = uVar6 + 1;
        if (uVar5 < param_3) {
          uVar6 = uVar6 + 2;
          *(undefined1 *)((int)puVar7 + uVar5) = *(undefined1 *)((int)param_2 + uVar5);
          if (uVar6 < param_3) {
            *(undefined1 *)((int)puVar7 + uVar6) = *(undefined1 *)((int)param_2 + uVar6);
            return 1;
          }
        }
      }
    }
  }
  return 1;
}


