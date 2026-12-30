// FUN_0c0ae6b8 @ 0xc0ae6b8  (thumb)

undefined4 FUN_0c0ae6b8(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 == 0) || (*param_1 != 0)) {
    uVar2 = 0xffffc180;
  }
  else {
    iVar1 = (**(code **)(param_2 + 0x24))();
    param_1[1] = iVar1;
    if (iVar1 == 0) {
      uVar2 = 0xffffc080;
    }
    else {
      *param_1 = param_2;
      uVar2 = 0;
    }
  }
  return uVar2;
}


