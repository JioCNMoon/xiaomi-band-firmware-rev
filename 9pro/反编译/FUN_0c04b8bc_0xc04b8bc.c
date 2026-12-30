// FUN_0c04b8bc @ 0xc04b8bc  (thumb)

bool FUN_0c04b8bc(void)

{
  bool bVar1;
  
  bVar1 = iRam200b45b4 == 0;
  if (bVar1) {
    FUN_0c460ac4(1,1,0x2c5dbb99,0x2c5dccc3,0x4f7);
  }
  else {
    FUN_0c04b8ae(iRam200b45b4);
    iRam200b45b4 = 0;
  }
  return !bVar1;
}


