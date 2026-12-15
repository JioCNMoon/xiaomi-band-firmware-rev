// FUN_0c8154d4 @ 0xc8154d4  (thumb)

void FUN_0c8154d4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(*(int *)(param_1 + 4) + 0x2e) == '\0') {
    FUN_0c8176d4(3);
  }
  else {
    iVar1 = FUN_0c816158();
    FUN_0c8176d4(3,iVar1 + 0x1fb);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 8) + 0x10))();
  }
  FUN_0c8176d4(10,0);
  uVar2 = func_0x0c596ed8(&UNK_0c815a15,60000,*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  return;
}


