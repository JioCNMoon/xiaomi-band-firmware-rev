// FUN_0c2ede88 @ 0xc2ede88  (thumb)

undefined4 FUN_0c2ede88(int param_1,uint param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  
  iVar4 = *(int *)(param_1 + 0x364);
  if ((iVar4 != 0) && (param_2 < *(ushort *)(param_1 + 0x288))) {
    uVar7 = (uint)*(ushort *)(param_1 + 0x294);
    uVar1 = *(ushort *)(*(int *)(iVar4 + 8) + param_2 * 2);
    uVar8 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
    if ((uint)*(ushort *)(iVar4 + 2) < uVar8 + uVar7) {
      return 8;
    }
    puVar3 = *(undefined4 **)(param_1 + 0x2a0);
    puVar2 = (undefined4 *)(*(int *)(iVar4 + 4) + uVar8 * 4);
    if (puVar3 < puVar3 + uVar7) {
      puVar5 = (undefined4 *)(*(int *)(iVar4 + 4) + (uVar8 + 1) * 4);
      if ((puVar3 < puVar5) && (puVar2 < puVar3 + 1)) {
        puVar3 = puVar3 + 1;
        do {
          puVar6 = puVar5 + 1;
          *(undefined1 *)(puVar3 + -1) = *(undefined1 *)(puVar5 + -1);
          *(undefined1 *)((int)puVar3 - 3) = *(undefined1 *)((int)puVar5 + -3);
          *(undefined1 *)((int)puVar3 - 2) = *(undefined1 *)((int)puVar5 + -2);
          *(undefined1 *)((int)puVar3 - 1) = *(undefined1 *)((int)puVar5 + -1);
          puVar3 = puVar3 + 1;
          puVar5 = puVar6;
        } while (puVar6 != puVar2 + uVar7 + 1);
      }
      else {
        uVar8 = 0;
        do {
          uVar8 = uVar8 + 1;
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        } while (uVar8 < (uVar7 * 4 - 1 >> 2) + 1);
      }
    }
    return 0;
  }
  return 6;
}


