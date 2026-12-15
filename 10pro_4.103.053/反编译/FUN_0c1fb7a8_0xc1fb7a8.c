// FUN_0c1fb7a8 @ 0xc1fb7a8  (thumb)

undefined4 * FUN_0c1fb7a8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)0x200d25d8;
  while ((iVar1 = func_0x0c597140(*puVar2,param_2), iVar1 != 0 || (puVar2[1] != param_1))) {
    puVar2 = puVar2 + 0x24;
    if (puVar2 == (undefined4 *)0x200d2788) {
      FUN_0ca4ef40(6,0,0x2cbd7270,0x2cd7eac8,0x2cbc80c8);
      return (undefined4 *)0x0;
    }
  }
  return puVar2 + 2;
}


