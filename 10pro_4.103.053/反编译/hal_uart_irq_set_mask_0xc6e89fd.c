// hal_uart_irq_set_mask @ 0xc6e89fd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 hal_uart_irq_set_mask(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  iVar3 = func_0x0c90cde0();
  if (((iVar3 == 0) || (*(int *)(iVar3 + 0xc) == 0)) ||
     (iVar4 = func_0x0c597140(*(int *)(iVar3 + 0xc),_DAT_0c6e8a64), uVar2 = _DAT_0c6e8a70,
     iVar3 = _DAT_0c6e8a6c, uVar1 = _DAT_0c6e8a64, iVar4 != 0)) {
    return 0;
  }
  puVar8 = _DAT_0c6e8a68 + 3;
  puVar6 = _DAT_0c6e8a68;
  do {
    puVar7 = puVar6 + 1;
    iVar4 = (**(code **)(*(int *)(iVar3 + 0x1c) + 0xb4))(uVar1,*puVar6,0);
    if (iVar4 != 0) {
      func_0x0c1ff808(iVar4,uVar2);
      iVar5 = func_0x0c200248();
      func_0x0c1feff0(iVar4);
      if (iVar5 != 0) {
        return 0;
      }
    }
    puVar6 = puVar7;
  } while (puVar7 != puVar8);
  return 1;
}


