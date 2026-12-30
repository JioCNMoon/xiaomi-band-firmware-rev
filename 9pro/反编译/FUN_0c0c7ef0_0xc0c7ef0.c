// FUN_0c0c7ef0 @ 0xc0c7ef0  (thumb)

undefined4 FUN_0c0c7ef0(int param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((param_3 == *param_2) && (*(int *)(param_1 + 0x18) == param_2[1])) {
    if ((uint)(param_2[2] - *(int *)(param_1 + 0x1c)) < 0x80) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


