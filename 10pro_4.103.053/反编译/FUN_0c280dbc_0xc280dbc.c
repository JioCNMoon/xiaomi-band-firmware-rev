// FUN_0c280dbc @ 0xc280dbc  (thumb)

undefined8 FUN_0c280dbc(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = *(uint *)(param_1 + 0x48);
  uVar2 = *(uint *)(*(int *)(param_1 + 4) + 0x158);
  uVar4 = *(uint *)(*(int *)(param_1 + 4) + 0x15c);
  uVar1 = *(uint *)(param_1 + 0x4c);
  if (uVar4 <= uVar1 && (uint)(uVar3 <= uVar2) <= uVar4 - uVar1) {
    return CONCAT44((uVar1 - uVar4) - (uint)(uVar3 < uVar2),uVar3 - uVar2);
  }
  return 0;
}


