// FUN_0c0bdf94 @ 0xc0bdf94  (thumb)

void FUN_0c0bdf94(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  
  *(int *)(param_1 + 0x16c) = param_4;
  if ((param_4 < 0) ||
     ((0 < *(int *)(param_1 + 0x1b0) &&
      (*(int *)(*(int *)(*(int *)(param_1 + 0x1b8) + *(int *)(param_1 + 0x1b0) * 0x10 + -4) + 8) <
       param_4)))) {
    uVar2 = 0x84;
  }
  else {
    *(undefined1 *)(param_1 + 0x17c) = 0;
    if (-1 < *param_2) {
      return;
    }
    uVar1 = *(int *)(param_1 + 0x274) + 1;
    *(uint *)(param_1 + 0x274) = uVar1;
    if (uVar1 <= *(uint *)(param_1 + 0x278)) {
      return;
    }
    uVar2 = 0x8b;
  }
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  return;
}


