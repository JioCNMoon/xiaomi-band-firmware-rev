/* Uint16Array @ 0xc3b29d8 */

void Uint16Array(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  int in_r12;
  
  if (param_4 == param_2) {
    *param_3 = in_r12;
  }
  if (param_4 != param_2) {
    param_3[1] = in_r12;
  }
  *(int *)(in_r12 + 4) = param_4;
  *(int *)(param_4 + 8) = in_r12;
  func_0x0c6888b8(param_1,0x14);
  func_0x0c360ea0();
  func_0x0c6888b8();
  return;
}

