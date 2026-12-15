// FUN_0c85ab78 @ 0xc85ab78  (thumb)

void FUN_0c85ab78(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iStack_20;
  int iStack_1c;
  
  iVar2 = func_0x0c596998();
  if (iVar2 != 7) {
    return;
  }
  if (iRam20116644 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf65a0,0x2ccbe24c);
  }
  else {
    iVar2 = iRam20116644;
    if (*(int *)(iRam20116644 + 0x1c) != 0) {
      func_0x0c596ec8();
      iVar2 = iRam20116644;
      *(undefined4 *)(iRam20116644 + 0x1c) = 0;
    }
    if (*(int *)(iVar2 + 0x20) != 0) {
      func_0x0c596ec8();
      iVar2 = iRam20116644;
      *(undefined4 *)(iRam20116644 + 0x20) = 0;
    }
    uVar4 = *(undefined4 *)(iVar2 + 4);
    func_0x0c5972e8(uVar4);
    iStack_20 = 0;
    iVar1 = FUN_0c85a9ac(&iStack_20,&iStack_1c);
    iVar2 = iStack_20;
    if ((iVar1 == 0) && (iStack_20 != 0)) {
      func_0x0c5964b8(iStack_20,2);
      func_0x0c595e50(iVar2,0xc85ab79,7,0);
      iVar1 = iRam20116644;
      if (iStack_1c < 0x20c49c) {
        iVar3 = iStack_1c * 1000;
      }
      else {
        iVar3 = 0x7ffffd78;
        iStack_1c = 0x20c49b;
      }
      uVar4 = func_0x0c596ed8(&UNK_0c85ae71,iVar3,uVar4);
      *(undefined4 *)(iVar1 + 0x1c) = uVar4;
      iVar1 = iRam20116644;
      uVar4 = func_0x0c596ed8(0xc85a159,6000,iVar2);
      *(undefined4 *)(iVar1 + 0x20) = uVar4;
    }
  }
  return;
}


