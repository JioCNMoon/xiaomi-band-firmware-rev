// FUN_0c79c358 @ 0xc79c358  (thumb)

void FUN_0c79c358(void)

{
  int iVar1;
  int iVar2;
  
  if (iRam20111464 != 0) {
    func_0x0c596ec8();
    iRam20111464 = 0;
  }
  if (iRam20111468 != 0) {
    func_0x0c596ec8();
    iRam20111468 = 0;
  }
  if (iRam2011146c != 0) {
    FUN_0c8ee614();
    iRam2011146c = 0;
  }
  if (cRam20111474 != '\0') {
    FUN_0c77c828(0x52);
  }
  cRam20111474 = 0;
  iVar1 = FUN_0c77cbb8(0x52);
  if ((iVar1 != 0) && (iVar2 = FUN_0c76b72c(), iVar2 == 0)) {
    *(undefined4 *)(iVar1 + 0x10) = 0;
  }
  return;
}


