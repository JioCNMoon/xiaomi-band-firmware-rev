// FUN_0c61e944 @ 0xc61e944  (thumb)

void FUN_0c61e944(void)

{
  int *piVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  
  piVar1 = (int *)func_0x0c597408();
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_38 = 0x160018;
    uStack_30 = 0x200eaec8;
    (*pcRam200eae94)(auStack_3c);
    (**(code **)(*piVar1 + 0x2c))();
    FUN_0c61e70c();
  }
  return;
}


