// FUN_0c2909aa @ 0xc2909aa  (FUN_0c3a2658)

undefined4 FUN_0c2909aa(int param_1,int param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = (uint)*(ushort *)(param_1 + 0x294);
  uVar1 = *(ushort *)(*(int *)(param_4 + 8) + param_2 * 2);
  uVar7 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
  if ((uint)*(ushort *)(param_4 + 2) < uVar7 + uVar6) {
    return 8;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x2a0);
  puVar2 = (undefined4 *)(*(int *)(param_4 + 4) + uVar7 * 4);
  if (puVar3 < puVar3 + uVar6) {
    puVar4 = (undefined4 *)(*(int *)(param_4 + 4) + (uVar7 + 1) * 4);
    if ((puVar3 < puVar4) && (puVar2 < puVar3 + 1)) {
      puVar3 = puVar3 + 1;
      do {
        puVar5 = puVar4 + 1;
        *(undefined1 *)(puVar3 + -1) = *(undefined1 *)(puVar4 + -1);
        *(undefined1 *)((int)puVar3 - 3) = *(undefined1 *)((int)puVar4 + -3);
        *(undefined1 *)((int)puVar3 - 2) = *(undefined1 *)((int)puVar4 + -2);
        *(undefined1 *)((int)puVar3 - 1) = *(undefined1 *)((int)puVar4 + -1);
        puVar3 = puVar3 + 1;
        puVar4 = puVar5;
      } while (puVar5 != puVar2 + uVar6 + 1);
    }
    else {
      uVar7 = 0;
      do {
        uVar7 = uVar7 + 1;
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      } while (uVar7 < (uVar6 * 4 - 1 >> 2) + 1);
    }
  }
  return 0;
}


