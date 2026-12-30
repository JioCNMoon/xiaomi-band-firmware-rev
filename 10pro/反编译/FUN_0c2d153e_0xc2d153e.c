// FUN_0c2d153e @ 0xc2d153e  (thumb)

void FUN_0c2d153e(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined1 *puVar1;
  
  do {
    param_1 = param_1 + -4;
    *(undefined1 *)(param_2 + 3) = *(undefined1 *)(param_4 + 3);
    if (param_1 == 0) {
      return;
    }
    *(undefined1 *)(param_2 + 4) = *(undefined1 *)(param_4 + 4);
    if (param_1 == 1) {
      return;
    }
    *(undefined1 *)(param_2 + 5) = *(undefined1 *)(param_4 + 5);
    if (param_1 == 2) {
      return;
    }
    puVar1 = (undefined1 *)(param_4 + 6);
    param_4 = param_4 + 4;
    *(undefined1 *)(param_2 + 6) = *puVar1;
    param_2 = param_2 + 4;
  } while (param_1 != 3);
  return;
}


