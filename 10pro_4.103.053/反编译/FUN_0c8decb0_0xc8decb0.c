// FUN_0c8decb0 @ 0xc8decb0  (thumb)

undefined4 FUN_0c8decb0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c1a00b4(param_1,1,0x2cccef34);
  if (*(char *)((int)puVar1 + 5) == '\0') {
    func_0x0c596d98(*puVar1);
    *puVar1 = 0;
  }
  return 0;
}


