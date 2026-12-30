// FUN_0c752234 @ 0xc752234  (thumb)

undefined4 FUN_0c752234(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = param_3;
  if (param_3 != 0) {
    iVar1 = ctrl_data_init(param_4);
    func_0x0c4c8db0(iVar1,param_3,param_4);
  }
  if (iRam2013c308 != 0) {
    FUN_0c72b9cc(iRam2013c308,param_2,&UNK_0c7ebd41,iVar1,param_1);
    return 0;
  }
  status_init(iVar1);
  return 0x101;
}


