// hal_uart_irq_set_mask @ 0xc6e89fc  (thumb)

undefined4 hal_uart_irq_set_mask(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = FUN_0c90cde0();
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != 0)) &&
     (iVar1 = func_0x0c597140(*(int *)(iVar1 + 0xc),0x2cc4b9b8), iVar1 == 0)) {
    puVar3 = (undefined4 *)0x2cdd42f4;
    do {
      puVar4 = puVar3 + 1;
      iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc4b9b8,*puVar3,0);
      if (iVar1 != 0) {
        FUN_0c1ff808(iVar1,0x2cc40378);
        iVar2 = FUN_0c200248();
        FUN_0c1feff0(iVar1);
        if (iVar2 != 0) {
          return 0;
        }
      }
      puVar3 = puVar4;
    } while (puVar4 != (undefined4 *)0x2cdd4300);
    return 1;
  }
  return 0;
}


