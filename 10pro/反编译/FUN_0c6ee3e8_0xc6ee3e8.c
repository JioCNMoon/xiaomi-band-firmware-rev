// FUN_0c6ee3e8 @ 0xc6ee3e8  (thumb)

void FUN_0c6ee3e8(void)

{
  int iVar1;
  
  iVar1 = iRam200e0f84;
  FUN_0c6f2da4(0x2cd885b8,0x2cd8843c,0x2cd88431,0x2cd89358,0x83,iRam200e0f84);
  if (iRam200e0f84 == 7) {
    iRam200e0f84 = 0xa5;
    FUN_0c6f1b04(0xa5);
    FUN_0c6f2da4(0x2cd8861c,0x2cd8843c,0x2cd88431,0x2cd89358,0x8f,iVar1);
  }
  else {
    FUN_0c6ee338();
    iRam200e0f84 = 0;
    FUN_0c6f1b04(0);
    FUN_0c6f2da4(0x2cd885e0,0x2cd8843c,0x2cd88431,0x2cd89358,0x8a,iVar1);
  }
  FUN_0c6ee01c();
  FUN_0c6f1db4();
  return;
}


