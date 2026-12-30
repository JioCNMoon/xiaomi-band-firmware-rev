// FUN_0c12b8a4 @ 0xc12b8a4  (thumb)

int FUN_0c12b8a4(int param_1,int param_2)

{
  int iVar1;
  undefined1 uStack_11;
  
  FUN_0c12bc68(param_2);
  uStack_11 = (undefined1)param_1;
  iVar1 = FUN_0c12b584(&uStack_11,1,param_2);
  if ((iVar1 < 1) ||
     (((param_1 == 10 && ((int)((uint)*(byte *)(param_2 + 0x7e) << 0x1d) < 0)) &&
      (iVar1 = FUN_0c12b710(param_2), iVar1 < 0)))) {
    param_1 = -1;
  }
  Kthread(param_2);
  return param_1;
}


