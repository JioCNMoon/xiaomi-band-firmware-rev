// FUN_0c0c0db8 @ 0xc0c0db8  (thumb)

undefined4 * FUN_0c0c0db8(int param_1)

{
  undefined4 *puVar1;
  
  if (param_1 != 0) {
    puVar1 = (undefined4 *)FUN_0c0a9cb4(param_1 + 0x44);
    func_0x0c0c7a90(puVar1 + 2);
    *puVar1 = 0x2cb31d9c;
    *(byte *)(puVar1 + 5) = *(byte *)(puVar1 + 5) | 1;
    puVar1[1] = param_1;
    *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) | 8;
    FUN_0c078744(param_1);
    FUN_0c077df8(param_1);
    return puVar1;
  }
  return (undefined4 *)0x0;
}


