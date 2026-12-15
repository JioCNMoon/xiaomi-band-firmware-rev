// FUN_0cabb594 @ 0xcabb594  (thumb)

void FUN_0cabb594(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x274);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x4c) != 0) {
      FUN_0c1e7488();
      FUN_0c1e7398(*(undefined4 *)(iVar1 + 0x4c));
      *(undefined4 *)(iVar1 + 0x4c) = 0;
    }
    FUN_0c914ef4(iVar1);
    *(undefined4 *)(param_1 + 0x274) = 0;
  }
  return;
}


