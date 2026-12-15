// FUN_0caf6c04 @ 0xcaf6c04  (thumb)

void FUN_0caf6c04(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0x201;
    param_1[1] = 0;
    *(undefined2 *)(param_1 + 4) = 0x301;
    param_1[2] = 0;
    param_1[3] = 0;
    *(undefined1 *)((int)param_1 + 0x12) = 5;
    uVar1 = FUN_0caeebe6();
    param_1[5] = uVar1;
    FUN_0caeebee();
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[6] = 0;
    *(undefined1 *)(param_1 + 10) = 1;
    *(undefined1 *)(param_1 + 0xe) = 0;
  }
  return;
}


