// FUN_0c80e12c @ 0xc80e12c  (thumb)

void FUN_0c80e12c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  uint uStack_60;
  int iStack_5c;
  undefined1 auStack_58 [68];
  
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 != 0) {
    func_0x0c596e18(auStack_58,0,0x40);
    FUN_0c80f270(iVar2,auStack_58,0x40);
    if (*(int *)(param_1 + 0x10) == 0) {
      FUN_0ca4fa14(&uStack_60);
      iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0x4c);
      bVar3 = *(uint *)(*(int *)(param_1 + 0x14) + 0x48) < uStack_60;
      if ((int)((iVar2 - iStack_5c) - (uint)bVar3) < 0 !=
          (SBORROW4(iVar2,iStack_5c) != SBORROW4(iVar2 - iStack_5c,(uint)bVar3))) {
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


