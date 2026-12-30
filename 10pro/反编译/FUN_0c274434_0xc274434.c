// FUN_0c274434 @ 0xc274434  (thumb)

void FUN_0c274434(void)

{
  undefined4 uVar1;
  undefined4 *puStack_14;
  
  uVar1 = AlgoPedo();
  puStack_14 = (undefined4 *)0x0;
  FUN_0c241658(uVar1,0x40001b,&puStack_14);
  FUN_0c12ab30(0x2cb49c24);
  if (puStack_14 == (undefined4 *)0x0) {
    FUN_0c12ab30(0x2cb49c38);
  }
  else {
    do {
      FUN_0c254e74(0x2cb29a50,*puStack_14);
      puStack_14 = (undefined4 *)puStack_14[1];
    } while (puStack_14 != (undefined4 *)0x0);
  }
  FUN_0c25fd7c(puStack_14);
  FUN_0c2415d8(uVar1);
  return;
}


