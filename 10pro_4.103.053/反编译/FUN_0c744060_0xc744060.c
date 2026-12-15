// FUN_0c744060 @ 0xc744060  (thumb)

void FUN_0c744060(void)

{
  int iVar1;
  
  if (iRam2010ce5c == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd988c,0x2cc86f3c,0x2cc52434);
  }
  else {
    iVar1 = *(int *)(iRam2010ce5c + 0xbc);
    *(undefined1 *)(iRam2010ce5c + 0xdc) = 0;
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0xac))(iVar1);
      FUN_0c735e18(*(undefined4 *)(iRam2010ce5c + 0xbc));
      *(undefined4 *)(iRam2010ce5c + 0xbc) = 0;
    }
    func_0x0c596b38();
    iRam2010ce5c = 0;
  }
  return;
}


