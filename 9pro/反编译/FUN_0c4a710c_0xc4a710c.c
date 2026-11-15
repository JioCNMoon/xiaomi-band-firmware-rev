//  @ 0xc4a710c  (thumb)

void FUN_0c4a710c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_120 [260];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  func_0x0c4349c0(auStack_120,0,0x100);
  iVar1 = func_0x0c06860c(auStack_120,0xff,param_1,&uStack_c);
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


