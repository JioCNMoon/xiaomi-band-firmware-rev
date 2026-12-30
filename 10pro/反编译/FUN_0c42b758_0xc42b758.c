// FUN_0c42b758 @ 0xc42b758  (thumb)

void FUN_0c42b758(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  undefined1 auStack_80 [12];
  undefined4 uStack_74;
  int iStack_70;
  undefined1 auStack_54 [48];
  
  uVar1 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c89c0(uVar1,0);
  func_0x0c4c7c60(uVar1,0);
  func_0x0c4c80a0(uVar1,0);
  func_0x0c4c93c0(uVar1,0);
  func_0x0c4c8628(uVar1,0x132,0x42);
  func_0x0c4c83f8(uVar1,0);
  func_0x0c4c8960(uVar1,2);
  func_0x0c4c8960(uVar1,0x4000);
  func_0x0c4c8fb8(uVar1,0);
  if (param_3 == 0) {
    func_0x0c4c9188(uVar1,1,0x14,0x17);
  }
  else {
    func_0x0c4c9188(uVar1,1,0x14,0x78);
  }
  func_0x0c4c91b0(uVar1,0x10);
  func_0x0c4c83f0(uVar1,&UNK_0c4eb439,4,param_2);
  uVar2 = func_0x0c4c8f30(uVar1);
  FUN_0c3ff898(uVar2,0x2010d03c,0xff,0);
  uStack_84 = uStack_84 & 0xff000000;
  func_0x0c4c8a70(uVar2,uStack_84,0);
  func_0x0c4c8bf8(uVar2,1);
  func_0x0c4c8628(uVar2,0xc2,0x25);
  func_0x0c4c9188(uVar2,1,0,0);
  if (*(char *)*param_2 == '\0') {
    uVar3 = FUN_0c125c38(0x2cb9391c);
    func_0x0c4c9490(uVar2,uVar3);
  }
  else {
    func_0x0c4c9490(uVar2);
  }
  uVar3 = func_0x0c4c8f30(uVar1);
  FUN_0c3ff898(uVar3,0x2010ced4,0xff,0);
  func_0x0c4c8bf8(uVar3,1);
  func_0x0c4c8628(uVar3,0xc2,0x1d);
  uStack_88 = uStack_88 & 0xff000000;
  func_0x0c4c8a70(uVar3,uStack_88,0);
  func_0x0c4c8da0(uVar3,0x99,0);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0,1);
  const_object_test_onRegister(param_2[3],0,auStack_80);
  const_object_test_onRegister(param_2[4],0,auStack_54);
  uVar2 = FUN_0c125c38(0x2cb931f0);
  FUN_0c12a8bc(0x2010ee50,0x80,uVar2,iStack_70 + 1,uStack_74);
  func_0x0c4c9490(uVar3,0x2010ee50);
  uVar2 = FUN_0c99fd64(uVar1);
  iVar4 = FUN_0c3fb858();
  func_0x0c4c9188(uVar2,1,0xcb,7);
  uVar3 = Keyboard(0x2010cf34);
  FUN_0c99fdf8(uVar2,uVar3,0x2cbbd668,param_4);
  uStack_8c = uStack_8c & 0xff000000;
  FUN_0c99fdcc(uVar2,0,uStack_8c);
  uVar1 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8628(uVar1,0x200007d1,0x1e);
  if (iVar4 == 9) {
    func_0x0c4c8ef0(uVar1,uVar2,0x11,0,6);
  }
  else {
    func_0x0c4c8ef0(uVar1,uVar2,0x14,5,6);
  }
  uVar2 = Keyboard(0x2010cec8);
  func_0x0c4c8e78(uVar1,uVar2,0);
  uVar2 = FUN_0c125c38(0x2cb93c74);
  func_0x0c4c9490(uVar1,uVar2);
  uStack_90 = CONCAT13(uStack_90._3_1_,0x660000);
  uStack_90 = CONCAT22(uStack_90._2_2_,0x6666);
  func_0x0c4c8a70(uVar1,uStack_90,0);
  func_0x0c4c8bf8(uVar1,1);
  return;
}


