// FUN_0c198320 @ 0xc198320  (thumb)

void FUN_0c198320(int *param_1)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = *param_1;
  uStack_18 = 0;
  uStack_14 = 0;
  FUN_0c2ff458(*(undefined4 *)(iVar1 + 0x68),&uStack_18,8);
  if (*(int *)(iVar1 + 0x18) != *(int *)(iVar1 + 0x1c)) {
    FUN_0c482b70(iVar1,*(int *)(iVar1 + 0x1c),iVar1 + 0x48);
  }
  return;
}


