//  @ 0xc4b2270  (thumb)

undefined4 FUN_0c4b2270(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_c;
  
  iStack_c = param_2;
  uRam200eb18c = func_0x0c498058();
  func_0x0c4346b8(0);
  func_0x0c434600(0,6);
  uVar1 = func_0x0c434690(1,0);
  func_0x0c434630(0x41,0x2c7ad7f6,uVar1);
  func_0x0c434600(0x2a,7);
  uVar1 = func_0x0c434690(5,0);
  func_0x0c434630(0x41,0x2c7ad7f6,uVar1);
  func_0x0c49d558();
  iStack_c = 0;
  while (iVar2 = func_0x0c434618(&iStack_c), 0 < iVar2) {
    func_0x0c06e82c(iStack_c * 1000);
  }
  func_0x0c434630(0x41,0x2c7ad80a);
  while( true ) {
    func_0x0c49843c(0xf);
    iVar2 = func_0x0c498450(0xffff,0,0xffffffff);
    if ((iVar2 < 1) || (iVar2 << 0x1d < 0)) break;
    if (iVar2 << 0x1c < 0) {
      iVar2 = 2;
LAB_0c4b22f4:
      func_0x0c434630(0x4c1,0x2c7ad82c,iVar2);
      if (iVar2 == 1) {
        func_0x0c434630(0x4c1,0x2c6be115);
        func_0x0c0020e0(0x10000);
        func_0x0c4348c8();
      }
      else {
        func_0x0c434630(0x4c1,0x2c677ea1);
        func_0x0c434c90();
      }
      return 0;
    }
  }
  iVar2 = 1;
  goto LAB_0c4b22f4;
}


