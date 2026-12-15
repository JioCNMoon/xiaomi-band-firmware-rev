// FUN_0c1fb750 @ 0xc1fb750  (thumb)

undefined4 * FUN_0c1fb750(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)0x200d2580;
  do {
    iVar1 = func_0x0c597140(*puVar2,param_1);
    puVar3 = puVar2 + 7;
    if (iVar1 == 0) {
      return puVar2;
    }
    puVar2 = puVar3;
  } while (puVar3 != (undefined4 *)0x200d25d4);
  FUN_0ca4ef40(6,0,0x2cbd7238,0x2cd7eab8,0x2cbc80c8);
  return (undefined4 *)0x0;
}


