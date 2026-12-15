// hal_uart_putc @ 0xc6e80f9  (thumb)

int hal_uart_putc(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = func_0x0c8a24d4();
  iVar2 = func_0x0c597308();
  if (iVar2 != 0) {
    do {
      piVar3 = (int *)func_0x0c597308(iVar2);
      if ((piVar3 != (int *)0x0) && (piVar3[1] == param_2 && *piVar3 == param_1)) {
        return iVar2;
      }
      iVar2 = func_0x0c597628(uVar1,iVar2);
    } while (iVar2 != 0);
  }
  return 0;
}


