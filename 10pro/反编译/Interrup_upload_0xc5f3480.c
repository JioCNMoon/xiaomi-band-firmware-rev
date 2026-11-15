// Interrup_upload @ 0xc5f3480  (FUN_0c3a2658)

undefined4 Interrup_upload(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_30 [36];
  
  func_0x0c4c8980(auStack_30,0,0x20);
  iVar1 = func_0x0c12a8bc(auStack_30,0x20,0x2cb417c4,param_1);
  if (iVar1 == 7) {
    iVar1 = func_0x0c130c48(auStack_30,0x2cb60098,7);
    if (iVar1 == 0) {
      iVar1 = func_0x0c5f7a88(0x2cb6006c,0x2cb60098);
    }
    else {
      iVar1 = func_0x0c130c48(auStack_30,0x2cb600a0,7);
      if (iVar1 != 0) goto LAB_0c5f34f6;
      iVar1 = func_0x0c5f7a88(0x2cb6006c,0x2cb600a0);
    }
    if (iVar1 == 0) {
      func_0x0c5ed29c(0x2cbfdc98,auStack_30);
      func_0x0c5ed29c(0x2cbfdcac);
      return 1;
    }
    func_0x0c5ed29c(0x2cbfdc60);
    func_0x0c5ed29c(0x2cbfdc4c);
  }
  else {
LAB_0c5f34f6:
    func_0x0c5ed29c(0x2cbfdc30,auStack_30);
    func_0x0c5ed29c(0x2cbfdc4c);
  }
  return 0;
}


