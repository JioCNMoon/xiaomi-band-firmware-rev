// FUN_0c1c36d0 @ 0xc1c36d0  (thumb)

void FUN_0c1c36d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined1 param_5)

{
  int iVar1;
  int iVar2;
  
  if (0xb4 < param_4) {
    param_4 = (int)(short)((short)param_4 + -0xb4);
  }
  iVar1 = FUN_0c1d8000((int)(short)((short)param_4 + 0x5a));
  iVar2 = FUN_0c1d8000(param_4);
  FUN_0c1c35b4(param_1,param_2,param_3,(int)(short)((short)param_2 + (short)(iVar1 >> 5)),
               (int)(short)((short)param_3 + (short)(iVar2 >> 5)),param_5);
  return;
}


