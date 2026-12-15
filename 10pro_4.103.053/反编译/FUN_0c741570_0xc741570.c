// FUN_0c741570 @ 0xc741570  (thumb)

void FUN_0c741570(void)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  
  iVar1 = func_0x0c596998();
  if ((iVar1 == 7) && (iRam2010cccc != 0)) {
    iVar1 = *(int *)(iRam2010cccc + 0x20);
    uStack_20 = FUN_0c347c5c(iVar1 + 9);
    iStack_24 = iVar1 + 0xf;
    uStack_28 = 0x2cdd9520;
    FUN_0ca4ef40(6,0,0x2cc86acc,0x2cc87ddc);
    iVar1 = *(int *)(iRam2010cccc + 0x24);
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x14))
                (iVar1,*(int *)(iRam2010cccc + 0x20) + 9,
                 *(char *)(*(int *)(iRam2010cccc + 0x20) + 0x50) == '\x02');
    }
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_38 = 2;
    uStack_36 = 0x16;
    (*pcRam200eae94)(auStack_3c);
    return;
  }
  return;
}


