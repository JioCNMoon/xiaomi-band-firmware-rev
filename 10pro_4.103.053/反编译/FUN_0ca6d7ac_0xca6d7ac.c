// FUN_0ca6d7ac @ 0xca6d7ac  (thumb)

undefined4 FUN_0ca6d7ac(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam200ef04c == -1) {
    iVar2 = FUN_0ca6d704();
    if (iVar2 == 1) {
      uVar1 = 2;
    }
    else {
      uVar1 = 1;
    }
    return uVar1;
  }
  if (cRam200ef04c == '\x01') {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


