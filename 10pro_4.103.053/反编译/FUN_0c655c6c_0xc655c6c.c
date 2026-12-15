// FUN_0c655c6c @ 0xc655c6c  (thumb)

void FUN_0c655c6c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;
  
  iVar1 = iRam20106c44;
  if ((iRam20106c44 != 0) && (param_1 != 0)) {
    func_0x0c596cf0(param_1,0x4000);
    iVar2 = func_0x0c595bb0(param_1);
    if (iVar2 != 0) {
      func_0x0c597388();
      func_0x0c596248(iVar2,0x150,0x1e0);
      uStack_1c = uStack_1c & 0xff000000;
      func_0x0c5964d0(iVar2,uStack_1c,0);
      func_0x0c596f60(iVar2,0xff,0);
      func_0x0c597238(iVar2,0x30,0);
      func_0x0c596cf0(iVar2,0x4000);
    }
    func_0x0c5964d0(iVar2,0xffffff,0);
    *(int *)(iVar1 + 0x1c) = iVar2;
  }
  return;
}


