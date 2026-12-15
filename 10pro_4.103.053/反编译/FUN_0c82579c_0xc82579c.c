// FUN_0c82579c @ 0xc82579c  (thumb)

void FUN_0c82579c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_19 [5];
  
  iVar1 = *(int *)(param_1 + 0x1f0);
  if (iVar1 != 0) {
    if (param_2 == 0) {
      auStack_19[0] = 1;
    }
    else {
      auStack_19[0] = 2;
    }
    uVar2 = 0x2ccb180c;
    if (param_2 != 0) {
      uVar2 = 0x2ccb17ec;
    }
    iVar1 = (**(code **)(iVar1 + 0x20))(iVar1,uVar2,auStack_19,1);
    if (iVar1 == 1) {
      func_0x0c596508(param_1 + 0x234,auStack_19[0]);
      return;
    }
    FUN_0ca4ef40(3,0,0x2ccb1828,0x2ccb1358,0x2cdecc74,param_2);
  }
  return;
}


