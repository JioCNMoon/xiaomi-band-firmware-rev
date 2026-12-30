// FUN_0c4de7dc @ 0xc4de7dc  (thumb)

void FUN_0c4de7dc(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_38 [40];
  
  iVar1 = FUN_0c4d5a50(auStack_38);
  if (iVar1 == 4) {
    iVar1 = FUN_0c4d5988(auStack_38);
    if (iVar1 == 4) {
      Reset();
      return;
    }
  }
  else if ((*(int *)(iRam20114be4 + 0x10) == 0) || (*(char *)(iRam20114be4 + 0x48) != '\a')) {
    iVar1 = *(int *)(iRam20114be4 + 4);
    if (iVar1 != 0) {
      uVar2 = FUN_0c4d5c9c(*(undefined1 *)(iRam20114be4 + 0x48));
      func_0x0c4c7fa0(iVar1,uVar2);
      func_0x0c4c91b0(*(undefined4 *)(iRam20114be4 + 4),1);
    }
    if ((*(int *)(iRam20114be4 + 8) != 0) && (*(int *)(iRam20114be4 + 0xc) != 0)) {
      func_0x0c4c8960(*(int *)(iRam20114be4 + 8),1);
      func_0x0c4c8960(*(undefined4 *)(iRam20114be4 + 0xc),1);
    }
  }
  else {
    func_0x0c4c8960(*(int *)(iRam20114be4 + 0x10),1);
  }
  return;
}


