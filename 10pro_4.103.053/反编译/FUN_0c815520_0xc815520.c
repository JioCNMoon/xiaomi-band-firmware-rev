// FUN_0c815520 @ 0xc815520  (thumb)

void FUN_0c815520(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(*(int *)(param_1 + 4) + 0x2e) == '\0') {
    FUN_0c8176d4(4);
  }
  else {
    iVar1 = FUN_0c816158();
    FUN_0c8176d4(4,iVar1 + 0x1fb);
  }
  uVar2 = func_0x0c596ed8(&UNK_0c8158c1,5000,*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  return;
}


