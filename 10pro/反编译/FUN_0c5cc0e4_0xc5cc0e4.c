// FUN_0c5cc0e4 @ 0xc5cc0e4  (thumb)

void FUN_0c5cc0e4(int param_1)

{
  int iVar1;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  short sStack_3e;
  undefined1 uStack_3c;
  
  bRam20121ef0 = bRam20121ef0 + 1;
  iVar1 = FUN_0c3fe560();
  if ((iVar1 == 1) && (cRam200dd050 == '\0')) {
    if (bRam20121ef0 < 10) {
      return;
    }
    iVar1 = FUN_0c3fe560();
    if (iVar1 != 2) goto LAB_0c5cc10c;
LAB_0c5cc178:
    if (bRam20121ef0 < 3) {
      return;
    }
    if (iRam20121ee8 == 0 && iRam20121eec == 0) goto LAB_0c5cc118;
  }
  else {
    iVar1 = FUN_0c3fe560();
    if (iVar1 == 2) goto LAB_0c5cc178;
LAB_0c5cc10c:
    if (iRam20121ee8 == 0 && iRam20121eec == 0) goto LAB_0c5cc118;
  }
  FUN_0c440204(iRam20121ee8,iRam20121eec,1);
  iRam20121ee8 = 0;
  iRam20121eec = 0;
LAB_0c5cc118:
  bRam20121ef0 = 0;
  if (iRam20121efc != 0) {
    func_0x0c4c8c08();
    iRam20121efc = 0;
  }
  func_0x0c4c8980(auStack_44,0,0x2c);
  sStack_3e = *(short *)(param_1 + 0xc);
  if (sStack_3e == 0x2f) {
    uStack_40 = 1;
  }
  uStack_3c = 6;
  FUN_0c130d20(6,0x2cbf39d0);
  if (sStack_3e == 0x10) {
    FUN_0c44fd7c(0);
  }
  (*pcRam200eb6e4)(auStack_44);
  FUN_0c5c4f40();
  return;
}


