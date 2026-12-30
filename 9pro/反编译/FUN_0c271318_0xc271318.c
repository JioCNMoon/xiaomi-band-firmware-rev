// FUN_0c271318 @ 0xc271318  (thumb)

int FUN_0c271318(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c27b42e(param_3);
  if (iVar1 != 0) {
    iVar1 = FUN_0c27aa68(iVar1,0x60);
  }
  if (param_2 == 0) {
    param_2 = FUN_0c1deba0(param_1);
    FUN_0c1bba44(param_2,2);
    FUN_0c1bba44(param_2,0x4000);
  }
  ingore_call_or_msg(param_2,iVar1);
  FUN_0c1c11e4(param_2,&UNK_0c2f3bc9);
  close_sync_timer(param_2,&UNK_0c2f3bc9,4,param_3);
  return param_2;
}


