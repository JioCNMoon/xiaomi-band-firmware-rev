// FUN_0cb19578 @ 0xcb19578  (thumb)

undefined4 FUN_0cb19578(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    if (param_1 == (undefined4 *)0x0) {
      uVar1 = 0;
    }
    else if (param_2 == param_1) {
      uVar1 = 0;
    }
    else if (param_1[2] == 0) {
      param_1[2] = param_2;
      param_2[1] = param_2;
      *param_2 = 0;
      uVar1 = 1;
    }
    else if (*(int *)(param_1[2] + 4) == 0) {
      uVar1 = 1;
    }
    else {
      FUN_0cb19572();
      *(undefined4 **)(param_1[2] + 4) = param_2;
      uVar1 = 1;
    }
    return uVar1;
  }
  return 0;
}


