// on_resume @ 0xc10e3bc  (thumb)

undefined4 on_resume(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam200bbc31 == '\x02') {
    uVar1 = 0x8004;
  }
  else {
    uVar1 = 0x8002;
  }
  iVar2 = func_0x0c11ee84(uVar1);
  if (iVar2 == 0) {
    scroll_end_handle();
    uVar1 = FUN_0c10e344(uRam200bcc0d,uRam200bcc0e,param_1);
    cache_data_remove();
    iVar2 = func_0x0c11e62c(0x200bcad0,300,&UNK_0c18ddb1,0);
    if (iVar2 == 0xd) {
      return uVar1;
    }
    func_0x0c4803b4();
  }
  return 0xff;
}


