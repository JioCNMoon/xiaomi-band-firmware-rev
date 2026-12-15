// FUN_0c18e260 @ 0xc18e260  (thumb)

void FUN_0c18e260(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  
  param_2 = param_2 + 0x44;
  puVar2 = (uint *)FUN_0c175b60(param_2);
  while (puVar2 != (uint *)0x0) {
    FUN_0c175a30(param_2,puVar2);
    if ((*puVar2 != 0) && (uVar1 = puVar2[5], ((byte)uVar1 & 1) == 0)) {
      FUN_0c17a334();
      *puVar2 = (byte)uVar1 & 1;
    }
    func_0x0c195d04(puVar2 + 2);
    FUN_0c17a334(puVar2);
    puVar2 = (uint *)FUN_0c175b60(param_2);
  }
  return;
}


