// __extract_zip_after_work_cb @ 0xc3c0028  (FUN_0c3a2658)

void __extract_zip_after_work_cb(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((*(char *)(param_2 + 0xa0) == '\x02') && (iVar1 = *(int *)(param_1 + 0x58), iVar1 != 0)) {
    func_0x0c69e52c(*(undefined4 *)(iVar1 + 0xcc),iVar1 + 0x1a8,iVar1 + 0x1a4,2,param_4);
    func_0x0c2297a0(*(undefined4 *)(*(int *)(param_1 + 0x58) + 0xc0),*(int *)(param_1 + 0x58) + 400,
                    uRam2cd113b8);
    return;
  }
  return;
}


