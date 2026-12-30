// FUN_0c4174cc @ 0xc4174cc  (thumb)

void FUN_0c4174cc(float param_1,float param_2,float param_3,short *param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_4 + 4) = param_6;
  *(undefined4 *)(param_4 + 6) = param_7;
  *(int *)(param_4 + 2) = *(int *)(param_4 + 2) + 1;
  if (*param_4 != 0) {
    *param_4 = *param_4 + 1;
  }
  FUN_0c474dc0(param_4 + 0x3e,param_4 + 0x40,0x20);
  FUN_0c474dc0(param_4 + 8,param_4 + 0xe,0x60);
  uVar1 = FUN_0c487eb0(param_2 * param_2 + param_1 * param_1 + param_3 * param_3);
  *(float *)(param_4 + 0x38) = param_1;
  *(float *)(param_4 + 0x3a) = param_2;
  *(float *)(param_4 + 0x3c) = param_3;
  *(undefined4 *)(param_4 + 0x4e) = uVar1;
  return;
}


