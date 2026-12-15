// FUN_0c655394 @ 0xc655394  (thumb)

void FUN_0c655394(int param_1)

{
  int iVar1;
  int iVar2;
  uint uStack_94;
  int iStack_90;
  undefined *puStack_8c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined2 uStack_48;
  
  iVar1 = iRam20106c44;
  if ((iRam20106c44 != 0) && (param_1 != 0)) {
    func_0x0c596cf0(param_1,0x4000);
    iVar2 = func_0x0c595bb0(param_1);
    if (iVar2 != 0) {
      func_0x0c597388();
      func_0x0c596248(iVar2,0x150,0x1e0);
      uStack_94 = uStack_94 & 0xff000000;
      func_0x0c5964d0(iVar2,uStack_94,0);
      func_0x0c596f60(iVar2,0xff,0);
      func_0x0c597238(iVar2,0x30,0);
      func_0x0c596cf0(iVar2,0x4000);
    }
    func_0x0c595d30(&iStack_90);
    uStack_64 = 0xcf000000;
    uStack_68 = 0;
    uStack_5c = 400;
    uStack_60 = 0x42c80000;
    puStack_8c = &UNK_0c655555;
    uStack_48 = 0xffff;
    iStack_90 = iVar2;
    func_0x0c597680(&iStack_90);
    *(int *)(iVar1 + 0x20) = iVar2;
  }
  return;
}


