// FUN_0c98b9d8 @ 0xc98b9d8  (thumb)

undefined4 FUN_0c98b9d8(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c27bb18();
  if (*(int *)(iVar1 + 0x2a8) == 0) {
    iVar1 = FUN_0c27bb18();
    iVar1 = FUN_0c2795e8(iVar1 + 0x90);
    if (iVar1 != 0) {
      return 0;
    }
    iVar1 = FUN_0c27bb18();
    iVar2 = FUN_0c27bb18();
    *(int *)(iVar2 + 0x2a8) = iVar1 + 0x90;
  }
  iVar1 = FUN_0c27bb18();
  return *(undefined4 *)(iVar1 + 0x2a8);
}


