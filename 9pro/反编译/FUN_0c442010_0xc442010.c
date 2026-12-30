// FUN_0c442010 @ 0xc442010  (thumb)

int FUN_0c442010(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 extraout_r1;
  
  if (((param_5 == 0) || (param_4 != -1)) || (iVar1 = osSignalWait(param_3,0xffffffff), iVar1 != 0))
  {
    iVar1 = 0;
  }
  else {
    FUN_0c14eba8(param_1,param_5);
    iVar1 = FUN_0c156150(param_1,extraout_r1,param_3,0xffffffff,0x38);
    iVar1 = iVar1 >> 0x1f;
  }
  return iVar1;
}


