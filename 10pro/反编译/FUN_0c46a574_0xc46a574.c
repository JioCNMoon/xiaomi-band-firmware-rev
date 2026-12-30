// FUN_0c46a574 @ 0xc46a574  (thumb)

void FUN_0c46a574(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *unaff_r7;
  undefined4 uVar8;
  
  func_0x0c4c89d0(param_1,param_2,param_3 + 1);
  iVar1 = func_0x0c4c9050();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd219e4);
  }
  else if (*(char *)(iVar1 + 0x52) == '\0') {
    uVar2 = func_0x0c4c8df0();
    if (uVar2 < 2) {
      uVar8 = *(undefined4 *)(iVar1 + 0x10);
      unaff_r7[1] = *(undefined4 *)(iVar1 + 0x20);
      *unaff_r7 = *(undefined4 *)(iVar1 + 0x14);
    }
    else {
      uVar8 = FUN_0c125c54(0x2cb9dbd8,0x2cb9dbbc,uVar2);
      *unaff_r7 = uVar8;
      uVar8 = FUN_0c125c38(0x2cb9da14);
      FUN_0c130d20(6,0x2cb9e920,0x2cb9d7e0,0x2cd219e4);
      unaff_r7[1] = 0x2cb9c974;
    }
    uVar3 = func_0x0c4c9448();
    unaff_r7[7] = uVar3;
    if ((uVar3 & 0xff) == 1) {
      func_0x0c4c8830();
    }
    uVar4 = func_0x0c4c81e0();
    func_0x0c4c83f0(uVar4,&UNK_0c52b1dd,4);
    func_0x0c4c83f0(uVar4,&UNK_0c528b65,1,0);
    func_0x0c4c83f0(uVar4,&UNK_0c528b65,8,0);
    uVar5 = FUN_0c988bb4(uVar4);
    uVar6 = func_0x0c4c8f30(uVar4);
    uVar7 = func_0x0c4c8f30(uVar4);
    func_0x0c4c7dc0(0);
    func_0x0c4c7e08(0);
    func_0x0c4c7eb8(uVar4);
    func_0x0c4c8960(uVar4,2);
    func_0x0c4c8628(uVar4,0x122,0x58);
    func_0x0c4c83f8(uVar4,0xf2,0);
    func_0x0c4c8500(uVar4,0x7fff,0);
    *(undefined2 *)(unaff_r7 + 5) = 0x3333;
    *(undefined1 *)((int)unaff_r7 + 0x16) = 0x33;
    func_0x0c4c8cb8(uVar4,unaff_r7[5],0);
    func_0x0c4c8770(uVar4,1,0);
    *(undefined2 *)(unaff_r7 + 4) = 0x4444;
    *(undefined1 *)((int)unaff_r7 + 0x12) = 0x44;
    func_0x0c4c7b10(uVar4,unaff_r7[4],0);
    func_0x0c4c9188(uVar4,2,0,0x18);
    func_0x0c4c8260(uVar5,1);
    FUN_0c462f94(uVar5,unaff_r7[1]);
    iVar1 = Keyboard(0x2010cef8);
    func_0x0c4c8628(uVar6,0xca,*(undefined4 *)(iVar1 + 0xc));
    FUN_0c3ff898(uVar6,0x2010cef8,0xff,0);
    func_0x0c4c8bf8(uVar6,1);
    func_0x0c4c9490(uVar6,uVar8);
    iVar1 = Keyboard(0x2010cee0);
    func_0x0c4c8628(uVar7,0xca,*(undefined4 *)(iVar1 + 0xc));
    FUN_0c3ff898(uVar7,0x2010cee0,0xff,0);
    *(undefined2 *)(unaff_r7 + 3) = 0xaaaa;
    *(undefined1 *)((int)unaff_r7 + 0xe) = 0xaa;
    func_0x0c4c8a70(uVar7,unaff_r7[3],0);
    func_0x0c4c8bf8(uVar7,1);
    if (uVar2 < 2) {
      func_0x0c4c9490(uVar7,*unaff_r7);
    }
    else {
      func_0x0c4c8d60(uVar7,*unaff_r7,uVar2);
    }
    if ((uVar3 & 0xff) == 1) {
      func_0x0c4c9188(uVar5,8,0xffffffec,0);
      func_0x0c4c9188(uVar6,3,0xffffffb8,9);
      func_0x0c4c9188(uVar7,3,0xffffffb8,0x2e);
      func_0x0c4c9160(uVar6,2,0);
      func_0x0c4c9160(uVar7,2,0);
    }
    else {
      func_0x0c4c9188(uVar5,7,0x14,0);
      func_0x0c4c9188(uVar6,1,0x48,9);
      func_0x0c4c9188(uVar7,1,0x48,0x2e);
    }
    func_0x0c4c7e08(1);
    func_0x0c4c7dc0(0,1);
    func_0x0c4c7ab8(uVar4);
  }
  else {
    iVar1 = func_0x0c4c9050();
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd219bc);
    }
    else {
      uVar8 = func_0x0c4c81e0();
      func_0x0c4c7eb8();
      func_0x0c4c8960(uVar8,2);
      func_0x0c4c83f0(uVar8,&UNK_0c52b1dd,4);
      func_0x0c4c83f0(uVar8,&UNK_0c528b65,1,0);
      func_0x0c4c83f0(uVar8,&UNK_0c528b65,8,0);
      func_0x0c4c80e8(uVar8,0x40);
      func_0x0c4c9318(uVar8,0x122,0);
      func_0x0c4c83f8(uVar8,0xf2,0);
      func_0x0c4c8500(uVar8,0x7fff,0);
      *(undefined1 *)((int)unaff_r7 + 0x1e) = 0x33;
      *(undefined2 *)(unaff_r7 + 7) = 0x3333;
      func_0x0c4c8cb8(uVar8,unaff_r7[7],0);
      func_0x0c4c8770(uVar8,1,0);
      *(undefined1 *)((int)unaff_r7 + 0x1a) = 0x44;
      *(undefined2 *)(unaff_r7 + 6) = 0x4444;
      func_0x0c4c7b10(uVar8,unaff_r7[6],0);
      func_0x0c4c9188(uVar8,2,0,0x18);
      FUN_0c46fbdc(uVar8,iVar1);
    }
  }
  return;
}


