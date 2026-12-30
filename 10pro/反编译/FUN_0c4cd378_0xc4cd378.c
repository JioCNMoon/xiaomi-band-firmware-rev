// FUN_0c4cd378 @ 0xc4cd378  (thumb)

void FUN_0c4cd378(undefined1 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_4 + param_2) = param_1;
  uVar1 = FUN_0c988474();
  func_0x0c4c8628(uVar1,0x144,0x58);
  func_0x0c4c8500(uVar1,100,0);
  FUN_0c988688(uVar1,0x2cb417c4,param_2);
  func_0x0c4c8960(uVar1,2);
  func_0x0c4c8960(uVar1,0x4000);
  if (param_4 == 0) {
    FUN_0c988510(uVar1,0x222222);
    FUN_0c9885b4(uVar1,0xffffff);
  }
  else {
    FUN_0c988510(uVar1,0x141414);
    FUN_0c9885b4(uVar1,0x999999);
  }
  func_0x0c4c9188(uVar1,2,0,&stack0x00000088);
  func_0x0c4c83f0(uVar1,param_5,7,0);
  return;
}


