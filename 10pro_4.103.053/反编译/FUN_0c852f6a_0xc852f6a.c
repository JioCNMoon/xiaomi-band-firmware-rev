// FUN_0c852f6a @ 0xc852f6a  (thumb)

void FUN_0c852f6a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_0c5f575c();
  iVar2 = *(int *)(param_1 + 0x3c);
  *(int *)(param_1 + 0x3c) = iVar2 + 1;
  if (iVar2 != 0) {
    return;
  }
  uVar1 = FUN_0c8f7330(0x3b0001,0xc852ed1,0,0,param_4);
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  uVar1 = FUN_0c8f7330(0x3b0002,0xc852ea9,0,0);
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  uVar1 = FUN_0c8f7330(9,0xc852e85,0,0);
  *(undefined4 *)(param_1 + 0x48) = uVar1;
  return;
}


