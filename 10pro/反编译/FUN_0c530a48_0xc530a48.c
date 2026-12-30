// FUN_0c530a48 @ 0xc530a48  (thumb)

void FUN_0c530a48(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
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
  
  uRam2011970c = param_2;
  uVar1 = FUN_0c125c38(0x2cc124d0);
  FUN_0c40a6c4(param_2,uVar1,0,0,0);
  uRam201195d0 = uRam201195d0 + 1;
  FUN_0c31af80(0x2cbcb678);
  if (uRam201195d0 < 4) {
    uVar1 = func_0x0c4c8f30(param_2);
    uVar2 = FUN_0c125c38(0x2cbcb6e4);
    func_0x0c4c9490(uVar1,uVar2);
    uStack_a4 = CONCAT13(uStack_a4._3_1_,0xffffff);
    func_0x0c4c8a70(uVar1,uStack_a4,0);
    uVar2 = Keyboard(0x2010cf1c);
    func_0x0c4c8e78(uVar1,uVar2,0);
    func_0x0c4c8420(uVar1,0x172);
    func_0x0c4c8830(uVar1,2,0);
    func_0x0c4c8a70(uVar1,0xffffff,0);
    func_0x0c4c9188(uVar1,2,0,0x8a);
    uVar1 = FUN_0c988474(param_2);
    func_0x0c4c8628(uVar1,0xf0,0x60);
    func_0x0c4c9188(uVar1,1,0x71,0xea);
    func_0x0c4c8cb8(uVar1,0xffffff,0);
    func_0x0c4c83f8(uVar1,0x33,0);
    uVar2 = FUN_0c125c38(0x2cbcb700);
    FUN_0c988688(uVar1,uVar2);
    func_0x0c4c83f0(uVar1,&UNK_0c5f0d59,7,param_3);
    uVar1 = FUN_0c988474(param_2);
    func_0x0c4c8628(uVar1,0xf0,0x60);
    func_0x0c4c9188(uVar1,1,0x71,0x152);
    func_0x0c4c8cb8(uVar1,0xffffff,0);
    func_0x0c4c83f8(uVar1,0x33,0);
    uVar2 = FUN_0c125c38(0x2cbcb71c);
    FUN_0c988688(uVar1,uVar2);
    func_0x0c4c83f0(uVar1,&UNK_0c5f1655,7,0);
    return;
  }
  FUN_0c130d20(6,0x2cbcb438,0x2cbcb1b8,0x2cd2ed94);
  func_0x0c4c8a30(uRam2011970c);
  uRam20119708 = 0;
  uRam20119700 = 0;
  if (iRam20119704 != 0) {
    FUN_0c5337c0();
  }
  iRam20119704 = FUN_0c533770();
  uRam20119708 = func_0x0c4c8d58(param_2,0);
  if (iRam20119704 != 0) {
    func_0x0c4c7fa0();
  }
  func_0x0c4c9188(uRam20119708,9,0);
  func_0x0c4c7d88(uRam20119708,0);
  uVar1 = FUN_0c9904d4(param_2);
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
  FUN_0c99078c(uVar1,&UNK_0c5f049d,param_3);
  FUN_0c9907e4(uVar1);
  return;
}


