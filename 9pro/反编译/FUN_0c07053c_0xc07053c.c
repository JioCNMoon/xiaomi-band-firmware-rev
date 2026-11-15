// FUN_0c07053c @ 0xc07053c  (thumb)

undefined4 FUN_0c07053c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int aiStack_14 [2];
  
  if (iRam200afb14 == 0) {
    iVar1 = func_0x0c03acec();
    if (iVar1 < 0) {
      uVar2 = 0xfffffffd;
    }
    else {
      uVar2 = ftp_entry_path(param_1);
    }
  }
  else {
    iVar1 = FUN_0c064a16(param_1,aiStack_14);
    if ((iVar1 < 0) || (0 < aiStack_14[0])) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffff5;
    }
  }
  return uVar2;
}


