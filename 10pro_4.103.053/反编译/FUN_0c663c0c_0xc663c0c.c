// FUN_0c663c0c @ 0xc663c0c  (thumb)

void FUN_0c663c0c(void)

{
  int iVar1;
  undefined1 auStack_44 [4];
  int iStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined1 *puStack_30;
  
  if ((piRam20106e90 != (int *)0x0) && (iVar1 = FUN_0c8a1664(piRam20106e90[1]), iVar1 != 0)) {
    iVar1 = FUN_0ca4803c();
    if (piRam20106e90[6] != iVar1) {
      (**(code **)(*piRam20106e90 + 0x10))(*piRam20106e90,piRam20106e90[5],iVar1);
    }
    iStack_40 = piRam20106e90[5];
    auStack_44[0] = 1;
    func_0x0c596e18(auStack_3c,0,0x2c);
    puStack_30 = auStack_44;
    uStack_38 = 0x40001;
    (*pcRam200eae94)(auStack_3c);
  }
  return;
}


