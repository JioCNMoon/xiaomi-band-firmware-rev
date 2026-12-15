// FUN_0ca43f80 @ 0xca43f80  (thumb)

undefined4 * FUN_0ca43f80(uint param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(iRam200b8060 + 0x74);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar1;
  }
  FUN_0ca46938(puVar1 + 0xed,0x10,0x2cbe9618,param_1 & 0xff,(param_1 << 0x10) >> 0x18,
               (param_1 << 8) >> 0x18,param_1 >> 0x18);
  return puVar1 + 0xed;
}


