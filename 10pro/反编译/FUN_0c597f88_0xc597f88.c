// FUN_0c597f88 @ 0xc597f88  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c597f88(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined *puStack_34;
  undefined4 uStack_30;
  
  uRam2011eb69 = 0;
  uRam2011eb68 = 0;
  FUN_0c566b30(0);
  func_0x0c4c8a30(iRam2011eb88);
  uRam2011eb74 = 0;
  uRam2011eb80 = 0;
  uRam2011eb7c = 0;
  uRam2011eb78 = 0;
  uRam2011eb70 = 0;
  if (iRam2011eb94 != 0) {
    func_0x0c4c8c08();
    iRam2011eb94 = 0;
  }
  if (iRam2011eb98 != 0) {
    func_0x0c4c8c08();
    iRam2011eb98 = 0;
  }
  SeApi_Set_DefaulCard_lower_layer(0x2cbe2f38);
  FUN_0c59581c();
  FUN_0c9aea98(uRam2011ebb0);
  if ((4 < iRam2011eba0 - 1U) || (iRam2011eba0 == 3)) {
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_54 = 4;
    FUN_0c9e0aac(&uStack_54);
    if (cRam2011eba5 == '\x01') {
      uVar2 = 0x2cbe3bc0;
    }
    else {
      uVar2 = 0x2cbe3bac;
    }
    uVar3 = FUN_0c125c38(uVar2);
    uRam2011eb70 = defineProperties(iRam2011eb88,uRam2011eb84);
    func_0x0c4c8980(&uStack_44,0,0x24);
    puStack_48 = &UNK_0c65879d;
    uStack_44 = FUN_0c125c38(0x2cbdbe8c);
    puStack_34 = &UNK_0c657b05;
    uStack_30 = FUN_0c125c38(uRam2cd1a6fc);
    uVar2 = uRam2011eb70;
    uVar4 = Keyboard(0x2010ce2c);
    func_0x0c4c8e78(uVar2,uVar4,0x90000);
    func_0x0c4c8a70(uRam2011eb70,0xffffff,0);
    uVar2 = uRam2011eb70;
    uVar4 = FUN_0c125c38(0x2cbe3bd4);
    FUN_0c40a130(uVar2,1,0x2cbe3be8,uVar4,uVar3,&puStack_48,2);
    if (cRam2011eb6a == '\0') {
      return;
    }
    FUN_0c5955e0(4);
    cRam2011eb6a = 0;
    return;
  }
  uStack_44 = 0;
  uStack_40 = 0;
  puStack_48 = (undefined *)0x3;
  FUN_0c9e0aac(&puStack_48);
  if (iRam2011eb88 == 0) {
    FUN_0c130d20(3,0x2cbe3b50,0x2cbe3b48,_FUN_0c59849c);
    goto LAB_0c598350;
  }
  uVar2 = func_0x0c4c8d58(iRam2011eb88,0);
  func_0x0c4c8628(uVar2,0x1e0);
  func_0x0c4c9188(uVar2,9,0,0);
  uVar3 = FUN_0c125c38(0x2cbe36fc);
  uVar3 = FUN_0c40a6c4(uVar2,uVar3,0,0,0);
  func_0x0c4c8960(uVar3,0x40000);
  uVar3 = func_0x0c4c8f30(iRam2011eb88);
  func_0x0c4c8420(uVar3,0x172);
  uVar4 = Keyboard(0x2010cf34);
  func_0x0c4c8e78(uVar3,uVar4,0);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c8bf8(uVar3,3);
  func_0x0c4c9188(uVar3,2,0,0x72);
  uVar4 = func_0x0c4c8d58(iRam2011eb88,0);
  switch(uRam2011eb6c) {
  case 1:
    func_0x0c4c7fa0(uVar4,0x2cbe37c0);
    uVar5 = FUN_0c125c38(0x2cbe37fc);
    func_0x0c4c9490(uVar3,uVar5);
    uStack_54 = CONCAT13(uStack_54._3_1_,0x29b9ff);
    uStack_68 = uStack_54;
    break;
  case 2:
    func_0x0c4c7fa0(uVar4,0x2cbe3844);
    uVar5 = FUN_0c125c38(0x2cbe3880);
    func_0x0c4c9490(uVar3,uVar5);
    uStack_5c = CONCAT13(uStack_5c._3_1_,0xff0000);
    uStack_5c = CONCAT22(uStack_5c._2_2_,0x2a43);
    func_0x0c4c8a70(uVar3,uStack_5c,0);
    func_0x0c4c7fa0(uVar2,0x2cbe2738);
    goto LAB_0c598218;
  default:
    func_0x0c4c7fa0(uVar4,0x2cbe37c0);
    uVar5 = FUN_0c125c38(0x2cbe392c);
    func_0x0c4c9490(uVar3,uVar5);
    uStack_68 = 0x29b9ff;
    break;
  case 4:
    func_0x0c4c7fa0(uVar4,0x2cbe3898);
    uVar5 = FUN_0c125c38(0x2cbe38d0);
    func_0x0c4c9490(uVar3,uVar5);
    goto code_r0x0c59820a;
  case 5:
    func_0x0c4c7fa0(uVar4,0x2cbe3898);
    uVar5 = FUN_0c125c38(0x2cbe3918);
    func_0x0c4c9490(uVar3,uVar5);
code_r0x0c59820a:
    func_0x0c4c8a70(uVar3,0xfdcd22,0);
    func_0x0c4c7fa0(uVar2,0x2cbe38e4);
    goto LAB_0c598218;
  }
  func_0x0c4c8a70(uVar3,uStack_68,0);
  func_0x0c4c7fa0(uVar2,0x2cbe3810);
