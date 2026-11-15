//  @ 0xc4afb78  (thumb)

void FUN_0c4afb78(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_120 [272];
  
  FUN_0c4a710c(0x2c7ace64,param_2,*(undefined4 *)(param_2 + 0xa0),*(undefined4 *)(param_2 + 0xa4));
  func_0x0c4349c0(auStack_120,0,0x100);
  iVar1 = func_0x0c06860c(auStack_120,0xff,0x2c7ace61,&stack0xfffffff4);
  if (0 < iVar1) {
    if (iRam200e9c94 == 0) {
      func_0x0c06b0e8(2,0x2c63ffd7,auStack_120);
    }
    else {
      func_0x0c06b7aa(auStack_120,1);
      func_0x0c06b7aa(0x2c77f9e2,1,2,iRam200e9c94);
      func_0x0c06a2d0(iRam200e9c94);
    }
  }
  return;
}


