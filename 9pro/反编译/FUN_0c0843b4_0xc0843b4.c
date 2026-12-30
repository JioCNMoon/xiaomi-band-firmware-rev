// FUN_0c0843b4 @ 0xc0843b4  (thumb)

undefined4
FUN_0c0843b4(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 uVar1;
  code *pcVar2;
  int *piVar3;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x80) != -0x2483d8ee)) {
    uVar1 = 0xffffffe8;
  }
  else {
    if (*(int *)(param_1 + 0x68) != 0) {
      (**(code **)(iRam20098130 + 0x10))();
    }
    if ((uRam20098138 < 2) || (*(int *)(param_1 + 0x80) == -0x2483d8ee)) {
      piVar3 = *(int **)(*(int *)(param_1 + 0x58) + 8);
      pcVar2 = *(code **)(*(int *)(*piVar3 + 4) + 0x20);
      if (pcVar2 == (code *)0x0) {
        FUN_0c477534(param_1,0x2c5ea536);
        uVar1 = 0xffffffef;
      }
      else {
        if (param_3 == -1) {
          param_3 = FUN_0c08a4d0(param_2);
        }
        if (param_3 == 0) {
          FUN_0c477534(param_1,0x2c5ea579);
          uVar1 = 0xfffffffd;
        }
        else {
          uVar1 = (*pcVar2)(piVar3,param_2,param_3,param_4,param_5,param_6);
        }
      }
      if (*(int *)(param_1 + 0x68) != 0) {
        (**(code **)(iRam20098130 + 0x18))();
      }
    }
    else {
      uVar1 = 0xfffffff6;
    }
  }
  return uVar1;
}


