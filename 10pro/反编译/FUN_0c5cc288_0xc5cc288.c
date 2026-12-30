// FUN_0c5cc288 @ 0xc5cc288  (thumb)

void FUN_0c5cc288(int param_1)

{
  int iVar1;
  uint uStack_28;
  undefined4 uStack_24;
  
  bRam20121ef0 = bRam20121ef0 + 1;
  iVar1 = FUN_0c3fe560();
  if ((iVar1 == 1) && (cRam200dd050 == '\0')) {
    if (bRam20121ef0 < 10) {
      return;
    }
    iVar1 = FUN_0c3fe560();
  }
  else {
    iVar1 = FUN_0c3fe560();
  }
  if (iVar1 == 2) {
    if (bRam20121ef0 < 3) {
      return;
    }
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  bRam20121ef0 = 0;
  if (iRam20121ef4 != 0) {
    func_0x0c4c8c08();
    iRam20121ef4 = 0;
  }
  uStack_28 = uStack_28 & 0xffffff00;
  FUN_0c130d20(6,0x2cbf3a20);
  FUN_0c4bb738(iVar1,0,uStack_28,uStack_24,0,0,0);
  FUN_0c5c4f40();
  return;
}


