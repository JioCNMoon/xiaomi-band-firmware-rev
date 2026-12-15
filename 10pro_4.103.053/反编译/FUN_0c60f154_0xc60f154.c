// FUN_0c60f154 @ 0xc60f154  (thumb)

void FUN_0c60f154(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x68) != 0) {
    if ((param_2 == 0) || (iVar1 = (**(code **)(*(int *)(param_1 + 0x68) + 0x6c))(), iVar1 == 0)) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(iVar1 + 0x10);
    }
    (*(code *)0x1c065829)(param_1 + 0xac,uVar2);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc48ff4,0x2cc49d08,0x2cdc62ac);
  return;
}


