// FUN_0c8fd91c @ 0xc8fd91c  (thumb)

undefined4 FUN_0c8fd91c(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)0x2ce06210;
  do {
    puVar3 = puVar2 + 1;
    iVar1 = func_0x0c597140(param_1,*puVar2);
    if (iVar1 == 0) {
      return 1;
    }
    puVar2 = puVar3;
  } while (puVar3 != (undefined4 *)0x2ce06244);
  return 0;
}


