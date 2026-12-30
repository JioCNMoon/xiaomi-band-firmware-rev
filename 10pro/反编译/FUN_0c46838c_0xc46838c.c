// FUN_0c46838c @ 0xc46838c  (thumb)

void FUN_0c46838c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uStack_40;
  undefined *puStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_40 = uRam20110f54;
  puStack_3c = &UNK_0c527ef1;
  puStack_38 = &UNK_0c5297b9;
  puStack_34 = &UNK_0c527fa1;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_30 = 0;
  puStack_2c = &UNK_0c527f91;
  uStack_20 = 0;
  uStack_1c = 0;
  uRam20110fe8 = FUN_0c99b504();
  func_0x0c4c8628(uRam20110fe8,0x150,0x1a8);
  func_0x0c4c9188(uRam20110fe8,2,0,0x38);
  func_0x0c4c80a0(uRam20110fe8,0,0);
  func_0x0c4c84c8(uRam20110fe8,0xc);
  func_0x0c4c93c0(uRam20110fe8,0x20,0);
  uVar1 = uRam20110fe8;
  func_0x0c4c8248(uRam20110fe8,9,0);
  func_0x0c4c8ff0(uVar1,9,0);
  widget12_emoji_update(uRam20110fe8,&uStack_40);
  FUN_0c99bcc8(uRam20110fe8);
  func_0x0c4c83f0(uRam20110fe8,&UNK_0c527f01,9,0);
  func_0x0c4c83f0(uRam20110fe8,&UNK_0c527f01,0xb,0);
  if (param_2 != 0) {
    FUN_0c99c720(uRam20110fe8);
    if (cRam20110f13 != '\0') {
      FUN_0c9d9c70(0x140002,0);
    }
  }
  if (iRam20110f5c != 0) {
    func_0x0c4c8c08();
    iRam20110f5c = 0;
  }
  iRam20110f5c = func_0x0c4c7ed0(&UNK_0c528a31,9000,0);
  return;
}


