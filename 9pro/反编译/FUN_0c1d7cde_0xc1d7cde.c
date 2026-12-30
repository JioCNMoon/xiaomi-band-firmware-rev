// FUN_0c1d7cde @ 0xc1d7cde  (thumb)

byte FUN_0c1d7cde(void)

{
  byte bVar1;
  int iVar2;
  undefined2 unaff_r6;
  int unaff_r7;
  
  iVar2 = FUN_0c1d7a9a();
  if (iVar2 == 0) {
    *(undefined2 *)(unaff_r7 + 4) = unaff_r6;
    bVar1 = FUN_0c1d7a9a();
    bVar1 = bVar1 ^ 1;
  }
  else {
    bVar1 = 0;
  }
  return bVar1;
}


