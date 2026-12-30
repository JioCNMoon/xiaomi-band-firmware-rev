// FUN_0c1d1e50 @ 0xc1d1e50  (thumb)

undefined4 * FUN_0c1d1e50(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1;
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_0c1d7e94(param_1 + 0xc);
    FUN_0c1d920c(puVar1 + 2);
    *puVar1 = 0x2c62996e;
    puVar1[1] = param_1;
    *(byte *)(puVar1 + 4) = *(byte *)(puVar1 + 4) | 1;
    FUN_0c1d1e32(param_1);
  }
  return puVar1;
}


