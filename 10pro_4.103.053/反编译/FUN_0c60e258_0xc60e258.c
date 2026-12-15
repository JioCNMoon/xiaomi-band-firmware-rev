// FUN_0c60e258 @ 0xc60e258  (thumb)

void FUN_0c60e258(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  puVar1 = puRam20105510 + -0xb;
  piVar2 = (int *)*puRam20105510;
  if (puRam20105510 != (undefined4 *)0x20105510) {
    do {
      puVar3 = piVar2 + -0xb;
      FUN_0ca4ef40(6,0,0x2cc48f44,0x2cc49d08,0x2cdc5f70,puVar1[1],*puVar1,puVar1[10]);
      FUN_0c60b5ec(puVar1);
      piVar2 = (int *)*piVar2;
      puVar1 = puVar3;
    } while (puVar3 != (undefined4 *)0x201054e4);
  }
  return;
}


