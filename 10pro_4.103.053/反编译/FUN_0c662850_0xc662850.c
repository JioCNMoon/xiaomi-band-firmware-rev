// FUN_0c662850 @ 0xc662850  (thumb)

void FUN_0c662850(void)

{
  int *piVar1;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  
  if ((iRam20106e7c != 0) && (piVar1 = (int *)(iRam20106e7c + 4), *piVar1 != 0)) {
    *(undefined4 *)(iRam20106e7c + 0x38) = 3;
    (**(code **)(*piVar1 + 0x18))();
    FUN_0c8f7474(0x40001,0);
    func_0x0c596e18(auStack_34,0,0x2c);
    uStack_30 = 0x40002;
    (*pcRam200eae90)(auStack_34);
    return;
  }
  return;
}


