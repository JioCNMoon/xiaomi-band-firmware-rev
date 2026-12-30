// FUN_0c1d7cae @ 0xc1d7cae  (thumb)

byte FUN_0c1d7cae(void)

{
  byte bVar1;
  int iVar2;
  undefined2 in_r3;
  undefined2 unaff_r6;
  int unaff_r7;
  undefined2 unaff_r8;
  undefined2 unaff_r9;
  
  *(undefined2 *)(unaff_r7 + 4) = unaff_r8;
  *(undefined2 *)(unaff_r7 + 6) = in_r3;
  iVar2 = FUN_0c1d7a9a();
  if (iVar2 == 0) {
    *(undefined2 *)(unaff_r7 + 4) = unaff_r6;
    iVar2 = FUN_0c1d7a9a();
    if (iVar2 == 0) {
      *(undefined2 *)(unaff_r7 + 4) = unaff_r8;
      *(undefined2 *)(unaff_r7 + 6) = unaff_r9;
      iVar2 = FUN_0c1d7a9a();
      if (iVar2 == 0) {
        *(undefined2 *)(unaff_r7 + 4) = unaff_r6;
        bVar1 = FUN_0c1d7a9a();
        return bVar1 ^ 1;
      }
    }
  }
  return 0;
}


