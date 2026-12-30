// FUN_0c04b8fc @ 0xc04b8fc  (thumb)

bool FUN_0c04b8fc(void)

{
  bool bVar1;
  
  bVar1 = iRam200b45b0 == 0;
  if (bVar1) {
    FUN_0c460ac4(1,1,0x2c5dbb99,0x2c5dccd6,0x7b8);
  }
  else {
    FUN_0c04b8ae(iRam200b45b0);
    iRam200b45b0 = 0;
  }
  return !bVar1;
}


