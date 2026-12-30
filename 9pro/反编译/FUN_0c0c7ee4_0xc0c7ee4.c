// FUN_0c0c7ee4 @ 0xc0c7ee4  (thumb)

undefined4 FUN_0c0c7ee4(int param_1,int *param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = 0;
  }
  if ((*(int *)(param_1 + 0x14) == *param_2) && (*(int *)(param_1 + 0x18) == param_2[1])) {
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


