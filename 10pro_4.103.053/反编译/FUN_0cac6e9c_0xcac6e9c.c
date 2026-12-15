// FUN_0cac6e9c @ 0xcac6e9c  (thumb)

undefined4 FUN_0cac6e9c(uint *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  FUN_0cac6c10(param_1[6],*param_1,param_2,*param_3);
  FUN_0cac6d68(param_1 + 3,*param_1,param_2,param_3 + 1);
  if (*param_1 % 0x19 == 0x18) {
    if (*param_1 + 1 < 0x7d) {
      uVar1 = 4;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 4;
  }
  return uVar1;
}


