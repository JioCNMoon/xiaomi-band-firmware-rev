// FUN_0c60e5a4 @ 0xc60e5a4  (thumb)

undefined4 * FUN_0c60e5a4(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_2 == 0) {
    return (undefined4 *)0x0;
  }
  puVar1 = puRam20105510 + -0xb;
  puVar2 = (undefined4 *)*puRam20105510;
  if (puRam20105510 != (undefined4 *)0x20105510) {
    do {
      puVar3 = puVar2 + -0xb;
      if (puVar1[10] == *(int *)(param_2 + 0x20)) {
        return puVar1;
      }
      puVar2 = (undefined4 *)*puVar2;
      puVar1 = puVar3;
    } while (puVar3 != (undefined4 *)0x201054e4);
  }
  return (undefined4 *)0x0;
}


