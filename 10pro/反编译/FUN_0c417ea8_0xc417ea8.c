// FUN_0c417ea8 @ 0xc417ea8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c417ea8(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uStack_38;
  undefined4 uStack_28;
  
  if (iRam2010e448 != 0) {
    func_0x0c4c8c08();
    iRam2010e448 = 0;
  }
  iVar1 = FUN_0c418cc0();
  if (iVar1 != 0) {
    iVar2 = FUN_0c984678();
    if (iVar2 == 0) {
      uVar6 = 9;
      uRam2010e3ac = 9;
      FUN_0c130d20(4,0x2cb8f48c,_FUN_0c41814c,0x2cd1c690,9);
      if (iRam2010e44c != 0) {
        FUN_0c130d20(3,0x2cb8f5c0,_FUN_0c41814c,0x2cd1c78c,uVar6);
        FUN_0c9b2e74(iRam2010e44c,2);
        FUN_0c9b2cbc(iRam2010e44c,1);
        FUN_0c9b2d10(iRam2010e44c,1);
      }
      func_0x0c4c8a30(iVar1);
      uVar6 = FUN_0c125c38(0x2cb8ef6c);
      uVar6 = FUN_0c9a7260(iVar1,uVar6,0,0,0);
      FUN_0c40a9a4(uVar6,0xffffff);
      uVar6 = func_0x0c4c81e0(iVar1,0);
      chartDataSetsParse();
      func_0x0c4c9188(uVar6,2,0,0x38);
      func_0x0c4c91b0(uVar6,0x10);
      func_0x0c4c8628(uVar6,0x150,0x200007d1);
      uVar3 = func_0x0c4c8f30(uVar6);
      func_0x0c4c8628(uVar3,0x144,0x200007d1);
      uStack_38 = uStack_38 & 0xff000000;
      func_0x0c4c8cb8(uVar3,uStack_38,0);
      func_0x0c4c8a70(uVar3,0xffffff,0);
      uVar4 = Keyboard(0x2010d06c);
      func_0x0c4c8e78(uVar3,uVar4,0);
      func_0x0c4c8830(uVar3,2,0);
      func_0x0c4c8da0(uVar3,0xff,0);
      func_0x0c4c8bf8(uVar3,0);
      uVar4 = FUN_0c125c38(0x2cb8fa88);
      func_0x0c4c9490(uVar3,uVar4);
      func_0x0c4c9188(uVar3,2,0,0x3c);
      uVar4 = FUN_0c988474(uVar6);
      func_0x0c4c8628(uVar4,0x144,0x58);
      func_0x0c4c8500(uVar4,100,0);
      func_0x0c4c8cb8(uVar4,0xd84ff,0);
      func_0x0c4c8a70(uVar4,0xffffff,0);
      uVar5 = Keyboard(0x2010cf10);
      func_0x0c4c8e78(uVar4,uVar5,0);
      func_0x0c4c8830(uVar4,2,0);
      func_0x0c4c8da0(uVar4,0xff,0);
      uVar5 = FUN_0c125c38(0x2cb8fa94);
      FUN_0c988688(uVar4,uVar5);
      func_0x0c4c8ef0(uVar4,uVar3,0xe,0,0x18);
      func_0x0c4c83f0(uVar4,&UNK_0c4d7e49,0,0);
      uVar6 = FUN_0c988474(uVar6);
      func_0x0c4c8628(uVar6,0x144,0x58);
      func_0x0c4c8500(uVar6,100,0);
      uStack_28 = CONCAT13(uStack_28._3_1_,0x330000);
      uStack_28 = CONCAT22(uStack_28._2_2_,0x3333);
      func_0x0c4c8cb8(uVar6,uStack_28,0);
      func_0x0c4c8a70(uVar6,0xffffff,0);
      uVar3 = Keyboard(0x2010cf10);
      func_0x0c4c8e78(uVar6,uVar3,0);
      func_0x0c4c8830(uVar6,2,0);
      func_0x0c4c8da0(uVar6,0xff,0);
      uVar3 = FUN_0c125c38(0x2cb8faa0);
      FUN_0c988688(uVar6,uVar3);
      func_0x0c4c8ef0(uVar6,uVar4,0xe,0,8);
      func_0x0c4c83f0(uVar6,&UNK_0c4d7e29,0,0);
      return;
    }
    FUN_0c130d20(4,0x2cb8fa70,_FUN_0c41814c,0x2cd1c78c);
    FUN_0c417d80();
    return;
  }
  FUN_0c130d20(4,0x2cb8fa58,_FUN_0c41814c,0x2cd1c78c);
  return;
}


