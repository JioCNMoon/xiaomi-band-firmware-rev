// FUN_0c5cc1bc @ 0xc5cc1bc  (thumb)

void FUN_0c5cc1bc(int param_1)

{
  int iVar1;
  undefined1 auStack_44 [8];
  undefined1 uStack_3c;
  undefined4 uStack_34;
  
  bRam20121ef0 = bRam20121ef0 + 1;
  iVar1 = FUN_0c3fe560();
  if ((iVar1 == 1) && (cRam200dd050 == '\0')) {
    if (bRam20121ef0 < 10) {
      return;
    }
    iVar1 = FUN_0c3fe560();
    if (iVar1 != 2) goto LAB_0c5cc1e4;
LAB_0c5cc240:
    if (bRam20121ef0 < 3) {
      return;
    }
    if (iRam20121ee8 == 0 && iRam20121eec == 0) goto LAB_0c5cc1f0;
  }
  else {
    iVar1 = FUN_0c3fe560();
    if (iVar1 == 2) goto LAB_0c5cc240;
LAB_0c5cc1e4:
    if (iRam20121ee8 == 0 && iRam20121eec == 0) goto LAB_0c5cc1f0;
  }
  FUN_0c440204(iRam20121ee8,iRam20121eec,1);
  iRam20121ee8 = 0;
  iRam20121eec = 0;
LAB_0c5cc1f0:
  bRam20121ef0 = 0;
  if (iRam20121ef8 != 0) {
    func_0x0c4c8c08();
    iRam20121ef8 = 0;
  }
  func_0x0c4c8980(auStack_44,0,0x2c);
  uStack_3c = 6;
  uStack_34 = 0x2cb99bac;
  if (*(int *)(param_1 + 0xc) == 0) {
    FUN_0c130d20(6,0x2cbf39f0);
  }
  else if (*(int *)(param_1 + 0xc) == 1) {
    (*pcRam200eb6e4)(auStack_44);
  }
  FUN_0c5c4f40();
  return;
}


