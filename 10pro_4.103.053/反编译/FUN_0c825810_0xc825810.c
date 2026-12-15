// FUN_0c825810 @ 0xc825810  (thumb)

void FUN_0c825810(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_19;
  
  iVar1 = *(int *)(param_1 + 0x1f0);
  if (iVar1 != 0) {
    uVar2 = 0x2ccb180c;
    if (param_2 != 0) {
      uVar2 = 0x2ccb17ec;
    }
    uStack_19 = 0;
    iVar1 = (**(code **)(iVar1 + 0x1c))(iVar1,uVar2,&uStack_19,1);
    if (iVar1 != 1) {
      FUN_0ca4ef40(3,0,0x2ccb1858,0x2ccb1358,0x2cdecc50,param_2);
      uStack_19 = 0;
    }
    func_0x0c596508(param_1 + 0x234,uStack_19);
  }
  return;
}


