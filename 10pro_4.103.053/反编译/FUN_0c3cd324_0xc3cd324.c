// FUN_0c3cd324 @ 0xc3cd324  (thumb)

undefined4 FUN_0c3cd324(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined1 auStack_58 [68];
  
  iVar1 = FUN_0ca4eed4(param_1,0x3f);
  if (iVar1 == 0) {
    iVar1 = FUN_0ca4e878(param_1);
  }
  else {
    iVar1 = FUN_0ca4e984(param_1,(iVar1 - param_1) + -1);
  }
  iVar2 = func_0x0c5975d8(iVar1);
  if (0 < iVar2) {
    pcVar5 = (char *)(iVar1 + iVar2);
    do {
      pcVar5 = pcVar5 + -1;
      if (*pcVar5 != '/') break;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *(undefined1 *)(iVar1 + iVar2) = 0;
  iVar2 = FUN_0ca4eed4(iVar1,0x2f);
  if (iVar2 != 0) {
    uVar3 = FUN_0ca4e878(iVar2 + 1);
    iVar2 = FUN_0ca4eed4(uVar3,0x2e);
    if ((iVar2 != 0) && (iVar4 = FUN_0ca4edf8(uVar3,0x2e), iVar2 == iVar4)) {
      FUN_0ca57f88(iVar1);
      return uVar3;
    }
    FUN_0ca57f88(uVar3);
  }
  FUN_0ca57f88(iVar1);
  func_0x0c596e18(auStack_58,0,0x40);
  uVar3 = FUN_0ca48458();
  FUN_0ca468b8(auStack_58,0x2cc13658,0x2cc13648,uVar3,0x2cc7ee68);
  uVar3 = FUN_0ca4e878(auStack_58);
  return uVar3;
}


