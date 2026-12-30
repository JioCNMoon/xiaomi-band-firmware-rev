// FUN_0c223d84 @ 0xc223d84  (thumb)

undefined8 FUN_0c223d84(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = *(uint *)(param_1 + 0x70);
  uVar2 = *(uint *)(*(int *)(param_1 + 4) + 0x180);
  uVar4 = *(uint *)(*(int *)(param_1 + 4) + 0x184);
  uVar1 = *(uint *)(param_1 + 0x74);
  if (uVar4 <= uVar1 && (uint)(uVar3 <= uVar2) <= uVar4 - uVar1) {
    return CONCAT44((uVar1 - uVar4) - (uint)(uVar3 < uVar2),uVar3 - uVar2);
  }
  return 0;
}


