// FUN_0c509004 @ 0xc509004  (thumb)

void FUN_0c509004(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 uVar4;
  
  uVar4 = *unaff_r4;
  uVar1 = FUN_0c125c38();
  func_0x0c4c9490(uVar4,uVar1);
  uVar4 = *unaff_r6;
  uVar1 = Keyboard(0x2010cdcc);
  func_0x0c4c8e78(uVar4,uVar1,0);
  func_0x0c4c8628(*unaff_r6,0x200007d1);
  func_0x0c4c8830(*unaff_r6,2,0);
  func_0x0c4c8090(*unaff_r6);
  uVar4 = *unaff_r5;
  uVar1 = Keyboard(0x2010cf34);
  func_0x0c4c8e78(uVar4,uVar1,0);
  func_0x0c4c8628(*unaff_r5,0x200007d1);
  func_0x0c4c8090(*unaff_r5);
  iVar2 = func_0x0c4c8100(*unaff_r5);
  iVar3 = func_0x0c4c8100(*unaff_r6);
  if (iVar2 + iVar3 < 0x125) {
    iVar2 = ((0x124 - iVar2) - iVar3) / 2;
    iVar3 = FUN_0c3fb834();
    if (iVar3 != 0) {
      func_0x0c4c9188(*unaff_r6,3,-0x10 - iVar2,0x47);
      func_0x0c4c8ef0(*unaff_r5,*unaff_r6,0x11,0xfffffff4);
      uVar1 = 3;
      goto LAB_0c5090ba;
    }
    func_0x0c4c9188(*unaff_r6,1,iVar2 + 0x10,0x47);
    func_0x0c4c8ef0(*unaff_r5,*unaff_r6,0x14,0xc);
  }
  else {
    iVar2 = FUN_0c3fb834();
    if (iVar2 != 0) {
      func_0x0c4c9188(*unaff_r6,3,0xfffffff0,0x47);
      func_0x0c4c8ef0(*unaff_r5,*unaff_r6,0x11,0xfffffff4);
      func_0x0c4c8420(*unaff_r5,0x124 - iVar3);
      uVar1 = 3;
      goto LAB_0c5090ba;
    }
    func_0x0c4c9188(*unaff_r6,1,0x10,0x47);
    func_0x0c4c8ef0(*unaff_r5,*unaff_r6,0x14,0xc);
    func_0x0c4c8420(*unaff_r5,0x124 - iVar3);
  }
  uVar1 = 1;
LAB_0c5090ba:
  func_0x0c4c8830(*unaff_r5,uVar1,0);
  func_0x0c4c8bf8(*unaff_r5,3);
  func_0x0c4c8bf8(*unaff_r4,0);
  func_0x0c4c8830(*unaff_r4,2,0);
  *(undefined1 *)(unaff_r7 + 0x56) = 0x99;
  *(undefined2 *)(unaff_r7 + 0x54) = 0x9999;
  func_0x0c4c8a70(*unaff_r4,*(undefined4 *)(unaff_r7 + 0x54),0);
  uVar4 = *unaff_r4;
  uVar1 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(uVar4,uVar1,0);
  uVar1 = *unaff_r4;
  func_0x0c4c89c0(uVar1,0);
  func_0x0c4c7c60(uVar1,0);
  func_0x0c4c80a0(uVar1,0);
  func_0x0c4c93c0(uVar1,0);
  func_0x0c4c8628(*unaff_r4,0x130,0x200007d1);
  func_0x0c4c8090(*unaff_r4);
  iVar2 = func_0x0c4c79b0(*unaff_r4);
  if (iVar2 < 0x70) {
    func_0x0c4c9188(*unaff_r4,5,0,-0x86 - (0x6f - iVar2) / 2);
  }
  else {
    func_0x0c4c80e8(*unaff_r4,0x6f);
    func_0x0c4c8bf8(*unaff_r4,3);
    func_0x0c4c9188(*unaff_r4,5,0,0xffffff7a);
  }
  func_0x0c4c83f8(*unaff_r8,0);
  func_0x0c4c8628(*unaff_r8,0x30);
  func_0x0c4c9188(*unaff_r8,5,0,0xfffffff8);
  FUN_0c9884ec(*unaff_r8,0x2cbc028c);
  func_0x0c4c83f0(*unaff_r8,&UNK_0c5c8c09,7,0);
  return;
}


