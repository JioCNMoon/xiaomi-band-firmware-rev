// FUN_0c43fcc4 @ 0xc43fcc4  (thumb)

void FUN_0c43fcc4(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r6;
  int iVar5;
  int unaff_r7;
  int *unaff_r10;
  int in_lr;
  char in_ZR;
  
  while (in_ZR == '\0') {
    iVar2 = 0;
    *(int *)(unaff_r7 + 0x10) = unaff_r6 << 1;
    *(int *)(unaff_r7 + 0x14) = in_lr;
    *(int *)(unaff_r7 + 8) = unaff_r4;
    *(int *)(unaff_r7 + 0xc) = unaff_r6;
    while( true ) {
      uVar1 = FUN_0c988474();
      iVar5 = *(int *)(unaff_r7 + 0x10) + iVar2;
      *(undefined4 *)(*unaff_r10 + (iVar5 + 0x10) * 4) = uVar1;
      func_0x0c4c8628(uVar1,0x96,0x5a);
      func_0x0c4c8500(uVar1,0x80,0);
      func_0x0c4c9188(uVar1,1,(-iVar2 & 0xa2U) + 0xc,*(undefined4 *)(unaff_r7 + 0x14));
      *(undefined2 *)(unaff_r7 + 0x28) = 0x2222;
      *(undefined1 *)(unaff_r7 + 0x2a) = 0x22;
      func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 0x28),0);
      *(undefined2 *)(unaff_r7 + 0x2c) = 0x1e1e;
      *(undefined1 *)(unaff_r7 + 0x2e) = 0x1e;
      func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 0x2c),0x20);
      func_0x0c4c83f0(uVar1,&UNK_0c4fff2d,7,unaff_r4);
      uVar3 = func_0x0c4c8f30();
      add_btn(uVar3,0);
      *(undefined2 *)(unaff_r7 + 0x30) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x32) = 0xff;
      func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 0x30),0);
      func_0x0c4c8d60(uVar3,0x2cbbd668,(int)*(short *)(unaff_r4 + -8));
      func_0x0c4c8ef0(uVar3,uVar1,2,0xfffffffc);
      uVar4 = Keyboard(0x2010d06c);
      func_0x0c4c8e78(uVar3,uVar4,0);
      uVar3 = func_0x0c4c8f30();
      uVar4 = Keyboard(0x2010cec8);
      func_0x0c4c8e78(uVar3,uVar4,0);
      *(undefined2 *)(unaff_r7 + 0x34) = 0x9999;
      *(undefined1 *)(unaff_r7 + 0x36) = 0x99;
      func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 0x34),0);
      func_0x0c4c8830(uVar3,2,0);
      uVar4 = FUN_0c125c38(0x2cb962d8);
      func_0x0c4c9490(uVar3,uVar4);
      func_0x0c4c8530(uVar3,0x99,0);
      func_0x0c4c8ef0(uVar3,uVar1,2,0);
      param_3 = *unaff_r10;
      unaff_r4 = unaff_r4 + 0x10;
      *(undefined4 *)(param_3 + (iVar5 + 0x16) * 4) = uVar3;
      if (iVar2 != 0) break;
      iVar2 = 1;
    }
    unaff_r6 = *(int *)(unaff_r7 + 0xc) + 1;
    unaff_r4 = *(int *)(unaff_r7 + 8) + 0x20;
    in_lr = *(int *)(unaff_r7 + 0x14) + 100;
    in_ZR = unaff_r6 == 3;
  }
  iVar5 = *(int *)(unaff_r7 + 4);
  *(int *)(unaff_r7 + 0x14) = param_3;
  uVar3 = *(undefined4 *)(iVar5 + 0x24);
  uVar1 = func_0x0c4c8f30(uVar3);
  iVar2 = *unaff_r10;
  *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x14) = uVar1;
  TpModel(*(undefined4 *)(iVar2 + 0x14),0);
  uVar4 = *(undefined4 *)(*unaff_r10 + 0x14);
  uVar1 = FUN_0c125c38(0x2cb95d44);
  func_0x0c4c9490(uVar4,uVar1);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + 0x14),5,0,0x144);
  FUN_0c43f764(uVar3);
  uVar1 = func_0x0c4c8d58(*(undefined4 *)(iVar5 + 0x28),0);
  func_0x0c4c7fa0(uVar1,0x2cb95e00);
  func_0x0c4c9188(uVar1,5,0);
  uVar1 = func_0x0c4c8d58(*(undefined4 *)(iVar5 + 0x28),0);
  func_0x0c4c8628(uVar1,0xa0,0x50);
  func_0x0c4c9188(uVar1,5,0,0xfffffffc);
  func_0x0c4c7fa0(uVar1,0x2cb861c4);
  func_0x0c4c8960(uVar1,0x40000);
  uVar1 = FUN_0c988474(uVar1);
  *(undefined4 *)(*unaff_r10 + 0x18) = uVar1;
  func_0x0c4c83f0(uVar1,&UNK_0c4ff579,7,0);
  func_0x0c4c8628(uVar1,0xa0,0x50);
  uVar3 = func_0x0c4c8d58(uVar1,0);
  func_0x0c4c7fa0(uVar3,0x2cb95e28);
  func_0x0c4c9188(uVar3,9,0);
  if (*(char *)*unaff_r10 == '\0') {
    *(undefined1 *)(unaff_r7 + 0x22) = 0x27;
    *(undefined2 *)(unaff_r7 + 0x20) = 0x7af7;
    func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 0x20));
    *(undefined2 *)(unaff_r7 + 0x1c) = 0x6ee6;
    *(undefined1 *)(unaff_r7 + 0x1e) = 0xc;
    func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 0x1c),0x20);
  }
  func_0x0c4c8960(*(undefined4 *)(iVar5 + 0x24),1);
  return;
}


