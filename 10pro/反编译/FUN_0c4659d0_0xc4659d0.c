// FUN_0c4659d0 @ 0xc4659d0  (thumb)

void FUN_0c4659d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_40 [4];
  undefined *puStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined *puStack_2c;
  
  func_0x0c4c8980(auStack_40,0,0x28);
  puStack_34 = &UNK_0c525bf5;
  puStack_3c = &UNK_0c525ba1;
  puStack_38 = &UNK_0c525d61;
  puStack_2c = &UNK_0c525b79;
  uRam20110e80 = param_3;
  uRam20110e84 = param_4;
  iVar1 = FUN_0c9db048(param_3,param_4,0);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21678,0x2cb98ef0);
    return;
  }
  uVar2 = FUN_0c99b504(param_1);
  func_0x0c4c8628(uVar2,0x150,0x1a8);
  func_0x0c4c9188(uVar2,2,0,0x38);
  FUN_0c9a7288(uVar2,2);
  func_0x0c4c84c8(uVar2,0xc);
  func_0x0c4c80a0(uVar2,0);
  func_0x0c4c93c0(uVar2,4,0);
  func_0x0c4c8248(uVar2,9,0);
  func_0x0c4c8ff0(uVar2,9,0);
  uVar3 = FUN_0c125c38(0x2cb9da14);
  uVar3 = widget_emoji_disable(param_1,uVar3,1,0,0);
  FUN_0c40a9a4(uVar3,0xffffff);
  widget12_emoji_update(uVar2,auStack_40);
  FUN_0c99bcc8(uVar2);
  iVar1 = FUN_0c4650a4();
  if (iVar1 == 0) {
    return;
  }
  FUN_0c465070();
  func_0x0c4c83f0(uVar2,&UNK_0c525b5d,0xb,0);
  return;
}


