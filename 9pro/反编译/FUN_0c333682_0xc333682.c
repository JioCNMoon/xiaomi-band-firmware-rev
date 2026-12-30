// FUN_0c333682 @ 0xc333682  (thumb)

void FUN_0c333682(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  undefined4 uVar2;
  
  sVar1 = *(short *)(param_1 + 0xe);
  if (sVar1 == 1) {
    uVar2 = 2;
    if (param_2 == 3) {
      param_2 = 7;
      goto LAB_0c333698;
    }
  }
  else {
    if (sVar1 != 3) {
      if (sVar1 == 0) {
        return;
      }
      uVar2 = 3;
      goto LAB_0c333698;
    }
    if (param_2 != 1) {
      if (param_2 == 2) {
        param_2 = 6;
        uVar2 = 2;
      }
      else {
        uVar2 = 2;
        param_2 = 3;
      }
      goto LAB_0c333698;
    }
  }
  uVar2 = 2;
  param_2 = 5;
LAB_0c333698:
  FUN_0c333660(param_1);
  FUN_0c331270(param_1);
  *(undefined2 *)(param_1 + 0xe) = 0;
  FUN_0c331858(uVar2,param_1,*(undefined4 *)(param_1 + 8),param_2,param_4);
  FUN_0c333448(param_1);
  return;
}


