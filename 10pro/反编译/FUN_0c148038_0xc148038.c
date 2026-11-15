// FUN_0c148038 @ 0xc148038  (FUN_0c3a2658)

undefined4 FUN_0c148038(void)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = iRam200b24d4;
  func_0x0c145eb4();
  func_0x0c147994(&uStack_28,iVar1);
  uStack_20 = uStack_28;
  uStack_1c = uStack_24;
  func_0x0c12a4e0(&uStack_20,&uStack_20,iVar1 + 0x70);
  iVar2 = func_0x0c12a564(&uStack_20);
  if (iVar2 == 0) {
    do {
      iVar2 = func_0x0c1481b0(&uStack_20);
      if (iVar2 != -1) {
        func_0x0c12a480(&uStack_20,iVar2);
        iVar2 = func_0x0c1480c4(iVar1,iVar2);
        if (iVar2 != 0) {
          func_0x0c148388(iVar1,iVar2 + 4);
          func_0x0c148144(iVar2);
        }
      }
      iVar2 = func_0x0c12a564(&uStack_20);
    } while (iVar2 == 0);
    func_0x0c145ee8();
    return 1;
  }
  func_0x0c145ee8();
  return 0;
}


