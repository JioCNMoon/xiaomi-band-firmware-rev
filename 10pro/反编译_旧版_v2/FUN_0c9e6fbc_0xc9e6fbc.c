// FUN_0c9e6fbc @ 0xc9e6fbc  (FUN_0c3a2658)

undefined4 FUN_0c9e6fbc(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)func_0x0c60c160(param_1,1,0x2ccb95fc);
  if (*(char *)((int)puVar1 + 5) == '\0') {
    func_0x0ca00fc8(*puVar1);
    *puVar1 = 0;
  }
  return 0;
}


