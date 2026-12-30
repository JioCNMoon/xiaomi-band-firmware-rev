// FUN_0c2f052c @ 0xc2f052c  (thumb)

undefined4 FUN_0c2f052c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
    uVar1 = 0xfffffff7;
  }
  else {
    iVar2 = *(int *)(param_1 + 8);
    if (iVar2 == 0) {
      FUN_0c064b8a(0x2c6edd89,0x62,0,0,param_4);
    }
    if (*(code **)(iVar2 + 0x10) == (code *)0x0) {
      uVar1 = 0xffffffa1;
    }
    else {
      uVar1 = (**(code **)(iVar2 + 0x10))();
    }
  }
  return uVar1;
}


