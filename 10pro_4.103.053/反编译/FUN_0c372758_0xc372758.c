// FUN_0c372758 @ 0xc372758  (thumb)

undefined4 FUN_0c372758(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_0c376c54();
  iVar1 = FUN_0c376838();
  iVar2 = FUN_0c36f068(6,9,iVar1 * 0x58 + 4);
  if (iVar2 != 0) {
    *(short *)(iVar2 + 0xc) = (short)iVar1;
    if (iVar1 != 0) {
      FUN_0c376870(iVar2 + 0x10);
    }
    FUN_0c376c84();
    uVar3 = FUN_0c372660();
    FUN_0c36ed18(uVar3,iVar2,param_1);
    FUN_0c36f0a4(iVar2);
    return 0;
  }
  FUN_0c376c84();
  return 0xffffffff;
}


