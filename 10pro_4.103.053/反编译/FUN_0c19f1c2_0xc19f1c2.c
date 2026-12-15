// FUN_0c19f1c2 @ 0xc19f1c2  (thumb)

int FUN_0c19f1c2(void)

{
  byte bVar1;
  int iVar2;
  int unaff_r6;
  int unaff_r7;
  
  bVar1 = *(byte *)(unaff_r6 + 0x53);
  iVar2 = **(int **)(unaff_r7 + 4);
  if (iVar2 < 0) {
    iVar2 = iVar2 + 3;
  }
  *(char *)(unaff_r6 + 0x53) = (char)(iVar2 >> 2);
  return (uint)bVar1 << 2;
}


