// small_work_cb @ 0xc9527bc  (FUN_0c3a2658)

void small_work_cb(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x18);
  iVar2 = *(int *)(iVar3 + 0x284);
  iVar1 = func_0x0ca007b8();
  iVar1 = iVar1 - (param_2 + iVar2);
  if (iVar1 != 0) {
    func_0x0ca00da8(param_1);
    *(int *)(*(int *)(param_1 + 8) + 0x24) = *(int *)(*(int *)(param_1 + 8) + 0x24) + iVar1;
    func_0x0ca00480(param_1,0,iVar1,1,param_4);
    func_0x0ca01028(param_1);
  }
  big_work_cb(iVar3);
  return;
}


