// FUN_0c9e4fc8 @ 0xc9e4fc8  (thumb)

void FUN_0c9e4fc8(undefined4 param_1)

{
  uint uVar1;
  undefined8 uStack_28;
  uint uStack_20;
  uint uStack_1c;
  
  uVar1 = (uint)bRam20140ad8;
  if (uVar1 == 0) {
    uRam20140ae0 = 0x20140ae0;
    uRam20140ae4 = 0x20140ae0;
    if (iRam200eb934 < 0) {
      uStack_28 = 0x1000000080;
      uStack_20 = uVar1;
      uStack_1c = uVar1;
      iRam200eb934 = FUN_0c107084(0x2ccb8f4c,0x445,0,&uStack_28);
    }
    bRam20140ad8 = 1;
  }
  FUN_0c21c750(param_1,0x20140a4c,iRam200eb934);
  FUN_0c21c8b8(0x20140a4c,1,&UNK_0caa4cd1);
  FUN_0c9e56b8(param_1);
  return;
}


