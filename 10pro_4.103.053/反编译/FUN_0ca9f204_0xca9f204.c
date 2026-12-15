// FUN_0ca9f204 @ 0xca9f204  (thumb)

undefined4 FUN_0ca9f204(float param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_0caa4680();
  if ((!NAN(param_1)) && ((int)((uint)(param_1 < 0.0) << 0x1f) < 0)) {
    puVar1 = (undefined4 *)FUN_0ca40254();
    *puVar1 = 0x21;
    return 0xffc00000;
  }
  return uVar2;
}


