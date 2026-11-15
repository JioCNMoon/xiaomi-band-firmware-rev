/* CFuJrI @ 0xc01b4de */

void CFuJrI(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined1 in_stack_00000014;
  
  if (in_ZR || in_NG != in_OV) {
    *(undefined2 *)(param_1 + 0x48) = 0;
  }
  else {
    sVar1 = *(short *)(param_1 + 0x48) + 1;
    *(short *)(param_1 + 0x48) = sVar1;
    if (2 < sVar1) {
      *(undefined1 *)(param_1 + 8) = 1;
    }
  }
  *(undefined4 *)(param_1 + 0x40) = param_3;
  *(undefined4 *)(param_1 + 0x44) = param_4;
  *(undefined1 *)(param_1 + 9) = in_stack_00000014;
  return;
}

