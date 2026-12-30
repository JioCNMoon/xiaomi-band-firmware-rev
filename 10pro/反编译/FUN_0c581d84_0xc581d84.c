// FUN_0c581d84 @ 0xc581d84  (thumb)

void FUN_0c581d84(undefined4 param_1,byte param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 uStack_30;
  char acStack_28 [8];
  
  uVar6 = (uint)param_2;
  FUN_0c130d20(6,0x2cbdf76c,0x2cbdd6c0,0x2cd3b288,uVar6);
  FUN_0c9a7288(param_1,0);
  if (1 < (byte)(param_2 - 0xf)) {
    FUN_0c130d20(4,0x2cbdf780,0x2cbdd6c0,0x2cd3b288,uVar6);
  }
  uVar1 = FUN_0c125c38(0x2cbdf7a8);
  uVar2 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c8628(uVar2,0x150,0x200007d1);
  func_0x0c4c8770(uVar2,0);
  func_0x0c4c89c0(uVar2,0);
  func_0x0c4c7c60(uVar2,0);
  func_0x0c4c80a0(uVar2,0);
  func_0x0c4c93c0(uVar2,0);
  func_0x0c4c83f8(uVar2,0);
  func_0x0c4c84c8(uVar2,0xc);
  func_0x0c4c9188(uVar2,2,0);
  func_0x0c4c93c0(uVar2,4,0);
  func_0x0c4c83f0(uVar2,&UNK_0c641cd9,7,4);
  uStack_30 = FUN_0c131664(0);
  iVar3 = FUN_0c134990(&uStack_30);
  uVar7 = *(undefined4 *)(iVar3 + 4);
  uVar6 = *(uint *)(iVar3 + 8);
  uVar4 = func_0x0c4c8f30(uVar2);
  func_0x0c4c8420(uVar4,0x144);
  readjust_scroll(acStack_28,10);
  if (acStack_28[0] == '\x01') {
    if ((int)uVar6 < 0xd) {
      if (uVar6 < 0xc) {
        uVar5 = 0x2cbddb60;
      }
      else {
        if (uVar6 != 0xc) goto LAB_0c581e96;
        uVar5 = 0x2cbddb7c;
      }
      uVar5 = FUN_0c125c38(uVar5);
      func_0x0c4c8d60(uVar4,uVar5,uVar6,uVar7);
    }
    else {
      uVar5 = FUN_0c125c38(0x2cbddb7c);
      func_0x0c4c8d60(uVar4,uVar5,uVar6 - 0xc,uVar7);
    }
  }
  else {
    func_0x0c4c8d60(uVar4,0x2cbe5ea4,uVar6,uVar7);
  }
LAB_0c581e96:
  uVar7 = Keyboard(0x2010d0d8);
  func_0x0c4c8e78(uVar4,uVar7,0);
  func_0x0c4c9188(uVar4,2,0,0x20);
  func_0x0c4c8830(uVar4,2,0);
  uVar4 = func_0x0c4c8f30(uVar2);
  uVar7 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar4,uVar7,0);
  func_0x0c4c8a70(uVar4,0xffffff,0);
  func_0x0c4c8bf8(uVar4,0);
  func_0x0c4c8420(uVar4,0x144);
  func_0x0c4c8d60(uVar4,0x2cb417c4,uVar1);
  func_0x0c4c9188(uVar4,2,0,0x7f);
  func_0x0c4c8830(uVar4,2,0);
  uVar1 = FUN_0c9a7fe0(uVar2);
  uVar4 = FUN_0c125c38(0x2cbdf7c0);
  FUN_0c9a80bc(uVar1,uVar4);
  func_0x0c4c8628(uVar1,0x144,0x58);
  func_0x0c4c8cb8(uVar1,0x222222,0);
  func_0x0c4c83f8(uVar1,0xff,0);
  func_0x0c4c9188(uVar1,2,0,0x104);
  func_0x0c4c83f0(uVar1,&UNK_0c641cd9,7,1);
  uVar1 = FUN_0c9a82a4(uVar1);
  func_0x0c4c8830(uVar1,2,0);
  FUN_0c3ff898(uVar1,0x2010cf10,0xff,0);
  func_0x0c4c8a70(uVar1,0x7861ff,0);
  func_0x0c4c8420(uVar1,0x114);
  func_0x0c4c8bf8(uVar1,3);
  uVar1 = FUN_0c9a7fe0(uVar2);
  uVar4 = FUN_0c125c38(0x2cbdf7dc);
  FUN_0c9a80bc(uVar1,uVar4);
  func_0x0c4c8628(uVar1,0x144,0x58);
  func_0x0c4c8cb8(uVar1,0x222222,0);
  func_0x0c4c83f8(uVar1,0xff,0);
  func_0x0c4c9188(uVar1,2,0,0x164);
  func_0x0c4c83f0(uVar1,&UNK_0c641cd9,7,2);
  uVar1 = FUN_0c9a82a4(uVar1);
  func_0x0c4c8830(uVar1,2,0);
  FUN_0c3ff898(uVar1,0x2010cf10,0xff,0);
  func_0x0c4c8a70(uVar1,0x7861ff,0);
  func_0x0c4c8420(uVar1,0x114);
  func_0x0c4c8bf8(uVar1,3);
  uVar1 = FUN_0c9a7fe0(uVar2);
  uVar2 = FUN_0c125c38(0x2cbdf7fc);
  FUN_0c9a80bc(uVar1,uVar2);
  func_0x0c4c8628(uVar1,0x144,0x58);
  func_0x0c4c8cb8(uVar1,0x222222,0);
  func_0x0c4c83f8(uVar1,0xff,0);
  func_0x0c4c9188(uVar1,2,0,0x1c4);
  func_0x0c4c83f0(uVar1,&UNK_0c641cd9,7,3);
  uVar1 = FUN_0c9a82a4(uVar1);
  func_0x0c4c8830(uVar1,2,0);
  FUN_0c3ff898(uVar1,0x2010cf10,0xff,0);
  func_0x0c4c8420(uVar1,0x114);
  func_0x0c4c8bf8(uVar1,3);
  return;
}


