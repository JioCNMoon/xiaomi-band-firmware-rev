// FUN_0c3c8b8c @ 0xc3c8b8c  (thumb)

void FUN_0c3c8b8c(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c1c098c(0x2c6ed1e8);
  if ((iVar1 == 1) && ((*(byte *)(param_2 + 8) & 0x7f) == 0x23)) {
    iVar1 = *(int *)(param_2 + 4);
    if (*(int *)(iVar1 + 0x60) != 0) {
      *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(iVar1 + 100);
      (**(code **)(iVar1 + 0x60))(param_2);
    }
    FUN_0c3c8ab4();
  }
  return;
}


