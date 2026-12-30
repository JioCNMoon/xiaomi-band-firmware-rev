// FUN_0c148038 @ 0xc148038  (thumb)

undefined4 FUN_0c148038(void)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = iRam200b24d4;
  FUN_0c145eb4();
  FUN_0c147994(&uStack_28,iVar1);
  uStack_20 = uStack_28;
  uStack_1c = uStack_24;
  FUN_0c12a4e0(&uStack_20,&uStack_20,iVar1 + 0x70);
  iVar2 = FUN_0c12a564(&uStack_20);
  if (iVar2 == 0) {
    do {
      iVar2 = FUN_0c1481b0(&uStack_20);
      if (iVar2 != -1) {
        FUN_0c12a480(&uStack_20,iVar2);
        iVar2 = FUN_0c1480c4(iVar1,iVar2);
        if (iVar2 != 0) {
          FUN_0c148388(iVar1,iVar2 + 4);
          FUN_0c148144(iVar2);
        }
      }
      iVar2 = FUN_0c12a564(&uStack_20);
    } while (iVar2 == 0);
    FUN_0c145ee8();
    return 1;
  }
  FUN_0c145ee8();
  return 0;
}


