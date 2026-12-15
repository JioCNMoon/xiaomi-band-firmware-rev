// FUN_0c612cd4 @ 0xc612cd4  (thumb)

void FUN_0c612cd4(void)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_68 [32];
  undefined4 uStack_48;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  piVar1 = (int *)func_0x0c597408();
  if ((piVar1 != (int *)0x0) && (iVar2 = *piVar1, iVar2 != 0)) {
    (**(code **)(iVar2 + 0x44))(iVar2,0);
    func_0x0c596e18(auStack_68,0,0x28);
    uStack_48 = 0xffffffff;
    (**(code **)(*piVar1 + 0x50))(*piVar1,auStack_68);
    func_0x0c596e18(auStack_3c,0);
    uStack_38 = 0x280001;
    (*pcRam200eae94)(auStack_3c);
  }
  return;
}


