// FUN_0c23a748 @ 0xc23a748  (thumb)

void FUN_0c23a748(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = param_1[2];
  if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
     (0 < *(int *)(*param_1 + 8))) {
    FUN_0c23f8c4(param_2,param_1,0x2cbaa1fc,param_2,param_4);
    (*pcRam200c9aec)(iVar1);
    return;
  }
  (*pcRam200c9aec)(iVar1);
  return;
}


