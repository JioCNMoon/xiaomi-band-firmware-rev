// FUN_0c525bf4 @ 0xc525bf4  (thumb)

void FUN_0c525bf4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uStack_20;
  undefined4 uStack_1c;
  
  if (iRam20118f00 != 0) {
    if (iRam20118f14 != 0) {
      func_0x0c4c8de8(iRam20118f14,0xc525c30);
    }
    iRam20118f14 = FUN_0c9a7244(iRam20118f00);
    FUN_0c9b68fc(iRam20118f00,1);
    if ((iRam20118f00 != 0) && (iRam20118f14 != 0)) {
      FUN_0c524c8c();
    }
    uVar1 = func_0x0c4c81e0(iRam20118f14,0);
    func_0x0c4c7eb8();
    func_0x0c4c8628(uVar1,0x150,0x1e0);
    uVar2 = func_0x0c4c8d58(uVar1,0);
    uStack_20 = uStack_20 & 0xff000000;
    func_0x0c4c85c8(uVar2,uStack_20,0);
    func_0x0c4c7d08(uVar2,0xff,0);
    func_0x0c4c9188(uVar2,1,0,0);
    func_0x0c4c8628(uVar2,0x150,0x1e0);
    uVar2 = func_0x0c4c8d58(uVar1,0);
    func_0x0c4c7fa0(uVar2,0x2cb974dc);
    func_0x0c4c9188(uVar2,2,0,0x6d);
    func_0x0c4c8628(uVar2,0x80);
    uVar3 = func_0x0c4c8f30(uVar1);
    FUN_0c3ff898(uVar3,0x2010cf28,0xff,0);
    func_0x0c4c8830(uVar3,2,0);
    func_0x0c4c8628(uVar3,0x144,0x200007d1);
    uVar4 = FUN_0c125c38(0x2cbae274);
    func_0x0c4c9490(uVar3,uVar4);
    func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0x10);
    uVar2 = func_0x0c4c8f30(uVar1);
    uRam20118e30 = uVar2;
    FUN_0c3ff898(uVar2,0x2010cef8,0xff,0);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0xaa0000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0xaaaa);
    func_0x0c4c8a70(uVar2,uStack_1c,0);
    func_0x0c4c8628(uVar2,0x144,0x200007d1);
    FUN_0c524744();
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c8bf8(uVar2,0);
    func_0x0c4c8ef0(uVar2,uVar3,0xe,0,0);
    iVar5 = func_0x0c4c8d58(uVar1,0);
    func_0x0c4c7fa0(iVar5,0x2cb8b954);
    func_0x0c4c8960(iVar5,2);
    if (*(int *)(iVar5 + 0x44) != 0) {
      func_0x0c4c81b8(iVar5,0x3000 / *(int *)(iVar5 + 0x44));
    }
    func_0x0c4c83f0(iVar5,&UNK_0c5e5799,7,0);
    iVar6 = FUN_0c3fb858();
    if (iVar6 == 2) {
      uVar1 = 0x2d;
    }
    else {
      uVar1 = 0x5a;
    }
    func_0x0c4c8ef0(iVar5,uVar2,0xe,0,uVar1);
    func_0x0c4c93c0(iVar5,4,0);
  }
  return;
}


