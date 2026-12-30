// FUN_0c217a20 @ 0xc217a20  (thumb)

int FUN_0c217a20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r7;
  int iVar3;
  int iVar4;
  
  iVar2 = unaff_r7 + 4;
  iVar3 = param_1;
  iVar4 = param_1;
  iVar1 = line_dash_gap(10);
  FUN_0c1bba44(iVar1,2);
  close_sync_timer(iVar1,&UNK_0c297971,4,0,iVar2,iVar3,iVar4);
  ingore_call_or_msg(iVar1,param_2);
  if (*(short *)(iVar1 + 0x2e) != 0) {
    FUN_0c434d58(iVar1);
    FUN_0c1deb0a(iVar1,1);
    if (*(short *)(iVar1 + 0x2e) != 0) {
      FUN_0c1def2c(iVar1,(param_1 << 8) / (int)*(short *)(iVar1 + 0x2e) & 0xffff);
    }
    FUN_0c1bb0da(iVar1);
  }
  *(undefined4 *)(iVar1 + 0x10) = param_4;
  return iVar1;
}


