// stopPullDownRefresh @ 0xc32a368  (thumb)

undefined1 stopPullDownRefresh(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = func_0x0c071170(0x1c);
  if (param_2 != 0) {
    func_0x0c4349f0(iVar2,param_2,0x10);
    param_2 = iVar2;
  }
  *(int *)(iVar2 + 0x18) = param_2;
  func_0x0c4349f0(iVar2 + 0x10,param_1,6);
  uVar1 = FUN_0c323de0(&UNK_0c3addad,iVar2);
  return uVar1;
}


