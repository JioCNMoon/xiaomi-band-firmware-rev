//  @ 0xc0f49dc  (thumb)

void FUN_0c0f49dc(void)

{
  int iVar1;
  int *piVar2;
  
  do {
    if (iRam200a13c4 == 0x200a13c0) {
      return;
    }
    func_0x0c06b56e(0x200a141c);
    iVar1 = func_0x0c03aae4(0x200a13c0);
    piVar2 = *(int **)(iVar1 + 8);
    func_0x0c03cc28(0x200a141c);
    func_0x0c070790(iVar1);
    if (piVar2 == (int *)0x0) {
      return;
    }
    func_0x0c06b56e(0x200a1680);
    for (iVar1 = iRam200a167c; iVar1 != 0x200a1678; iVar1 = *(int *)(iVar1 + 4)) {
      func_0x0c03cc28(0x200a1680);
      if (*(int *)(iVar1 + 8) == *piVar2) {
        if (*(code **)(iVar1 + 0xc) != (code *)0x0) {
          (**(code **)(iVar1 + 0xc))(piVar2 + 1);
        }
        break;
      }
      func_0x0c06b56e(0x200a1680);
    }
    func_0x0c03cc28(0x200a1680);
    func_0x0c070790(piVar2);
  } while( true );
}


