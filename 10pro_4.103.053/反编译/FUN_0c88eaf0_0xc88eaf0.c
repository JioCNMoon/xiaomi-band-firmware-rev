// FUN_0c88eaf0 @ 0xc88eaf0  (thumb)

void FUN_0c88eaf0(int param_1,uint param_2,uint param_3)

{
  if (param_2 < param_3) {
    *(uint *)(param_1 + 0x34) = param_2;
    *(uint *)(param_1 + 0x38) = param_3;
    if ((*(uint *)(param_1 + 0x50) == 0) || (*(uint *)(param_1 + 0x50) < param_2)) {
      *(uint *)(param_1 + 0x50) = param_2;
    }
    if (*(uint *)(param_1 + 0x3c) < param_2) {
      *(uint *)(param_1 + 0x3c) = param_2;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(uint *)(param_1 + 0x38) = param_3;
  }
  (*(code *)0x1c02b969)();
  return;
}


