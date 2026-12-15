// FUN_0c60acb8 @ 0xc60acb8  (thumb)

undefined4 * FUN_0c60acb8(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = puRam20105510 + -0xb;
  puVar2 = (undefined4 *)*puRam20105510;
  if (puRam20105510 != (undefined4 *)0x20105510) {
    do {
      puVar3 = puVar2 + -0xb;
      if (puVar1[10] == param_1) {
        return puVar1;
      }
      puVar2 = (undefined4 *)*puVar2;
      puVar1 = puVar3;
    } while (puVar3 != (undefined4 *)0x201054e4);
  }
  return (undefined4 *)0x0;
}


