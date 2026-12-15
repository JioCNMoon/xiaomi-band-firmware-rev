// FUN_0c80d1a4 @ 0xc80d1a4  (thumb)

void FUN_0c80d1a4(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  uint uStack_60;
  int iStack_5c;
  undefined1 auStack_58 [68];
  
  func_0x0c596e18(auStack_58,0,0x40);
  FUN_0ca4fa14(&uStack_60);
  FUN_0ca52f6c(&uStack_60);
  FUN_0c80f270(param_3,auStack_58,0x40);
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar2 = *(int *)(param_3 + 0x4c);
    bVar3 = *(uint *)(param_3 + 0x48) < uStack_60;
    if ((int)((iVar2 - iStack_5c) - (uint)bVar3) < 0 !=
        (SBORROW4(iVar2,iStack_5c) != SBORROW4(iVar2 - iStack_5c,(uint)bVar3))) {
      FUN_0ca4e92c(auStack_58,0x2cc760fc,2);
      iVar2 = func_0x0c5975d8(auStack_58);
      uVar1 = FUN_0ca41974(0x2ccabdb4);
      FUN_0ca4e92c(auStack_58,uVar1,0x3f - iVar2);
    }
  }
  func_0x0c595c20(*(undefined4 *)(param_2 + 0x3c),auStack_58);
  FUN_0c80f4b8(*(undefined4 *)(param_2 + 0x3c),2);
  return;
}


