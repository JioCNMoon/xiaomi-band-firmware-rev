// FUN_0c5c1910 @ 0xc5c1910  (thumb)

void FUN_0c5c1910(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 auStack_40 [4];
  undefined *puStack_3c;
  undefined *puStack_38;
  undefined4 uStack_34;
  undefined *puStack_2c;
  undefined4 uStack_28;
  undefined *puStack_24;
  
  FUN_0c130d20(6,0x2cbf0bd8,0x2cb92d88,0x2cd40764);
  iRam2012031c = param_2;
  if (param_2 != 0) {
    iRam20120320 = param_3;
    func_0x0c4c8a30(param_2);
    if (iRam20120320 == 0) {
      uVar1 = FUN_0c125c38(0x2cbf0b08);
      uVar1 = FUN_0c40a6c4(param_2,uVar1,1,0,0);
    }
    else {
      uVar1 = FUN_0c125c38(0x2cbf0b1c);
      uVar1 = FUN_0c40a6c4(param_2,uVar1,1,0,0);
    }
    func_0x0c4c91b0(uVar1,0x10);
    uRam20120324 = FUN_0c99b504(param_2);
    func_0x0c4c8628(uRam20120324,0x148,0x1a8);
    func_0x0c4c9188(uRam20120324,2,0,0x38);
    uVar1 = uRam20120324;
    func_0x0c4c89c0(uRam20120324,0);
    func_0x0c4c7c60(uVar1,0);
    func_0x0c4c80a0(uVar1,0);
    func_0x0c4c93c0(uVar1,0);
    func_0x0c4c80a0(uRam20120324,8,0);
    func_0x0c4c93c0(uRam20120324,0x2a,0);
    func_0x0c4c8248(uRam20120324,8,0);
    func_0x0c4c8980(auStack_40,0,0x28);
    puStack_3c = &UNK_0c681521;
    puStack_38 = &UNK_0c682601;
    uStack_28 = 0xc681ac5;
    puStack_2c = &UNK_0c681575;
    puStack_24 = &UNK_0c681561;
    uStack_34 = 0xc6825bd;
    widget12_emoji_update(uRam20120324,auStack_40);
    FUN_0c99c7b8(uRam20120324,5);
    FUN_0c99bcc8(uRam20120324);
    return;
  }
  FUN_0c130d20(3,0x2cb8d530,0x2cb8629c,0x2cd40764);
  return;
}


