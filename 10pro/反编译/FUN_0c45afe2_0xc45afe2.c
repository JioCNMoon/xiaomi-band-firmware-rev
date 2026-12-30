// FUN_0c45afe2 @ 0xc45afe2  (thumb)

void FUN_0c45afe2(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c459b60();
  if ((iVar1 == 2) && (0 < *(int *)(param_1 + 0x1c))) {
    iVar1 = *(int *)(param_1 + 0x18);
    uVar2 = FUN_0c459990(1);
    func_0x0c4c8980(uVar2,0,0x90);
    cRam20110909 = *(char *)(iVar1 + 0xe);
    if ((cRam20110908 == '\x02') && (cRam20110909 == '\0')) {
      emoji_arr();
    }
    if (cRam20110909 != cRam20110908) {
      cRam20110908 = cRam20110909;
    }
    FUN_0c45d76c(0);
    return;
  }
  return;
}


