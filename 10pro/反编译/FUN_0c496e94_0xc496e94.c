// FUN_0c496e94 @ 0xc496e94  (thumb)

void FUN_0c496e94(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *puStack_40;
  undefined1 auStack_3c [16];
  undefined *puStack_2c;
  undefined *puStack_24;
  
  iVar1 = func_0x0c4c8310();
  if (iVar1 == 0) {
    uRam201123f0 = 0;
    FUN_0c9b22f4();
    FUN_0c496e0c(uRam201123f0);
    FUN_0c981584(0x16000b,0,1);
    return;
  }
  if (iVar1 == 1) {
    uRam201123f0 = 2;
    iVar1 = FUN_0c9b2398();
  }
  else if (iVar1 == 2) {
    uRam201123f0 = 1;
    FUN_0c9b2398();
    iVar1 = FUN_0c9b2398();
  }
  else {
    iVar1 = FUN_0c9b2398();
  }
  if (iVar1 != 0) {
    FUN_0c9b22f4(uRam201123f0);
    FUN_0c496e0c(uRam201123f0);
    FUN_0c981584(0x16000b,0,1);
    return;
  }
  if (iRam201124c0 != 0) {
    func_0x0c4c8de8();
    iRam201124c0 = FUN_0c9a7244(uRam201123c8);
  }
  func_0x0c4c8960(uRam201124c4,1);
  func_0x0c4c8960(uRam201124bc,1);
  func_0x0c4c8960(uRam201124b8,1);
  func_0x0c4c91b0(iRam201124c0,1);
  func_0x0c4c8980(auStack_3c,0,0x24);
  puStack_40 = &UNK_0c557b35;
  iVar1 = FUN_0c9b2544();
  if (iVar1 == 0) {
    puStack_2c = &UNK_0c557021;
  }
  else {
    puStack_2c = &UNK_0c5567ed;
    puStack_24 = &UNK_0c557021;
  }
  iVar1 = defineProperties(iRam201124c0,0x200d29ac);
  uVar2 = FUN_0c125c38(0x2cbaae10);
  FUN_0c40a130(iVar1,5,0,uVar2,0,&puStack_40,2);
  uVar2 = *(undefined4 *)(iVar1 + 0x48);
  uVar4 = *(undefined4 *)(iVar1 + 0x68);
  uVar3 = *(undefined4 *)(iVar1 + 0x6c);
  func_0x0c4c9188(uVar2,2,0,0x83);
  func_0x0c4c8628(uVar4,0x90,0x60);
  func_0x0c4c8628(uVar3,0x90,0x60);
  func_0x0c4c8ef0(uVar4,uVar2,0xd,0x55,0x3b);
  func_0x0c4c8ef0(uVar3,uVar2,0xd,0xed,0x3b);
  return;
}


