// FUN_0cbb93d8 @ 0xcbb93d8  (thumb)

undefined4 FUN_0cbb93d8(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 3) {
    uVar1 = 0;
  }
  else {
    uVar1 = *param_1;
  }
  param_1[1] = uVar1;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 0x24) = 0;
  param_1[3] = 0x10000;
  *(short *)((int)param_1 + 0x92) = (short)param_2;
  FUN_0cbb9388(param_1 + 0x25);
  FUN_0cbb9388(param_1 + 0x33);
  return 0;
}


