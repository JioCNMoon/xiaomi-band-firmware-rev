// FUN_0c541650 @ 0xc541650  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c541650(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_24;
  
  uVar1 = FUN_0c125c38(0x2cbcde4c);
  uVar1 = FUN_0c9a7260(param_1,uVar1,0,0,0);
  FUN_0c40a9a4(uVar1,0xffffff);
  FUN_0c53eb70();
  iVar2 = FUN_0c53f500();
  if (iVar2 == 0) {
    uVar1 = func_0x0c4c8f30(param_1);
    func_0x0c4c8628(uVar1,0x148,0x200007d1);
    func_0x0c4c9188(uVar1,2,0,0xf9);
    uVar3 = FUN_0c125c38(0x2cbcde64);
    func_0x0c4c9490(uVar1,uVar3);
    FUN_0c3ff898(uVar1,_FUN_0c541844,0x99,0);
    uStack_24 = CONCAT13(uStack_24._3_1_,0xaa0000);
    uStack_24 = CONCAT22(uStack_24._2_2_,0xaaaa);
    func_0x0c4c8cb8(uVar1,uStack_24,0);
    func_0x0c4c8830(uVar1,2,0);
    uVar1 = func_0x0c4c8d58(param_1,0);
    func_0x0c4c7fa0(uVar1,0x2cbcde24);
    func_0x0c4c9188(uVar1,5,0,0xfffffff8);
    func_0x0c4c8960(uVar1,2);
    func_0x0c4c83f0(uVar1,&UNK_0c600de5,7,0);
    TEXT_LOWER(uVar1);
    uVar1 = func_0x0c4c8d58(param_1,0);
    func_0x0c4c7fa0(uVar1,0x2cbcde78);
    func_0x0c4c9188(uVar1,2,0,0xa1);
    return;
  }
  if (iVar2 != 1) {
    uRam20119d58 = FUN_0c99b504(param_1);
    func_0x0c4c9188(uRam20119d58,2,0,0x38);
    func_0x0c4c8628(uRam20119d58,0x150,0x1a8);
    func_0x0c4c8248(uRam20119d58,8,0);
    func_0x0c4c93c0(uRam20119d58,2,0);
    func_0x0c4c80a0(uRam20119d58,0,0);
    func_0x0c4c84c8(uRam20119d58,0xc);
    widget12_emoji_update(uRam20119d58,0x200d9ec0);
    FUN_0c99b564(uRam20119d58);
    FUN_0c99c7b8(uRam20119d58,4);
    FUN_0c99bcc8(uRam20119d58);
    return;
  }
  func_0x0c4c84c8(param_1,3);
  iVar2 = iRam20119d64;
  uVar3 = FUN_0c541330(param_1,0);
  *(undefined4 *)(iVar2 + 8) = uVar3;
  func_0x0c4c8ef0(*(undefined4 *)(iRam20119d64 + 8),uVar1,0xe,0,10);
  TEXT_LOWER(*(undefined4 *)(iRam20119d64 + 8));
  uVar1 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c7fa0(uVar1,0x2cbcde24);
  func_0x0c4c8960(uVar1,2);
  func_0x0c4c83f0(uVar1,&UNK_0c600de5,7,0);
  func_0x0c4c93c0(param_1,8,0);
  TEXT_LOWER(uVar1);
  func_0x0c4c9188(uVar1,2,0,0x17a);
  return;
}


