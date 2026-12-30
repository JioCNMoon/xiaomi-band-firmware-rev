// FUN_0c0c8d02 @ 0xc0c8d02  (thumb)

void FUN_0c0c8d02(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x368);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 100);
    FUN_0c0b6cde(*(undefined4 *)(param_1 + 0x68),iVar1 + 0x20);
    FUN_0c0b66ba(uVar2,iVar1);
  }
  return;
}


