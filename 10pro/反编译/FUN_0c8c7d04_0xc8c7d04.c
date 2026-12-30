// FUN_0c8c7d04 @ 0xc8c7d04  (thumb)

void FUN_0c8c7d04(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c965904(param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_0c8ac8c8(*(undefined4 *)(param_1 + 4),0x7fff);
    *(undefined4 *)(param_1 + 0x6c) = uVar2;
    FUN_0c8f8d68(param_1 + 0x228,0x68,uVar2,2);
    return;
  }
  iVar1 = FUN_0c965938(param_2);
  if (iVar1 == 0) {
    uVar2 = FUN_0c96fbec(param_2);
    iVar1 = FUN_0c8ac8c8(*(undefined4 *)(param_1 + 4),uVar2);
    *(int *)(param_1 + 0x6c) = iVar1;
    if (iVar1 < 0) {
      iVar1 = FUN_0c8ac8c8(*(undefined4 *)(param_1 + 4),0x7fff,iVar1);
      *(int *)(param_1 + 0x6c) = iVar1;
    }
    FUN_0c8f8d68(param_1 + 0x228,0x68,iVar1,0);
    return;
  }
  uVar2 = FUN_0c96fbec(param_2);
  *(undefined4 *)(param_1 + 0x6c) = uVar2;
  FUN_0c8f8d68(param_1 + 0x228,0x68,uVar2,1);
  return;
}


