// FUN_0c447060 @ 0xc447060  (thumb)

void FUN_0c447060(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(iRam2010ff28 + 0x10);
  func_0x0c4c8a30();
  if (iRam2010ff14 < 2) {
    uVar1 = widget_emoji_disable(param_1,uVar1,0,0,0);
  }
  else {
    uVar1 = widget_emoji_disable(param_1,uVar1,1,0,0);
  }
  FUN_0c98831c(uVar1,&UNK_0c507049,0);
  FUN_0c40a9a4(uVar1,0xffffff);
  func_0x0c4c91b0(uVar1,0x10);
  uVar1 = FUN_0c99b504(param_1);
  func_0x0c4c8628(uVar1,0x150,0x1a8);
  func_0x0c4c9188(uVar1,2,0,0x38);
  func_0x0c4c84c8(uVar1,0xc);
  func_0x0c4c80a0(uVar1,0);
  func_0x0c4c93c0(uVar1,0x48,0);
  widget12_emoji_update(uVar1,0x200d05f8);
  FUN_0c99dbe8(uVar1,0);
  FUN_0c99bcc8(uVar1);
  uRam2010ff24 = uVar1;
  return;
}


