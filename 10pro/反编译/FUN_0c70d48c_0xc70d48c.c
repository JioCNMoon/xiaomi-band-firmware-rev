// FUN_0c70d48c @ 0xc70d48c  (thumb)

undefined4 FUN_0c70d48c(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar5;
  
  puVar7 = *(undefined4 **)(param_1 + 4);
  *(uint *)(param_1 + 4) = (int)puVar7 + param_3;
  if ((param_2 != (undefined4 *)0x0) && (param_3 != 0)) {
    if ((param_3 - 1 < 6) || ((uint)((int)param_2 - ((int)puVar7 + 1)) < 3)) {
      puVar3 = (undefined1 *)((int)puVar7 + -1);
      puVar2 = (undefined1 *)((int)param_2 + -1);
      do {
        puVar3 = puVar3 + 1;
        puVar2 = puVar2 + 1;
        *puVar2 = *puVar3;
      } while (puVar3 != (undefined1 *)((int)puVar7 + (param_3 - 1)));
    }
    else {
      uVar8 = param_3 & 0xfffffffc;
      puVar1 = param_2;
      puVar4 = puVar7;
      do {
        puVar5 = puVar4 + 1;
        *puVar1 = *puVar4;
        puVar1 = puVar1 + 1;
        puVar4 = puVar5;
      } while (puVar5 != (undefined4 *)((int)puVar7 + uVar8));
      if (param_3 != uVar8) {
        *(undefined1 *)(param_2 + (param_3 >> 2)) = *(undefined1 *)(puVar7 + (param_3 >> 2));
        uVar6 = uVar8 + 1;
        if (uVar6 < param_3) {
          uVar8 = uVar8 + 2;
          *(undefined1 *)((int)param_2 + uVar6) = *(undefined1 *)((int)puVar7 + uVar6);
          if (uVar8 < param_3) {
            *(undefined1 *)((int)param_2 + uVar8) = *(undefined1 *)((int)puVar7 + uVar8);
            return 1;
          }
        }
      }
    }
  }
  return 1;
}


