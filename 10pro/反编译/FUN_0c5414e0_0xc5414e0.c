// FUN_0c5414e0 @ 0xc5414e0  (thumb)

undefined4 FUN_0c5414e0(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb9c264,0x2cbcdc44,0x2cd350b8,0x2cbcd084);
    uVar2 = 0;
  }
  else {
    FUN_0c53eb70();
    iVar1 = FUN_0c53f500();
    iVar4 = iRam20119d64;
    if ((int)param_2 < iVar1) {
      uVar2 = FUN_0c541330(param_1,param_2 & 0xff);
      iVar1 = iRam20119d64;
      iVar5 = param_2 + 2;
      *(undefined4 *)(iVar4 + iVar5 * 4) = uVar2;
      iVar1 = iVar1 + param_2 * 4;
      func_0x0c4c8ef0(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4),0xe,0,8);
      TEXT_LOWER(*(undefined4 *)(iRam20119d64 + iVar5 * 4));
      return *(undefined4 *)(iRam20119d64 + iVar5 * 4);
    }
    if (param_2 == 0x14) {
      uVar2 = func_0x0c4c8f30(param_1);
      func_0x0c4c8628(uVar2,0x130,0x4a);
      func_0x0c4c8ef0(uVar2,*(undefined4 *)(iRam20119d64 + 0x54),0xe,0,8);
      uVar3 = FUN_0c125c38(0x2cbcde08);
      func_0x0c4c9490(uVar2,uVar3);
      FUN_0c3ff898(uVar2,0x2010cef8,0x99,0);
      uStack_1c = CONCAT13(uStack_1c._3_1_,0xaa0000);
      uStack_1c = CONCAT22(uStack_1c._2_2_,0xaaaa);
      func_0x0c4c8cb8(uVar2,uStack_1c,0);
      iVar4 = FUN_0c3fb834();
      if (iVar4 != 0) {
        func_0x0c4c8830(uVar2,3,0);
        return uVar2;
      }
      func_0x0c4c8830(uVar2,1,0);
      return uVar2;
    }
    uVar2 = func_0x0c4c8d58(param_1,0);
    func_0x0c4c7fa0(uVar2,0x2cbcde24);
    func_0x0c4c8ef0(uVar2,*(undefined4 *)(iRam20119d64 + (param_2 + 1) * 4),0xe,0,0x24);
    func_0x0c4c8960(uVar2,2);
    func_0x0c4c83f0(uVar2,&UNK_0c600de5,7,0);
    TEXT_LOWER(uVar2);
  }
  return uVar2;
}


