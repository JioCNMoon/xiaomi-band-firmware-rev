// FUN_0c22684c @ 0xc22684c  (FUN_0c3a2658)

int FUN_0c22684c(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  param_2 = param_3 * param_2;
  iVar1 = *(int *)(param_4 + 0x48) + 1;
  iVar1 = power_event_report_callback
                    (*(undefined4 *)(param_4 + 0x44),iVar1 + param_2,param_3,iVar1,param_4);
  if (iVar1 == 0) {
    param_2 = 0;
  }
  else {
    *(int *)(param_4 + 0x44) = iVar1;
    func_0x0c4c8db0(iVar1 + *(int *)(param_4 + 0x48),param_1,param_2);
    iVar1 = *(int *)(param_4 + 0x48) + param_2;
    *(int *)(param_4 + 0x48) = iVar1;
    *(undefined1 *)(*(int *)(param_4 + 0x44) + iVar1) = 0;
  }
  return param_2;
}


