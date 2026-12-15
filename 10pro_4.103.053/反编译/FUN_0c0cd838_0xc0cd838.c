// FUN_0c0cd838 @ 0xc0cd838  (thumb)

void FUN_0c0cd838(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  
  if ((*(int **)(param_1 + 0xe88) == (int *)0x0) || (**(int **)(param_1 + 0xe88) == 0)) {
    bVar1 = *(byte *)(param_1 + 0xed9) ^ 1;
  }
  else {
    bVar1 = 0;
  }
  FUN_0c0cb074(param_1,param_2,param_3,param_4,3,param_2,param_3);
  if (*(char *)(param_1 + 0x97e) == '\x03') {
    *(undefined1 *)(param_1 + 0xed9) = 1;
    if (bVar1 == 0) {
      param_3 = 0;
      param_4 = 0;
    }
    *(undefined4 *)(param_1 + 0xee0) = param_3;
    *(undefined4 *)(param_1 + 0xee4) = param_4;
  }
  return;
}


