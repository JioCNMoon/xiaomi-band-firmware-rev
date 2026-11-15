// WiredEnable_Timer_CallBack @ 0xc063ff8  (thumb)

int WiredEnable_Timer_CallBack(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  while( true ) {
    iVar1 = WiredDisable_TimerDelete(iVar2);
    if (iVar1 == 0) {
      return -2;
    }
    iVar1 = func_0x0c434c78(iVar1,param_1);
    if (iVar1 == 0) break;
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}


