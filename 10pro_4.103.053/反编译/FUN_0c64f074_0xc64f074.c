// FUN_0c64f074 @ 0xc64f074  (thumb)

undefined4 FUN_0c64f074(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_1 == *(int *)(param_4 + 0x24)) {
    uVar1 = 0;
  }
  else {
    if (param_1 != *(int *)(param_4 + 0x28)) {
      FUN_0ca4ef40(3,0,0x2cc54ba8,0x2cdca738,param_1);
      return 0xffffffff;
    }
    uVar1 = 1;
  }
  if (*(code **)(param_4 + 0x10) != (code *)0x0) {
    (**(code **)(param_4 + 0x10))(param_4,uVar1,param_2,param_3);
  }
  return 0;
}


