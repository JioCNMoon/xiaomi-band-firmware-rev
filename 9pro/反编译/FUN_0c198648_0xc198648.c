// FUN_0c198648 @ 0xc198648  (thumb)

undefined4 * FUN_0c198648(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c17fd9c(0x40);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c474abc(puVar1,param_1);
    *puVar1 = 0x2c6760e8;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xf] = 0x7fffffff;
  }
  return puVar1;
}


