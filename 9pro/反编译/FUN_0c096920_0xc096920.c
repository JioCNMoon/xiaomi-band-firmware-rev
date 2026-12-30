// FUN_0c096920 @ 0xc096920  (thumb)

undefined4 FUN_0c096920(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c095bd4();
  if (*(int *)(iVar1 + 0x248) == 0) {
    iVar1 = FUN_0c095bd4();
    iVar1 = FUN_0c0966e8(iVar1 + 0x68);
    if (iVar1 != 0) {
      return 0;
    }
    iVar1 = FUN_0c095bd4();
    iVar2 = FUN_0c095bd4();
    *(int *)(iVar2 + 0x248) = iVar1 + 0x68;
  }
  iVar1 = FUN_0c095bd4();
  return *(undefined4 *)(iVar1 + 0x248);
}


