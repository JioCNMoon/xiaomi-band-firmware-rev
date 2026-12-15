// FUN_0c62067c @ 0xc62067c  (thumb)

void FUN_0c62067c(void)

{
  int *piVar1;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_28;
  
  piVar1 = (int *)func_0x0c597408();
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    (**(code **)(*piVar1 + 0x54))();
    func_0x0c596e18(auStack_34,0,0x2c);
    uStack_30 = 0x1e0006;
    uStack_28 = 0x200eaec8;
    (*pcRam200eae90)(auStack_34);
  }
  return;
}


