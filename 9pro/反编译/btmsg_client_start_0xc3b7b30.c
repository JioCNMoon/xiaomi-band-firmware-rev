// btmsg_client_start @ 0xc3b7b30  (thumb)

uint btmsg_client_start(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = systemStatusScreenLock();
  if (iRam200c9ad8 < 5) {
    iVar3 = 0;
  }
  else if (iRam200c9ad8 < 10) {
    iVar3 = 0x3c;
  }
  else if (iRam200c9ad8 == 10) {
    iVar3 = 300;
  }
  else {
    iVar3 = 600;
  }
  uVar2 = iVar3 - (iVar1 - iRam200c9adc);
  return uVar2 & ~((int)uVar2 >> 0x1f);
}


