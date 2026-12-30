// FUN_0c0a4f84 @ 0xc0a4f84  (thumb)

void FUN_0c0a4f84(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x268) != 0)) {
    *(int *)(iVar1 + 0x230) = *(int *)(iVar1 + 0x230) - *(int *)(iVar1 + 0x26c);
    FUN_0c070790();
    *(undefined4 *)(iVar1 + 0x268) = 0;
  }
  return;
}


