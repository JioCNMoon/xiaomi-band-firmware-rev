// FUN_0c642508 @ 0xc642508  (thumb)

undefined4 * FUN_0c642508(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_0ca58054(0x520);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c9136f0(0x2cc52710);
    iVar2 = FUN_0c9141f0(0x2cc526a8,0x2cc52694);
    if (iVar2 == 0x504) {
      iVar2 = FUN_0c914678(0x2cc526a8,0x2cc52694,puVar1 + 7,0x504);
      if (iVar2 != 0x504) {
        FUN_0ca4ef40(3,0,0x2cc52728,0x2cc5265c,0x2cdc980c);
        func_0x0c596e18(puVar1 + 7,0,0x504);
      }
    }
    *puVar1 = 0xc641fd5;
    puVar1[1] = 0xc642005;
    puVar1[2] = 0xc64203d;
    puVar1[3] = 0xc6421e1;
    puVar1[4] = 0xc64234d;
    puVar1[5] = 0xc642181;
    puVar1[6] = 0xc6420bd;
  }
  return puVar1;
}


