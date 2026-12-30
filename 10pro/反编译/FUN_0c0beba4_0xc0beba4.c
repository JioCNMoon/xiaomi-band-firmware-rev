// FUN_0c0beba4 @ 0xc0beba4  (thumb)

void FUN_0c0beba4(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  int unaff_r5;
  int in_r12;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    param_4 = param_4 + in_r12;
  }
  else {
    param_4 = param_4 - in_r12;
  }
  uVar1 = param_4 + unaff_r5;
  if (param_3 <= uVar1) {
    uVar1 = param_3 - 1;
  }
  *(uint *)(param_1 + 0x38) = uVar1;
  *(uint *)(param_1 + 0x3c) = uVar1;
  FUN_0c0be0a0();
  return;
}


