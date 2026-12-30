// FUN_0c23f6cc @ 0xc23f6cc  (thumb)

void FUN_0c23f6cc(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 0x65e) & 8) != 0) {
    if (*(int *)(param_1 + 0x17c) == 0) {
      if (param_2 < 3) {
        FUN_0c12b54c(param_2 * 3 + 0x2ccf5b5c,2,1,*(undefined4 *)(param_1 + 0x128));
        FUN_0c12b54c(param_3,param_4,1,*(undefined4 *)(param_1 + 0x128));
      }
    }
    else {
      uVar1 = FUN_0c259300();
      FUN_0c2592d8(param_1,1);
      (**(code **)(param_1 + 0x17c))(param_1,param_2,param_3,param_4,*(undefined4 *)(param_1 + 300))
      ;
      FUN_0c2592d8(param_1,uVar1);
    }
    return;
  }
  return;
}


