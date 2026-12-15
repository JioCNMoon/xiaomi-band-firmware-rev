// FUN_0c18e34c @ 0xc18e34c  (thumb)

undefined4 * FUN_0c18e34c(int param_1)

{
  undefined4 *puVar1;
  
  if (param_1 != 0) {
    puVar1 = (undefined4 *)FUN_0c1759fc(param_1 + 0x44);
    func_0x0c1961a4(puVar1 + 2);
    *puVar1 = 0x2ccef414;
    *(byte *)(puVar1 + 5) = *(byte *)(puVar1 + 5) | 1;
    puVar1[1] = param_1;
    *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) | 8;
    FUN_0c13fc14(param_1);
    FUN_0c13f6c4(param_1);
    return puVar1;
  }
  return (undefined4 *)0x0;
}


