// FUN_0c8d20ac @ 0xc8d20ac  (thumb)

undefined4 * FUN_0c8d20ac(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1;
  if (param_1 != (undefined4 *)0x0) {
    if (param_1[2] != 0) {
      FUN_0c8cca04();
      return (undefined4 *)param_1[2];
    }
    puVar1 = (undefined4 *)FUN_0c8cc924(*param_1);
    param_1[2] = puVar1;
  }
  return puVar1;
}


