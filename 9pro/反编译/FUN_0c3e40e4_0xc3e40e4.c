// FUN_0c3e40e4 @ 0xc3e40e4  (thumb)

undefined4 * FUN_0c3e40e4(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = puRam200d6df8;
  if ((((puRam200d6df8 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)FUN_0c3c8f8c(), puVar1 != (undefined4 *)0x0)) &&
      (puVar2 = (undefined4 *)FUN_0c3db5ce(puVar1[4],0x200a2ff4), puVar1 = puVar2,
      puVar2 != (undefined4 *)0x0)) &&
     (((code *)puVar2[0xe] == (code *)0x0 ||
      (puVar1 = (undefined4 *)(*(code *)puVar2[0xe])(puVar2,param_1), puVar1 == (undefined4 *)0x0)))
     ) {
    if (**(int **)(param_1 + 0xc) == 0x1000003) {
      if ((int)((uint)*(byte *)((int)puVar2 + 0x25) << 0x1b) < 0) {
        FUN_0c3e40cc();
      }
      else {
        FUN_0c3e3804(*puVar2,3);
      }
      puVar1 = (undefined4 *)0x1;
    }
    else {
      puVar1 = (undefined4 *)(uint)(**(int **)(param_1 + 0xc) == 0x2000003);
    }
  }
  return puVar1;
}


