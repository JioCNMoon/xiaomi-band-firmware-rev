// FUN_0c45761c @ 0xc45761c  (thumb)

void FUN_0c45761c(void)

{
  int iVar1;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 == 1) {
    if (iRam201102ec == 0) {
      return;
    }
    iRam201102d4 = *(undefined4 *)(iRam201102ec + 0x8ac);
    return;
  }
  if (iVar1 == 5) {
    if (iRam201102ec == 0) {
      return;
    }
    iVar1 = *(int *)(iRam201102ec + 0x8ac) - iRam201102d4;
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    if (5 < iVar1) {
      return;
    }
  }
  else if (iVar1 != 7) {
    return;
  }
  func_0x0c4c8980(auStack_34,0,0x2c);
  uStack_30 = 0x10001;
  (*pcRam200eb6e4)(auStack_34);
  return;
}


