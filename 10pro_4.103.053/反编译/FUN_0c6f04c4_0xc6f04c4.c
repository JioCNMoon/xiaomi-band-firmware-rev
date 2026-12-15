// FUN_0c6f04c4 @ 0xc6f04c4  (thumb)

void FUN_0c6f04c4(void)

{
  undefined4 *puVar1;
  
  FUN_0ca4ef40(6,0,0x2cc76590,0x2cc0608c,0x2cdd47e4);
  if (puRam20109ab8 != (undefined4 *)0x0) {
    FUN_0c6eee68(*puRam20109ab8);
    if (puRam20109ab8[1] != 0) {
      func_0x0c596b38();
    }
    puVar1 = puRam20109ab8;
    puRam20109ab8[1] = 0;
    func_0x0c596b38(puVar1);
    puRam20109ab8 = (undefined4 *)0x0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc765b0,0x2cc0608c,0x2cdd47e4);
  return;
}


