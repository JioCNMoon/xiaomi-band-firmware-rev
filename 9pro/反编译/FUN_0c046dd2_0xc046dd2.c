// FUN_0c046dd2 @ 0xc046dd2  (thumb)

void FUN_0c046dd2(int param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  
  sVar3 = 0;
  while ((*(short *)(param_1 + 0x5c) != *(short *)(param_1 + 0x5e) &&
         (iVar1 = (**(code **)(*(int *)(param_1 + 0xac) + 0x38))(param_1), iVar1 != 0))) {
    (**(code **)(*(int *)(param_1 + 0xac) + 0x30))
              (param_1,*(undefined1 *)(*(int *)(param_1 + 100) + (int)*(short *)(param_1 + 0x5e)));
    sVar2 = *(short *)(param_1 + 0x5e) + 1;
    *(short *)(param_1 + 0x5e) = sVar2;
    sVar3 = sVar3 + 1;
    if (*(short *)(param_1 + 0x60) <= sVar2) {
      *(undefined2 *)(param_1 + 0x5e) = 0;
    }
  }
  if (*(short *)(param_1 + 0x5c) == *(short *)(param_1 + 0x5e)) {
    (**(code **)(*(int *)(param_1 + 0xac) + 0x34))(param_1,0);
  }
  if (sVar3 != 0) {
    FUN_0c046db8(param_1);
  }
  return;
}


