// FUN_0c2f5298 @ 0xc2f5298  (FUN_0c3a2658)

undefined4 FUN_0c2f5298(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c3042a4(7);
  if (iVar1 == 0) {
    if (param_1 == 1) {
      uVar2 = 6;
      goto LAB_0c2f52b8;
    }
  }
  else {
    if (param_1 == 1) {
      func_0x0c130d20(7,0x2cb54060,0x2cc736ec);
      uVar2 = 6;
      goto LAB_0c2f52b8;
    }
    func_0x0c130d20(7,0x2cb54060,0x2cc1a5b0);
  }
  uVar2 = 0xe;
LAB_0c2f52b8:
  func_0x0c2f7678(uRam20103aec,uVar2,0,0x20103aec,param_4);
  return 0;
}


