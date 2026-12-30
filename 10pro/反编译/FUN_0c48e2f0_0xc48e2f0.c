// FUN_0c48e2f0 @ 0xc48e2f0  (thumb)

void FUN_0c48e2f0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c130d20(4,0x2cba9360,0x2cba8be0,0x2cd24588);
  if (param_2 != 0) {
    uVar1 = FUN_0c99b504(param_2);
    uRam20111c90 = uVar1;
    uVar2 = FUN_0c125c38(0x2cba9384);
    widget_emoji_disable(uVar1,uVar2,1,0,0);
    uRam20111c8c = FUN_0c99f480();
    func_0x0c4c8248(uRam20111c90,8,0);
    widget12_emoji_update(uRam20111c90,0x200d22c4);
    FUN_0c99dc88(uRam20111c90,4);
    FUN_0c99bcc8(uRam20111c90);
  }
  return;
}


