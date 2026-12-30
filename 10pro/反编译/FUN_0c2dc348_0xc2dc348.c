// FUN_0c2dc348 @ 0xc2dc348  (thumb)

undefined4 FUN_0c2dc348(int param_1,int param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  
  if ((*(int *)(param_1 + 0x80) == -0x2483d8ee) && (param_2 != 0)) {
    if (((*(int *)(param_1 + 0x68) == 0) || ((**(code **)(iRam200c9e14 + 0x10))(), uRam200c9e1c < 2)
        ) || (*(int *)(param_1 + 0x80) == -0x2483d8ee)) {
      pcVar2 = *(code **)(*(int *)(**(int **)(*(int *)(param_1 + 0x58) + 8) + 4) + 0x5c);
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(param_2);
      }
      FUN_0c2d1c10(param_1,param_2);
      if (*(int *)(param_1 + 0x68) != 0) {
        (**(code **)(iRam200c9e14 + 0x18))();
      }
      uVar1 = 0;
    }
    else {
      uVar1 = 0xfffffff6;
    }
  }
  else {
    uVar1 = 0xffffffe8;
  }
  return uVar1;
}


