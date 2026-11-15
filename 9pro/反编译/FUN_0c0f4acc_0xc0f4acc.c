//  @ 0xc0f4acc  (thumb)

void FUN_0c0f4acc(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  func_0x0c06b56e(0x200a1680);
  piVar2 = piRam200a167c;
  while( true ) {
    if (piVar2 == (int *)0x200a1678) {
      func_0x0c03cc28(0x200a1680);
      return;
    }
    func_0x0c03cc28(0x200a1680);
    if ((piVar2[2] == param_1) && (piVar2[3] == param_2)) break;
    func_0x0c06b56e(0x200a1680);
    piVar2 = (int *)piVar2[1];
  }
  iVar1 = *piVar2;
  *(int *)piVar2[1] = iVar1;
  *(int *)(iVar1 + 4) = piVar2[1];
  *piVar2 = 0;
  piVar2[1] = 0;
  func_0x0c070790(piVar2);
  return;
}


