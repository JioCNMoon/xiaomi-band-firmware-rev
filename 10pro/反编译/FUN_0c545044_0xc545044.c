// FUN_0c545044 @ 0xc545044  (thumb)

undefined4 FUN_0c545044(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c543448();
  if (*(short *)(iVar1 + 0x198c) != 0) {
    iVar1 = FUN_0c543448();
    if (*(ushort *)(iVar1 + 0x198c) < 6) {
      uVar2 = touch_attr();
      return uVar2;
    }
  }
  return 0;
}


