// FUN_0c68abcc @ 0xc68abcc  (thumb)

void FUN_0c68abcc(void)

{
  undefined4 *puVar1;
  
  if (puRam201081f4 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc606bc,0x2cdce28c);
  }
  else {
    puVar1 = puRam201081f4;
    if (puRam201081f4[0xb] != 0) {
      FUN_0c685d78();
      puVar1 = puRam201081f4;
      puRam201081f4[0xb] = 0;
    }
    puVar1[0xc] = 0;
    FUN_0c88e50c(*puVar1);
    *puRam201081f4 = 0;
    func_0x0c596b38();
    puRam201081f4 = (undefined4 *)0x0;
  }
  return;
}


