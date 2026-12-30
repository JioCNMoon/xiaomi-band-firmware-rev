// FUN_0c5d9998 @ 0xc5d9998  (thumb)

void FUN_0c5d9998(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r7;
  uint unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  
  while( true ) {
    func_0x0c4c8830(param_1,param_2,param_3);
    func_0x0c4c8ef0(unaff_r10,unaff_r9,0xe,0);
    unaff_r8 = unaff_r8 + 1;
    unaff_r4 = unaff_r4 + 0xca;
    if (*(uint *)(unaff_r7 + 4) <= (unaff_r8 & 0xff)) {
      return;
    }
    unaff_r9 = func_0x0c4c8d58();
    TEXT_LOWER();
    func_0x0c4c7fa0(unaff_r9);
    func_0x0c4c8628(unaff_r9,0x70);
    func_0x0c4c9188(unaff_r9,2,0,unaff_r4);
    func_0x0c4c8960(unaff_r9,2);
    iVar1 = FUN_0c5d6c14();
    if (iVar1 == 0) {
      func_0x0c4c83f0(unaff_r9,&UNK_0c6997e9,7,unaff_r8);
    }
    param_1 = func_0x0c4c8f30();
    FUN_0c3ff898(param_1,0x2010cf10,0xff,0);
    func_0x0c4c8bf8(param_1,1);
    *(undefined2 *)(unaff_r7 + 0xc) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0xe) = 0xff;
    func_0x0c4c8a70(param_1,*(undefined4 *)(unaff_r7 + 0xc),0);
    func_0x0c4c8420(param_1,0x80);
    if ((unaff_r8 & 0xff) == 1) break;
    uVar2 = FUN_0c125c38(0x2cbf6dac);
    func_0x0c4c9490(param_1,uVar2);
    param_3 = 0;
    param_2 = 2;
    unaff_r10 = param_1;
  }
  uVar2 = FUN_0c125c38(0x2cbf6d98);
  func_0x0c4c9490(param_1,uVar2);
  func_0x0c4c8830(param_1,2,0);
  func_0x0c4c8ef0(param_1,unaff_r9,0xe,0);
  return;
}


