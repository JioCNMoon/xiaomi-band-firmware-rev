// FUN_0c614654 @ 0xc614654  (thumb)

void FUN_0c614654(void)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_68 [8];
  undefined1 uStack_60;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  
  piVar1 = (int *)func_0x0c597408();
  func_0x0c596958(auStack_68,piVar1[0x12],0x28);
  uStack_60 = 1;
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    (**(code **)(iVar2 + 0x44))(iVar2,5);
    (**(code **)(*piVar1 + 0xc))(*piVar1,auStack_68);
  }
  func_0x0c596e18(auStack_3c,0);
  uStack_36 = 0x28;
  (*pcRam200eae94)(auStack_3c);
  return;
}


