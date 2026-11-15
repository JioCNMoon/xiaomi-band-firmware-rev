/* ICNA3312 @ 0xc0ec0c0 */

void ICNA3312(int param_1,int param_2,short param_3,short param_4)

{
  code *pcVar1;
  
  *(int *)(param_1 + 0x98) = param_2 - param_3;
  *(int *)(param_1 + 0x9c) = param_4 + -1;
  pcVar1 = *(code **)(*(int *)(param_1 + 0xa4) + 0x24);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  return;
}

