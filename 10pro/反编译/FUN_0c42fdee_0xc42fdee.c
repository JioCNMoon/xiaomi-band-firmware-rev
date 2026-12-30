// FUN_0c42fdee @ 0xc42fdee  (thumb)

void FUN_0c42fdee(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [12];
  undefined4 uStack_88;
  undefined4 uStack_7c;
  undefined1 auStack_68 [68];
  
  FUN_0c130d20(param_2,0x2cb9414c,0x2cb93db8,0x2cd1e0a4);
  FUN_0c130d20(param_2,0x2cb94170,0x2cb93db8,0x2cd1e098);
  iVar6 = iRam2010f05c;
  if (iRam2010f05c == 0) {
    uVar1 = FUN_0c9883ec();
    iVar6 = func_0x0c4c7f38(0x70,0x70,uVar1,0);
    iRam2010f05c = iVar6;
    FUN_0c130d20(param_2,0x2cb94188,0x2cb93db8,0x2cd1e088);
    if (iVar6 == 0) goto LAB_0c42fecc;
  }
  else {
    FUN_0c130d20(param_2,0x2cb94188,0x2cb93db8,0x2cd1e088);
  }
  FUN_0c141fe0(0,&uStack_b8);
  const_object_test_onRegister(uStack_b8,uStack_b4,auStack_94);
  uVar1 = func_0x0c4c81e0(0);
  uVar2 = func_0x0c4c8d58(uVar1,0);
  func_0x0c4c7fa0(uVar2,0x2cb941a4);
  func_0x0c4c8628(uVar2,0x70);
  uVar3 = func_0x0c4c8f30(uVar2);
  uVar4 = func_0x0c4c8f30(uVar2);
  func_0x0c4c8980(auStack_68,0,0x40);
  uStack_a4 = 0;
  uStack_a0 = 0;
  uStack_9c = 0;
  uStack_98 = 0;
  switch(uStack_7c) {
  case 0:
    uVar5 = uRam2cd1a8d4;
    break;
  case 1:
    uVar5 = uRam2cd1a8d8;
    break;
  case 2:
    uVar5 = uRam2cd1a8dc;
    break;
  case 3:
    uVar5 = uRam2cd1a8e0;
    break;
  case 4:
    uVar5 = uRam2cd1a8e4;
    break;
  case 5:
    uVar5 = uRam2cd1a8e8;
    break;
  case 6:
    uVar5 = uRam2cd1a8ec;
    break;
  default:
    goto LAB_0c42feee;
  }
  uVar5 = FUN_0c125c38(uVar5);
  FUN_0c12a8bc(auStack_68,0x40,0x2cb417c4,uVar5);
LAB_0c42feee:
  FUN_0c12a8bc(&uStack_a4,0x10,0x2cb991f0,uStack_88);
  func_0x0c4c9490(uVar4,&uStack_a4);
  func_0x0c4c9490(uVar3,auStack_68);
  func_0x0c4c8a70(uVar4,0x1a1a1a,0);
  uVar5 = Keyboard(0x2010cf58);
  func_0x0c4c8e78(uVar4,uVar5,0);
  func_0x0c4c8628(uVar4,0x50,0x55);
  func_0x0c4c9188(uVar4,2,0,0x26);
  func_0x0c4c8830(uVar4,2,0);
  func_0x0c4c8a70(uVar3,0x3482ff,0);
  func_0x0c4c8830(uVar3,2,0);
  FUN_0c3ff898(uVar3,0x2010d024,0xf0,0);
  func_0x0c4c8628(uVar3,0x60,0x20);
  func_0x0c4c8bf8(uVar3,0);
  func_0x0c4c9188(uVar3,2,0,0xf);
  uVar3 = FUN_0c9883ec();
  iVar6 = FUN_0c99fb40(uVar2,uVar3,iVar6);
  func_0x0c4c8de8(uVar1);
  if (iVar6 == 1) {
    *(int *)(param_1 + 0xc) = iRam2010f05c;
    return;
  }
LAB_0c42fecc:
  *(undefined4 *)(param_1 + 0xc) = 0x2cb941e4;
  return;
}


