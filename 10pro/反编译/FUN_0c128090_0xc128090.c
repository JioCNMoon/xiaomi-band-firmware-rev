// FUN_0c128090 @ 0xc128090  (thumb)

undefined4 FUN_0c128090(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)0x200f0dec;
  if (puRam200f0dec == (undefined4 *)0x0) {
    return 0xfffffffe;
  }
  puVar2 = puRam200f0dec;
  if (puRam200f0dec != param_1) {
    do {
      puVar1 = puVar2;
      puVar2 = (undefined4 *)*puVar1;
      if (puVar2 == (undefined4 *)0x0) {
        return 0xfffffffe;
      }
    } while (param_1 != puVar2);
  }
  *puVar1 = *param_1;
  *param_1 = 0;
  return 0;
}


