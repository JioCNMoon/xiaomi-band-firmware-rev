// FUN_0c7521a8 @ 0xc7521a8  (thumb)

undefined4 FUN_0c7521a8(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = param_2;
  if (param_2 != 0) {
    iVar1 = ctrl_data_init(param_3);
    func_0x0c4c8db0(iVar1,param_2,param_3);
  }
  if (iRam2013c308 != 0) {
    FUN_0c72b9cc(iRam2013c308,param_1,&UNK_0c7ebd41,iVar1,1);
    return 0;
  }
  status_init(iVar1);
  return 0x101;
}


