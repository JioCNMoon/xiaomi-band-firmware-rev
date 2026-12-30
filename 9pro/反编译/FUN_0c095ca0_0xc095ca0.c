// FUN_0c095ca0 @ 0xc095ca0  (thumb)

void FUN_0c095ca0(void)

{
  int iVar1;
  
  iVar1 = FUN_0c095bd4();
  if (*(int *)(iVar1 + 0x254) != -1) {
    iVar1 = FUN_0c095bd4();
    FUN_0c09284c(*(undefined4 *)(iVar1 + 0x254));
    iVar1 = FUN_0c095bd4();
    *(undefined4 *)(iVar1 + 0x254) = 0xffffffff;
  }
  iVar1 = FUN_0c095bd4();
  if (*(int *)(iVar1 + 600) != -1) {
    iVar1 = FUN_0c095bd4();
    FUN_0c09284c(*(undefined4 *)(iVar1 + 600));
    iVar1 = FUN_0c095bd4();
    *(undefined4 *)(iVar1 + 600) = 0xffffffff;
  }
  return;
}


