// FUN_0c80e1d4 @ 0xc80e1d4  (thumb)

void FUN_0c80e1d4(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  uint uStack_60;
  int iStack_5c;
  undefined1 auStack_58 [48];
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar1 = func_0x0c597170(param_2);
  *(undefined4 *)(param_2 + 0x3c) = uVar1;
  func_0x0c5964c0(uVar1,0xe5);
  uVar3 = *(undefined4 *)(param_2 + 0x3c);
  uVar1 = FUN_0c909348(0x20119f5c);
  func_0x0c595d58(uVar3,uVar1,0);
  uStack_20 = CONCAT13(uStack_20._3_1_,0x990000);
  uStack_20 = CONCAT22(uStack_20._2_2_,0x9999);
  func_0x0c5966a0(*(undefined4 *)(param_2 + 0x3c),uStack_20,0);
  if (*(char *)(*(int *)(*(int *)(param_1 + 0x18) + 0x2c) + param_3 * 0xc + 1) == '\x02') {
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x666666);
    func_0x0c5966a0(*(undefined4 *)(param_2 + 0x3c),uStack_1c,0);
  }
  uStack_28 = 0;
  func_0x0c596ac8(*(undefined4 *)(param_2 + 0x3c),*(undefined4 *)(param_2 + 0x34),0xd);
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 != 0) {
    func_0x0c596e18(auStack_58,0,0x40);
    FUN_0c80f270(iVar2,auStack_58,0x40);
    if (*(int *)(param_1 + 0x10) == 0) {
      FUN_0ca4fa14(&uStack_60);
      iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0x4c);
      bVar4 = *(uint *)(*(int *)(param_1 + 0x14) + 0x48) < uStack_60;
      if ((int)((iVar2 - iStack_5c) - (uint)bVar4) < 0 !=
          (SBORROW4(iVar2,iStack_5c) != SBORROW4(iVar2 - iStack_5c,(uint)bVar4))) {
        iVar2 = func_0x0c5975d8(auStack_58);
        uVar1 = FUN_0ca41974(0x2ccabdb4);
        FUN_0ca46938(auStack_58 + iVar2,0x40 - iVar2,0x2cbf3794,uVar1);
      }
    }
    func_0x0c595c20(*(undefined4 *)(param_2 + 0x3c),auStack_58);
    FUN_0c80f4b8(*(undefined4 *)(param_2 + 0x3c),2);
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccabfec,0x2ccab48c,0x2cdeaee0);
  return;
}


