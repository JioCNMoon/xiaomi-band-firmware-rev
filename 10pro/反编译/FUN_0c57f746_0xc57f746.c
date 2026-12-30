// FUN_0c57f746 @ 0xc57f746  (thumb)

void FUN_0c57f746(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *unaff_r7;
  int unaff_r8;
  
  uVar1 = FUN_0c57e634();
  func_0x0c4c8248(uVar1,2,0);
  func_0x0c4c7b20(uVar1,1);
  func_0x0c4c93b0(uVar1,0,0);
  uVar2 = func_0x0c4c9448();
  unaff_r7[1] = uVar2;
  if ((uVar2 & 0xff) == 1) {
    func_0x0c4c93b0(uVar1,0);
  }
  uVar3 = FUN_0c57e634(uVar1);
  func_0x0c4c8ff0(uVar3,8,0);
  func_0x0c4c7b20(uVar3,0);
  func_0x0c4c93b0(uVar3,0,2);
  uVar4 = func_0x0c4c81e0(uVar3,0);
  func_0x0c4c8628(uVar4,6,0x1c);
  func_0x0c4c8cb8(uVar4,*unaff_r7,0);
  func_0x0c4c8770(uVar4,0);
  func_0x0c4c89c0(uVar4,0);
  func_0x0c4c7c60(uVar4,0);
  func_0x0c4c80a0(uVar4,0);
  func_0x0c4c93c0(uVar4,0);
  func_0x0c4c8500(uVar4,2,0);
  uVar3 = func_0x0c4c8f30(uVar3);
  func_0x0c4c8628(uVar3,0x128,0x2a);
  func_0x0c4c8bf8(uVar3,3);
  func_0x0c4c9490(uVar3,param_1);
  uVar4 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar3,uVar4,0);
  Keyboard(0x2010cf58);
  Keyboard(0x2010cee0);
  __request_cb(uVar1,1);
  uVar1 = func_0x0c4c8f30(uVar1);
  uVar3 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar1,uVar3,0);
  *(undefined1 *)((int)unaff_r7 + 6) = 0x66;
  *(undefined2 *)(unaff_r7 + 1) = 0x6666;
  func_0x0c4c8a70(uVar1,unaff_r7[1],0);
  func_0x0c4c8420(uVar1,0x128);
  func_0x0c4c8bf8(uVar1,3);
  if (unaff_r8 != 0) {
    iVar5 = FUN_0c3fb858();
    if (iVar5 != 0x12) {
      func_0x0c4c8d60(uVar1);
      return;
    }
    func_0x0c4c8d60(uVar1);
    func_0x0c4c9160(uVar1,0);
    func_0x0c4c8830(uVar1,3,0);
    return;
  }
  func_0x0c4c9490(uVar1,0x2cb2de68);
  return;
}


