// FUN_0c57fc20 @ 0xc57fc20  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c57fbb8) */

void FUN_0c57fc20(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint unaff_r4;
  undefined4 *unaff_r7;
  undefined4 uVar8;
  
  uVar7 = FUN_0c125c38(0x2cbdee2c);
  if (((unaff_r4 & 0xff) - 1 & 0xff) < 0xfe) {
    if ((unaff_r4 & 0xff) < 0x5a) {
      uVar8 = FUN_0c125c38(0x2cbdee0c);
    }
    else {
      uVar8 = 0x2cb31d9c;
    }
  }
  else {
    unaff_r4 = 0;
    uVar8 = 0x2cb31d9c;
  }
  uVar1 = FUN_0c57e634();
  func_0x0c4c8248(uVar1,2,0);
  func_0x0c4c7b20(uVar1,1);
  func_0x0c4c93b0(uVar1,0,0);
  uVar2 = func_0x0c4c9448();
  unaff_r7[5] = uVar2;
  if ((uVar2 & 0xff) == 1) {
    func_0x0c4c93b0(uVar1,0);
    func_0x0c4c88f8(uVar1,0xe,0);
  }
  uVar3 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8628(uVar3,0x128,0x2a);
  func_0x0c4c8bf8(uVar3,3);
  uVar4 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar3,uVar4,0);
  *(undefined2 *)(unaff_r7 + 5) = 0x9999;
  *(undefined1 *)((int)unaff_r7 + 0x16) = 0x99;
  func_0x0c4c8a70(uVar3,unaff_r7[5],0);
  func_0x0c4c9490(uVar3,uVar7);
  uVar7 = Keyboard(0x2010cf58);
  Keyboard(0x2010cee0);
  iVar5 = __request_cb(uVar1,2,unaff_r4,uVar7);
  uVar7 = Keyboard(0x2010cef8);
  *(undefined2 *)unaff_r7 = 0x4238;
  *(undefined1 *)((int)unaff_r7 + 2) = 0xfa;
  func_0x0c4c90d8(iVar5,uVar7,*unaff_r7,uVar8);
  iVar5 = func_0x0c4c86e0(*(undefined4 *)(iVar5 + 0x34),2);
  iVar6 = FUN_0c3fb858();
  if ((iVar6 == 0xc) && (iVar5 != 0)) {
    func_0x0c4c8420(iVar5,0xce);
    func_0x0c4c8bf8(iVar5,3);
    return;
  }
  return;
}


