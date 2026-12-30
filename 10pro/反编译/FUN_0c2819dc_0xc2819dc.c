// FUN_0c2819dc @ 0xc2819dc  (thumb)

int FUN_0c2819dc(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c27fa40(*param_1,(int)*(short *)((int)param_1 + 0x16),(int)*(short *)(param_1 + 5),
                       param_2 + 0x14,param_4);
  if (iVar1 != 0) {
    return iVar1;
  }
  FUN_0c27f980(param_1 + 5,param_2 + 0x14);
  return 0;
}


