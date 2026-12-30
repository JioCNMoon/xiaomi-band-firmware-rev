// FUN_0c544f20 @ 0xc544f20  (thumb)

bool FUN_0c544f20(void)

{
  int iVar1;
  
  iVar1 = FUN_0c543448();
  if (*(short *)(iVar1 + 0x198c) != 0) {
    iVar1 = FUN_0c543448();
    return 5 < *(ushort *)(iVar1 + 0x198c);
  }
  return true;
}


