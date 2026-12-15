// FUN_0ca9f0e8 @ 0xca9f0e8  (thumb)

undefined4 * FUN_0ca9f0e8(float param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0caa73b0();
  if (param_1 == 0.0 || param_1 < 0.0 != NAN(param_1)) {
    if (param_1 != 0.0) {
      puVar1 = (undefined4 *)FUN_0ca40254();
      *puVar1 = 0x21;
      return (undefined4 *)0x2ccef414;
    }
    puVar1 = (undefined4 *)FUN_0ca40254();
    *puVar1 = 0x22;
  }
  return puVar1;
}


