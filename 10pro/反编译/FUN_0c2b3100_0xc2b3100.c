// FUN_0c2b3100 @ 0xc2b3100  (thumb)

void FUN_0c2b3100(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1[0x6c];
  if (param_2 == 2) {
    if (*(int *)(iVar2 + 8) == 0) {
      *(undefined4 *)(*param_1 + 0x14) = 4;
      (**(code **)*param_1)();
    }
    *(undefined **)(iVar2 + 4) = &UNK_0c3732c1;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    return;
  }
  if (param_2 == 3) {
    if (*(int *)(iVar2 + 8) == 0) {
      *(undefined4 *)(*param_1 + 0x14) = 4;
      (**(code **)*param_1)();
    }
    *(undefined **)(iVar2 + 4) = &UNK_0c373221;
  }
  else {
    if (param_2 != 0) {
      *(undefined4 *)(*param_1 + 0x14) = 4;
      (**(code **)*param_1)();
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar2 + 0x18) = 0;
      return;
    }
    if (param_1[0x15] == 0) {
      *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(param_1[0x71] + 4);
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar2 + 0x18) = 0;
      return;
    }
    *(undefined **)(iVar2 + 4) = &UNK_0c3731b1;
    if (*(int *)(iVar2 + 0xc) == 0) {
      uVar1 = (**(code **)(param_1[1] + 0x1c))
                        (param_1,*(undefined4 *)(iVar2 + 8),0,*(undefined4 *)(iVar2 + 0x10),1);
      *(undefined4 *)(iVar2 + 0xc) = uVar1;
    }
  }
  *(undefined4 *)(iVar2 + 0x14) = 0;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  return;
}


