// FUN_0c217a2c @ 0xc217a2c  (thumb)

int FUN_0c217a2c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = line_dash_gap();
  FUN_0c1bba44(iVar1,2);
  close_sync_timer(iVar1,&UNK_0c297971,4,0);
  ingore_call_or_msg(iVar1,param_2);
  if (*(short *)(iVar1 + 0x2e) != 0) {
    FUN_0c434d58(iVar1);
    FUN_0c1deb0a(iVar1,1);
    if (*(short *)(iVar1 + 0x2e) != 0) {
      FUN_0c1def2c(iVar1,(param_3 << 8) / (int)*(short *)(iVar1 + 0x2e) & 0xffff);
    }
    FUN_0c1bb0da(iVar1);
  }
  *(undefined4 *)(iVar1 + 0x10) = param_4;
  return iVar1;
}


