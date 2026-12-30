// FUN_0c65c018 @ 0xc65c018  (thumb)

void FUN_0c65c018(void)

{
  undefined4 in_r3;
  
  FUN_0c130d20(7,0x2cc17c50,0x2cd4fd94,in_r3,in_r3);
  if (puRam20127764 != (undefined4 *)0x0) {
    *puRam20127764 = 0;
    if (puRam20127764[10] != 0) {
      FUN_0c660c98(puRam20127764[10]);
    }
    FUN_0c660c98(puRam20127764);
    puRam20127764 = (undefined4 *)0x0;
  }
  FUN_0c130d20(7,0x2cc17c60,0x2cd4fd94,puRam20127764,in_r3);
  return;
}


