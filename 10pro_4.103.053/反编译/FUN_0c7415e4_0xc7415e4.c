// FUN_0c7415e4 @ 0xc7415e4  (thumb)

void FUN_0c7415e4(void)

{
  int iVar1;
  char cVar2;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  
  iVar1 = func_0x0c596998();
  if ((iVar1 == 7) && (iRam2010cccc != 0)) {
    iVar1 = *(int *)(iRam2010cccc + 0x20);
    cVar2 = *(char *)(iVar1 + 0x50);
    if (cVar2 == '\0') {
      FUN_0c740b30(iVar1);
      iVar1 = *(int *)(iRam2010cccc + 0x20);
      cVar2 = *(char *)(iVar1 + 0x50);
    }
    if (cVar2 == '\x02') {
      uStack_20 = FUN_0c347c5c(iVar1 + 9);
      iStack_24 = iVar1 + 0xf;
      uStack_28 = 0x2cdd9508;
      FUN_0ca4ef40(6,0,0x2cc86af8,0x2cc87ddc);
      iVar1 = *(int *)(iRam2010cccc + 0x24);
      if (iVar1 != 0) {
        (**(code **)(iVar1 + 0x10))(iVar1,*(int *)(iRam2010cccc + 0x20) + 9,1);
      }
    }
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_38 = 2;
    uStack_36 = 0x16;
    (*pcRam200eae94)(auStack_3c);
    return;
  }
  return;
}


