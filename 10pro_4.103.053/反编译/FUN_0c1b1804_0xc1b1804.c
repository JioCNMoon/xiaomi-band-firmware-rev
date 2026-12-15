// FUN_0c1b1804 @ 0xc1b1804  (thumb)

void FUN_0c1b1804(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x48);
  iVar1 = FUN_0c1aa54c(param_1,0x14,param_2 + 0x11);
  *(undefined4 *)(iVar1 + 8) = uVar2;
  *(undefined1 *)(iVar1 + 6) = 0;
  *(undefined1 *)(iVar1 + param_2 + 0x10) = 0;
  *(int *)(iVar1 + 0xc) = param_2;
  return;
}


