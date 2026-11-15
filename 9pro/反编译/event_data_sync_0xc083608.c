// event_data_sync @ 0xc083608  (thumb)

int event_data_sync(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c477c7c(uRam200980d4);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 8;
    func_0x0c477c28(iVar1,8,param_1,param_2);
  }
  return iVar1;
}


