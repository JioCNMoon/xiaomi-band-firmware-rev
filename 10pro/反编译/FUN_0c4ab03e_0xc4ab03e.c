// FUN_0c4ab03e @ 0xc4ab03e  (thumb)

void FUN_0c4ab03e(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined2 uStack_90;
  undefined1 auStack_8e [30];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined2 uStack_64;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined2 uStack_38;
  
  if (iRam20113260 == 0) {
    FUN_0c130d20(3,0x2cbade94,0x2cbae134,0x2cd25a5c);
  }
  else {
    func_0x0c4c91b0(iRam20113260,0x10);
    if (iRam20113158 != 0) {
      func_0x0c4c7fa0(iRam20113158,0x2cbadc20);
    }
    func_0x0c4c8980(auStack_8e,0,0x76);
    uStack_64 = 0x28;
    uStack_68 = 0x200002;
    uStack_98 = 0x2cbc8160;
    uStack_94 = 0x10001;
    uStack_38 = 0x140;
    uStack_90 = 400;
    uStack_6c = 0x2cbc8160;
    uStack_9c = 0x2cbae154;
    uStack_70 = 0x2cbae154;
    uStack_40 = 0x2cbc8160;
    uStack_3c = 0x200020;
    uStack_44 = 0x2cbae154;
    if (iRam20113254 != 0) {
      FUN_0c9908dc();
      iRam20113254 = 0;
    }
    iRam20113254 = FUN_0c9904d4(param_1);
    FUN_0c99050c(iRam20113254,&uStack_9c,3);
    FUN_0c9907b8(iRam20113254,0xffff);
    func_0x0c4c9188(iRam20113254,2,0);
    func_0x0c4c8628(iRam20113254,0x1d0);
    FUN_0c9907e4(iRam20113254);
    uRam20113164 = func_0x0c4c8d58(param_1,0);
    func_0x0c4c9188(uRam20113164,2,0,0xf5);
    func_0x0c4c8628(uRam20113164,0x1d0,0xdc);
    func_0x0c4c8e30(uRam20113164,0xb2,0);
    func_0x0c4c7fa0(uRam20113164,0x2cbae0b8);
    func_0x0c4c91b0(uRam20113164,1);
    if (iRam20113208 != 0) {
      func_0x0c4c8de8();
      iRam20113208 = 0;
    }
    iRam20113208 = func_0x0c4c8f30(param_1);
    FUN_0c3ff898(iRam20113208,0x2010d03c,0xff,0);
    func_0x0c4c8628(iRam20113208,0x164,0x30);
    func_0x0c4c9188(iRam20113208,2,0,0x178);
    func_0x0c4c8830(iRam20113208,2,0);
    iVar1 = iRam20113208;
    uVar2 = FUN_0c125c38(0x2cbadc60);
    func_0x0c4c9490(iVar1,uVar2);
    func_0x0c4c8bf8(iRam20113208,3);
    if (iRam201131fc != 0) {
      func_0x0c4c8de8();
      iRam201131fc = 0;
    }
    iRam201131fc = func_0x0c4c8f30(param_1);
    func_0x0c4c9490(iRam201131fc,0x2cbae180);
    FUN_0c3ff898(iRam201131fc,0x2010d03c,0xff,0);
    uStack_a0 = CONCAT13(uStack_a0._3_1_,0x880000);
    uStack_a0 = CONCAT22(uStack_a0._2_2_,0x8888);
    func_0x0c4c8a70(iRam201131fc,uStack_a0,0);
    func_0x0c4c9188(iRam201131fc,2,0,0x1a5);
  }
  return;
}


