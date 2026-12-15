// FUN_0cb07860 @ 0xcb07860  (thumb)

int FUN_0cb07860(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FindHandle(0x39c);
  FUN_0c561498(iVar1,0,0x39c);
  uVar2 = FUN_0cacc564(5,0x2ce7c930,0x2ce7c91c,0x2ce7c90c,0);
  *(undefined4 *)(iVar1 + 0x74) = uVar2;
  FUN_0c561498(iVar1,0,100);
  FUN_0c561498(iVar1 + 100,0,0x10);
  FUN_0cacc51c(*(undefined4 *)(iVar1 + 0x74));
  *(undefined4 *)(iVar1 + 0x398) = 0;
  FUN_0c561498(iVar1 + 0x78,0,800);
  return iVar1;
}


