// FUN_0c2f79b4 @ 0xc2f79b4  (thumb)

int FUN_0c2f79b4(int param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    *param_3 = param_1;
    if (*(char *)(param_1 + 0x31) == '\0') {
      uVar1 = FUN_0c2f7964(0,*(undefined4 *)(param_1 + 4),param_3,0,param_4);
    }
    else {
      uVar1 = FUN_0c2f788c(param_1 + 0x31);
    }
    *param_2 = uVar1;
    param_1 = 1;
  }
  return param_1;
}


