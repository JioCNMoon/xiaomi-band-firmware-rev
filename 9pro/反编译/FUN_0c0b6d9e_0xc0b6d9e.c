// FUN_0c0b6d9e @ 0xc0b6d9e  (thumb)

void FUN_0c0b6d9e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  iVar1 = FUN_0c0b61a8(iVar2,param_3,param_3,param_4,param_4);
  if ((iVar1 == 0) && (iVar1 = FUN_0c0b6cf8(iVar2,param_4), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(iVar2 + 0x20);
    *(undefined4 *)(param_1 + 200) = *(undefined4 *)(iVar2 + 0x24);
  }
  return;
}


