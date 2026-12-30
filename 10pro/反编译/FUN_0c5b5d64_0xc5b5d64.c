// FUN_0c5b5d64 @ 0xc5b5d64  (thumb)

void FUN_0c5b5d64(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_c8 [184];
  
  iVar1 = param_1;
  FUN_0c130d20(4,0x2cbecfcc,0x2cbe9948,0x2cd3f9a4,param_1);
  if (iRam20120100 == param_1) {
    iVar2 = FUN_0c9d9928(0x2b000a);
    if (iVar2 != 0) {
      FUN_0c130d20(4,0x2cbecfe8,0x2cbe9948,0x2cd3f9a4,iVar1);
      return;
    }
  }
  else {
    iVar1 = FUN_0c9d9928(0x2b000a);
    if (iVar1 != 0) {
      FUN_0c9d9860(0x2b000a);
    }
  }
  iRam20120100 = param_1;
  func_0x0c4c8980(auStack_c8,0,0xb8);
  FUN_0c9d989c(auStack_c8,0x2b000a);
  FUN_0c9d987c(auStack_c8,1);
  FUN_0c9d986c(auStack_c8,0x20120100);
  FUN_0c9d8d44(auStack_c8,&UNK_0c6757b1);
  FUN_0c9d8dcc(auStack_c8,5);
  FUN_0c9d8ddc(auStack_c8,5);
  FUN_0c9d8dec(auStack_c8,1);
  FUN_0c9d9994(auStack_c8,0x2cbecffc,0x2cb84214,0);
  FUN_0c9d8d54(auStack_c8,&UNK_0c6750f5);
  FUN_0c9d8e34(auStack_c8,1);
  FUN_0c9d8e7c(auStack_c8);
  return;
}


