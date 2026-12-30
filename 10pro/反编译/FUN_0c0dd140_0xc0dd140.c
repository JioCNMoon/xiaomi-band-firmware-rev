// FUN_0c0dd140 @ 0xc0dd140  (thumb)

void FUN_0c0dd140(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)screen_init(0x28);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb23404,0x2ccbdcc4);
  }
  else {
    *puVar1 = 0x2ccbdcd8;
    FUN_0c0dceb8(puVar1 + 1);
    iVar2 = FUN_0c0edf70(0x2cb23438,puVar1);
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cb23448,0x2ccbdcc4);
    }
  }
  FUN_0c0ee0a4(puVar1);
  FUN_0c14a18c(0x200ed778,0,0x4e200000,0,&UNK_0c19d06d,0);
  return;
}


