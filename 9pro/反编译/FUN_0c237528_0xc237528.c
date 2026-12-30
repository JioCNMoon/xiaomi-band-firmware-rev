// FUN_0c237528 @ 0xc237528  (thumb)

int FUN_0c237528(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_1 < iRam200cb8ec) {
    iVar4 = 0;
    iVar6 = *(int *)(iRam200cb93c + 4);
    iVar2 = iRam200cb93c;
    while ((iVar3 = iVar6, iVar2 != 0x200cb938 &&
           (iVar6 = *(int *)(iVar2 + -0xc) + iVar4, iVar6 <= param_1))) {
      iVar4 = iVar6;
      iVar6 = *(int *)(iVar3 + 4);
      iVar2 = iVar3;
    }
    if (iVar4 <= param_1) {
      iVar3 = *(int *)(*(int *)(iVar2 + -4) + 4);
      iVar6 = *(int *)(iVar2 + -4);
      for (iVar5 = 0; (iVar1 = iVar3, iVar6 != iVar2 + -8 && (iVar5 != param_1 - iVar4));
          iVar5 = iVar5 + 1) {
        iVar3 = *(int *)(iVar1 + 4);
        iVar6 = iVar1;
      }
      if (*(int *)(iVar2 + -0xc) != iVar5) {
        return iVar6 + -0x3c;
      }
      return 0;
    }
  }
  return 0;
}


