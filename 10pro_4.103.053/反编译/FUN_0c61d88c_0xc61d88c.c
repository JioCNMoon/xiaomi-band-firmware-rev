// FUN_0c61d88c @ 0xc61d88c  (thumb)

void FUN_0c61d88c(void)

{
  int *piVar1;
  undefined1 auStack_34 [6];
  undefined2 uStack_2e;
  undefined4 uStack_28;
  
  piVar1 = (int *)func_0x0c597408();
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    (**(code **)(*piVar1 + 0x24))();
    func_0x0c596e18(auStack_34,0,0x2c);
    uStack_2e = 0x1e;
    uStack_28 = 0x200eaec8;
    (*pcRam200eae90)(auStack_34);
  }
  return;
}


