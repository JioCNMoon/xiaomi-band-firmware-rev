// FUN_0c32893c @ 0xc32893c  (thumb)

undefined4 * FUN_0c32893c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c30e954(0x10);
  *puVar1 = param_2;
  puVar1[3] = param_1;
  puVar1[1] = uRam200d5168 & 0xff;
  puVar1[2] = param_3;
  FUN_0c30e976(0x200d52f8,puVar1);
  uRam200d5168 = uRam200d5168 + 1;
  return puVar1;
}


