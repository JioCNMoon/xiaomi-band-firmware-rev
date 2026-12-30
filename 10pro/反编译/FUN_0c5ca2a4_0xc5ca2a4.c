// FUN_0c5ca2a4 @ 0xc5ca2a4  (thumb)

void FUN_0c5ca2a4(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = func_0x0c4c8f30();
  clear_data(uVar1,0);
  func_0x0c4c8a70(uVar1,0xffffff,0);
  func_0x0c4c9188(uVar1,2,0,0xc);
  func_0x0c4c9490(uVar1,0x2cbf2bfc);
  uVar1 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c7fa0(uVar1,0x2cbf2c0c);
  func_0x0c4c9188(uVar1,1,6,0x42);
  uVar1 = func_0x0c4c8f30(uVar1);
  EsdRegRead(uVar1,0);
  func_0x0c4c8a70(uVar1,0xffffff,0);
  func_0x0c4c9188(uVar1,1,10,8);
  func_0x0c4c8830(uVar1,1,0);
  func_0x0c4c9490(uVar1,*(undefined4 *)(iRam20121cd8 * 4 + 0x2cd40f68));
  uVar1 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c7fa0(uVar1,0x2cbf2c30);
  func_0x0c4c9188(uVar1,1,6,0x84);
  uVar1 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8830(uVar1,1,0);
  EsdRegRead(uVar1,0);
  func_0x0c4c8a70(uVar1,0xffffff,0);
  func_0x0c4c9188(uVar1,1,10,8);
  func_0x0c4c9490(uVar1,*(undefined4 *)((iRam20121cd8 + 1) * 4 + 0x2cd40f68));
  if (iRam20121cd8 == 0xc) {
    iRam20121cd8 = 0;
  }
  else {
    iRam20121cd8 = iRam20121cd8 + 2;
  }
  return;
}