LAB_0c598218:
  func_0x0c4c8ef0(uVar4,uVar3,0xe,0,6);
  uVar2 = func_0x0c4c8d58(iRam2011eb88,0);
  func_0x0c4c7fa0(uVar2,0x2cbe3938);
  func_0x0c4c9188(uVar2,1,0x91,0xfc);
  uVar3 = FUN_0c99fd64(iRam2011eb88);
  if (cRam2011eb6b == '\0') {
    uVar4 = Keyboard(0x2010cf28);
    FUN_0c99fdf8(uVar3,uVar4,0x2cb417c4,0x2cbc09d8);
  }
  else {
    uVar4 = Keyboard(0x2010cf28);
    FUN_0c99fdf8(uVar3,uVar4,0x2cbbd668,cRam2011eb6b);
  }
  uVar4 = Keyboard(0x2010cf1c);
  uVar5 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,cRam2011eb6b);
  FUN_0c99fdf8(uVar3,uVar4,0x2cb417c4,uVar5);
  func_0x0c4c8ef0(uVar3,uVar2,0x14,0,4);
  uVar2 = func_0x0c4c8f30(iRam2011eb88);
  func_0x0c4c8420(uVar2,0x172);
  uVar3 = Keyboard(0x2010cee0);
  func_0x0c4c8e78(uVar2,uVar3,0);
  uStack_6c = CONCAT13(uStack_6c._3_1_,0x660000);
  uStack_6c = CONCAT22(uStack_6c._2_2_,0x6666);
  func_0x0c4c8a70(uVar2,uStack_6c,0);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c8bf8(uVar2,0);
  func_0x0c4c9188(uVar2,2,0,0x139);
  uVar3 = FUN_0c125c38(0x2cbe3b88);
  func_0x0c4c9490(uVar2,uVar3);
  iVar1 = iRam2011eb88;
  uVar2 = FUN_0c125c38(0x2cbe3b9c);
  uVar2 = FUN_0c5669ac(iVar1,uVar2,&UNK_0c657b59,0);
  func_0x0c4c8628(uVar2,0xb4,0x50);
  uStack_70 = CONCAT13(uStack_70._3_1_,0x220000);
  uStack_70 = CONCAT22(uStack_70._2_2_,0x2222);
  func_0x0c4c8cb8(uVar2,uStack_70,0);
  func_0x0c4c83f8(uVar2,0xff,0);
  func_0x0c4c9188(uVar2,5,0,0xfffffff8);
LAB_0c598350:
  if (cRam2011eb6a == '\0') {
    return;
  }
  FUN_0c5955e0(3);
  cRam2011eb6a = 0;
  return;
}


