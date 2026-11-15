// widget_hour_update @ 0xc7ff2f4  (FUN_0c3a2658)

void widget_hour_update(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  
  if ((code *)**(undefined4 **)(param_1 + 0x10) != (code *)&UNK_0c8bf74d) {
    (*(code *)**(undefined4 **)(param_1 + 0x10))(param_1 + 0x10);
    return;
  }
  *(undefined4 *)(param_1 + 0x10) = 0x2cda78b0;
  *(undefined4 *)(param_1 + 0x18) = 0x2cda78d0;
  func_0x0c7d63f8(*(undefined4 *)(param_1 + 0x1c),param_2,*(undefined4 *)(param_1 + 0x30),
                  *(undefined4 *)(param_1 + 0x34),param_4);
  *(undefined4 *)(param_1 + 0x10) = 0x2cda76d0;
  *(undefined4 *)(param_1 + 0x18) = 0x2cda76ec;
  func_0x0c7fce40((int *)(param_1 + 0x20),param_1 + 0x18,*(undefined4 *)(param_1 + 0x1c));
  if (*(int *)(param_1 + 0x28) != 0) {
    piVar2 = *(int **)(param_1 + 0x24);
    piVar1 = *(int **)(*(int *)(param_1 + 0x20) + 4);
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *piVar2;
    *(undefined4 *)(param_1 + 0x28) = 0;
    while ((int *)(param_1 + 0x20) != piVar2) {
      piVar1 = (int *)piVar2[1];
      func_0x0c688864(piVar2,0x14);
      piVar2 = piVar1;
    }
  }
  return;
}


