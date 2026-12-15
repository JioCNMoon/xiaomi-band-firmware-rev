// FUN_0c6382b0 @ 0xc6382b0  (thumb)

void FUN_0c6382b0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c62edec();
  if (iVar1 == 7) {
    if (param_1 == 0) {
      FUN_0c897dc0(uRam200d9b30,uRam200d9b34,0);
      FUN_0c895534(uRam200d9b30);
      FUN_0c637b9c(0);
      func_0x0c596cf0(uRam200d9b50,1);
      func_0x0c596cf0(uRam200d9b5c,1);
      func_0x0c596cf0(uRam200d9b58,1);
      (*(code *)0x1c029345)(uRam200d9b5c,1);
      return;
    }
    if (param_1 == 2) {
      if (iRam200d9b60 == 0) {
        iRam200d9b60 = func_0x0c596ed8(0xc637509,3000,0);
        func_0x0c595e68(iRam200d9b60,0);
      }
      else {
        func_0x0c596470(iRam200d9b60);
        func_0x0c596148(iRam200d9b60);
      }
      func_0x0c597040(iRam200d9b60,1);
      FUN_0ca4ef40(6,0,0x2cc4fb40,0x2cc4e0d8,0x2cdc8db4,iRam200d9b60);
      uRam200d9b64 = 1;
    }
  }
  return;
}


