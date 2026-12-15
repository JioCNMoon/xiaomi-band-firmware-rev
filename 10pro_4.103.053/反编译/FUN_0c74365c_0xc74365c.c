// FUN_0c74365c @ 0xc74365c  (thumb)

void FUN_0c74365c(void)

{
  undefined4 *puVar1;
  
  if (puRam2010ccdc == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd97a4,0x2cc86e3c,0x2cc52434);
  }
  else {
    if (puRam2010ccdc[3] != 0) {
      func_0x0c596b38();
    }
    puVar1 = puRam2010ccdc + 5;
    puRam2010ccdc[3] = 0;
    FUN_0c7350c4(*puVar1);
    puVar1 = puRam2010ccdc;
    *puRam2010ccdc = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    func_0x0c596b38();
    puRam2010ccdc = (undefined4 *)0x0;
  }
  return;
}


