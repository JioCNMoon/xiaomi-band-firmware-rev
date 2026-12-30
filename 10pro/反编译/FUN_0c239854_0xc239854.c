// FUN_0c239854 @ 0xc239854  (thumb)

void FUN_0c239854(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(int *)(param_1 + 4) = param_2;
  do {
    iVar1 = param_2;
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_1 + 0x10);
    param_2 = *(int *)(iVar1 + 4);
  } while (*(int *)(iVar1 + 4) != 0);
  *(undefined4 *)(iVar1 + 4) = uVar2;
  return;
}


