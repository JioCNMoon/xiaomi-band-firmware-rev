// FUN_0c23307c @ 0xc23307c  (FUN_0c3a2658)

void FUN_0c23307c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int in_r12;
  
  *(undefined4 *)(param_1 + 0xb20) = 0x2ccf4f60;
  *(undefined4 *)(param_1 + 0xb38) = 0x2ccf4f38;
  *(int *)(param_1 + 0xb18) = param_1 + 0x94;
  *(int *)(param_1 + 0xb24) = param_1 + 0x988;
  *(short *)(param_1 + 0x16b8) = (short)param_3;
  *(undefined4 *)(param_1 + 0x16bc) = param_3;
  do {
    *(short *)(param_4 + 0x94) = (short)param_3;
    param_4 = param_4 + 4;
  } while (param_4 != param_1 + 0x478);
  iVar1 = param_1;
  do {
    *(undefined2 *)(iVar1 + 0x988) = 0;
    iVar1 = iVar1 + 4;
  } while (iVar1 != param_1 + 0x78);
  do {
    *(undefined2 *)(in_r12 + 0xa7c) = 0;
    in_r12 = in_r12 + 4;
  } while (in_r12 != param_1 + 0x4c);
  *(undefined2 *)(param_1 + 0x494) = 1;
  *(undefined4 *)(param_1 + 0x16a8) = 0;
  *(undefined4 *)(param_1 + 0x16ac) = 0;
  *(undefined4 *)(param_1 + 0x16b0) = 0;
  *(undefined4 *)(param_1 + 0x16a0) = 0;
  return;
}


