// FUN_0c7864dc @ 0xc7864dc  (thumb)

bool FUN_0c7864dc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc93f08,0x2cc93eec,0);
  if (iVar1 != 0) {
    iVar2 = FUN_0c1ff808(iVar1,0x2cc2e5bc);
    if ((iVar2 == 0) || (iVar3 = FUN_0c200298(), iVar3 == 0)) {
      bVar4 = false;
    }
    else {
      bVar4 = *(int *)(iVar2 + 0x18) == 5 && *(int *)(iVar2 + 0x1c) == 0;
    }
    FUN_0c1feff0(iVar1);
    return bVar4;
  }
  return false;
}


