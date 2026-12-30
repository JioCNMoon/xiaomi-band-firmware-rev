// FUN_0c530d58 @ 0xc530d58  (thumb)

void FUN_0c530d58(int param_1)

{
  undefined4 uVar1;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_9c [2];
  undefined4 uStack_9a;
  undefined *puStack_8c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined2 uStack_6c;
  undefined *puStack_60;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_42;
  
  uVar1 = uRam2011970c;
  if (cRam201195f4 != '\0') {
    func_0x0c4c8a30(uRam2011970c);
    uRam20119708 = 0;
    uRam20119700 = 0;
    if (iRam20119704 != 0) {
      FUN_0c5337c0();
    }
    iRam20119704 = FUN_0c533770();
    uRam20119708 = func_0x0c4c8d58(uVar1,0);
    if (iRam20119704 != 0) {
      func_0x0c4c7fa0();
    }
    func_0x0c4c9188(uRam20119708,9,0);
    func_0x0c4c7d88(uRam20119708,0);
    uVar1 = FUN_0c9904d4(uVar1);
    func_0x0c4c9188(uVar1,9,0);
    func_0x0c4c8930(0x20119650);
    uRam20119674 = 0xff;
    uRam20119678 = 0x80000000;
    uRam20119680 = 0x129;
    puRam20119654 = &UNK_0c5f048d;
    uRam20119650 = uRam20119708;
    uRam2011967c = 0;
    func_0x0c4c7ce0(0x20119650);
    func_0x0c4c8980(auStack_9c,0,0x7c);
    uStack_9a = 0x210021;
    uStack_70 = 0x2b0022;
    uStack_a4 = 0x2cbcb694;
    uStack_a0 = 0x2cbc8160;
    uStack_78 = 0x2cbcb694;
    uStack_74 = 0x2cbc8160;
    puStack_60 = &UNK_0c5f0531;
    uStack_48 = 0x2cbc8160;
    uStack_6c = 0x21;
    uStack_4c = 0x2cbcb6bc;
    uStack_42 = 0x21002e;
    puStack_8c = &UNK_0c5f07f1;
    FUN_0c99050c(uVar1,&uStack_a4,3);
    FUN_0c99078c(uVar1,&UNK_0c5f049d,*(undefined4 *)(param_1 + 0xc));
    FUN_0c9907e4(uVar1);
    return;
  }
  FUN_0c9d9860(0x20000);
  return;
}


