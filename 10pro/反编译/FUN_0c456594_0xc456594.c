// FUN_0c456594 @ 0xc456594  (thumb)

void FUN_0c456594(int param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x89c) == param_2) {
    return;
  }
  *(int *)(param_1 + 0x89c) = param_2;
  uVar2 = func_0x0c4c81d8();
  sVar1 = *(short *)(param_1 + 0x89c);
  if (sVar1 == 2) {
    *(undefined4 *)(param_1 + 0x68) = 1;
    *(undefined4 *)(param_1 + 0x6c) = 1;
    *(undefined4 *)(param_1 + 0x74) = 5;
    *(undefined4 *)(param_1 + 0x78) = 3;
    *(undefined4 *)(param_1 + 0x70) = 2;
  }
  else if (sVar1 == 1) {
    if (uVar2 < 4) {
      uVar3 = 4;
    }
    else {
      uVar3 = 3;
    }
    *(undefined4 *)(param_1 + 0x68) = 1;
    *(undefined4 *)(param_1 + 0x6c) = 1;
    *(undefined4 *)(param_1 + 0x70) = uVar3;
    *(undefined4 *)(param_1 + 0x74) = 7;
    *(undefined4 *)(param_1 + 0x78) = 3;
  }
  else if (sVar1 == 3) {
    if (uVar2 < 2) {
      uVar3 = 4;
    }
    else {
      uVar3 = 3;
    }
    *(undefined4 *)(param_1 + 0x68) = 1;
    *(undefined4 *)(param_1 + 0x6c) = 1;
    *(undefined4 *)(param_1 + 0x70) = uVar3;
    *(undefined4 *)(param_1 + 0x74) = 7;
    *(undefined4 *)(param_1 + 0x78) = 1;
    FUN_0c9a7288(param_1,2);
    return;
  }
  FUN_0c9a7288(param_1,1);
  return;
}


