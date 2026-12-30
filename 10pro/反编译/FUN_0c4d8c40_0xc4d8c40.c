// FUN_0c4d8c40 @ 0xc4d8c40  (thumb)

void FUN_0c4d8c40(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_44;
  undefined1 auStack_40 [36];
  
  if ((cRam20114bc9 == '\0') && (puRam20114b78 != (undefined1 *)0x0)) {
    uVar2 = func_0x0c4c86e0(param_1,0);
    uVar2 = FUN_0c4caffc(param_1,uVar2);
    uVar3 = func_0x0c4c8f30();
    uVar4 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar3,uVar4,0);
    uVar4 = FUN_0c125c38(0x2cbb8ba4);
    func_0x0c4c9490(uVar3,uVar4);
    func_0x0c4c9188(uVar3,2,0,0x10);
    uVar3 = func_0x0c4c8f30(uVar2);
    uVar4 = Keyboard(0x2010cd78);
    func_0x0c4c8e78(uVar3,uVar4,0);
    func_0x0c4c8d60(uVar3,0x2cbbd668,*puRam20114b78);
    func_0x0c4c9188(uVar3,2,0,0x46);
    uVar3 = func_0x0c4c8f30(uVar2);
    uVar4 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar3,uVar4,0);
    uVar4 = FUN_0c125c38(0x2cbb8bb4);
    func_0x0c4c9490(uVar3,uVar4);
    func_0x0c4c8a70(uVar3,0x999999,0);
    func_0x0c4c9188(uVar3,2,0,0xa2);
    func_0x0c4c8980(auStack_40,0,0x20);
    uVar3 = func_0x0c4c8f30(uVar2);
    func_0x0c4c8420(uVar3,0x144);
    iVar5 = FUN_0c3fb858();
    if (iVar5 == 1) {
      uVar4 = 0x2010d078;
    }
    else {
      uVar4 = 0x2010d0b4;
    }
    uVar4 = Keyboard(uVar4);
    func_0x0c4c8e78(uVar3,uVar4,0);
    Inquiry_Cancel(puRam20114b78[1] & 0xf,auStack_40,0x20);
    func_0x0c4c8830(uVar3,2,0);
    func_0x0c4c8d60(uVar3,0x2cb417c4,auStack_40);
    func_0x0c4c8bf8(uVar3,3);
    func_0x0c4c9188(uVar3,2,0,0xda);
    uVar3 = func_0x0c4c8f30(uVar2);
    uVar4 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar3,uVar4,0);
    uVar4 = FUN_0c125c38(0x2cbb8bc4);
    func_0x0c4c9490(uVar3,uVar4);
    uStack_44 = CONCAT13(uStack_44._3_1_,0x990000);
    uStack_44 = CONCAT22(uStack_44._2_2_,0x9999);
    func_0x0c4c8a70(uVar3,uStack_44,0);
    func_0x0c4c9188(uVar3,2,0,0x124);
    iVar5 = FUN_0c988474(uVar2);
    func_0x0c4c83f8(iVar5,0);
    func_0x0c4c8628(iVar5,0x60);
    func_0x0c4c9188(iVar5,2,0,0x158);
    bVar1 = puRam20114b78[2];
    if (bVar1 == 0) {
      FUN_0c9884ec(iVar5,0x2cbb8c18);
    }
    else {
      FUN_0c9884ec(iVar5,0x2cbb8be4);
    }
    *(uint *)(iVar5 + 0x18) = (uint)bVar1;
    uVar2 = func_0x0c4c7ed0(&UNK_0c597df9,0x96,0);
    func_0x0c4c83f0(iVar5,&UNK_0c5995dd,4,uVar2);
    func_0x0c4c83f0(iVar5,&UNK_0c597cb9,0x1c,param_2);
    func_0x0c4c83f0(iVar5,&UNK_0c597de9,0x24,uVar2);
  }
  return;
}


