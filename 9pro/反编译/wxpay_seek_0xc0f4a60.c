// wxpay_seek @ 0xc0f4a60  (thumb)

void wxpay_seek(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  func_0x0c06b56e(0x200a1680);
  iVar2 = iRam200a167c;
  do {
    if (iVar2 == 0x200a1678) {
      func_0x0c03cc28(0x200a1680);
      piVar1 = (int *)func_0x0c071170(0x10);
      if (piVar1 != (int *)0x0) {
        piVar1[2] = param_1;
        piVar1[3] = param_2;
        func_0x0c06b56e(0x200a1680);
        *piVar1 = (int)piRam200a1678;
        piVar1[1] = 0x200a1678;
        piRam200a1678[1] = (int)piVar1;
        piRam200a1678 = piVar1;
LAB_0c0f4ab0:
        func_0x0c03cc28(0x200a1680);
      }
      return;
    }
    func_0x0c03cc28(0x200a1680);
    if (*(int *)(iVar2 + 8) == param_1) {
      *(int *)(iVar2 + 0xc) = param_2;
      goto LAB_0c0f4ab0;
    }
    func_0x0c06b56e(0x200a1680);
    iVar2 = *(int *)(iVar2 + 4);
  } while( true );
}


