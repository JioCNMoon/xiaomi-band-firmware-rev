// FUN_0c6748c0 @ 0xc6748c0  (thumb)

bool FUN_0c6748c0(void)

{
  int iVar1;
  bool bVar2;
  int unaff_r4;
  int unaff_r7;
  char in_ZR;
  
  if (((in_ZR == '\0') || (*(char *)(unaff_r4 + 1) != 'F')) || (*(char *)(unaff_r4 + 2) != 'F')) {
    bVar2 = true;
  }
  else {
    FUN_0c6560fc(0x20128a18,0,*(undefined2 *)(unaff_r7 + 6));
    iVar1 = FUN_0c65e320(uRam200e0b78,uRam200e0b74,unaff_r7 + 6,0x20128a18);
    FUN_0c65e2f8(1,0);
    bVar2 = iVar1 == 0;
  }
  FUN_0c130d20(6,0x2cc19bfc,0x2cd50d38,0x2cd50d1c);
  return bVar2;
}


