// FUN_0ca58874 @ 0xca58874  (thumb)

undefined4 FUN_0ca58874(int param_1,int param_2,int param_3,undefined1 *param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    FUN_0ca42594(*(int *)(param_1 + 4) + 0x10);
    if (param_3 == 0x19) {
      uVar1 = 0;
      *param_4 = *(undefined1 *)(*(int *)(param_1 + 4) + 0x31);
      *param_5 = 1;
    }
    else {
      uVar1 = 0xffffffa4;
    }
    FUN_0ca42720(*(int *)(param_1 + 4) + 0x10);
    return uVar1;
  }
  return 0xffffffa4;
}


