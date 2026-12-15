// FUN_0c1fc814 @ 0xc1fc814  (thumb)

undefined4 * FUN_0c1fc814(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)0x200d2990;
  do {
    iVar1 = func_0x0c597140(*puVar2,param_1);
    puVar3 = puVar2 + 8;
    if (iVar1 == 0) {
      return puVar2;
    }
    puVar2 = puVar3;
  } while (puVar3 != (undefined4 *)0x200d2a10);
  FUN_0ca4ef40(6,0,0x2cbd7d90,0x2cd800a8,0x2cca40b8);
  return (undefined4 *)0x0;
}


