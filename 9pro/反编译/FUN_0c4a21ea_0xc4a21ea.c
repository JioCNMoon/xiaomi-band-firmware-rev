// FUN_0c4a21ea @ 0xc4a21ea  (thumb)

void FUN_0c4a21ea(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != 0) {
    uVar1 = FUN_0c4a2150(0);
    FUN_0c4a2168(0,uVar1 & 0xfffffffd);
    hal_uart_getc(1);
    FUN_0c4a2168(0,uVar1 & 0xffff0000 | uVar1 & 0xfc01 | 0x300);
    hal_uart_getc(1);
    FUN_0c4a2168(0,uVar1 & 0xffff0000 | uVar1 & 0xfc01 | 0x100);
    hal_uart_getc(5);
    uVar1 = FUN_0c4a2150(0);
    FUN_0c4a2168(0,uVar1 | 0x80000);
    FUN_0c4a2168(0,uVar1 | 0x81000);
    hal_uart_getc(5);
    FUN_0c4a2168(0,(uVar1 | 0x81000) & 0xffffefff);
    FUN_0c4a2168(0,uVar1 & 0xfff7efff);
    iVar2 = 2;
    do {
      hal_uart_getc(iVar2);
      uVar1 = FUN_0c4a2150(4);
      iVar2 = iVar2 << 1;
    } while ((~uVar1 & 0xb05) != 0);
    uVar1 = FUN_0c4a2150(0);
    FUN_0c4a2a50();
    *(uint *)*puRam200e53b4 = uVar1 & 0xfffff7ff;
    return;
  }
  iVar2 = 10;
  iVar3 = 2;
  while ((uVar1 = FUN_0c4a2150(4), (~uVar1 & 0xb05) != 0 && (iVar2 = iVar2 + -1, iVar2 != 0))) {
    FUN_0c4a1f46(iVar3);
    iVar3 = iVar3 << 1;
  }
  uVar1 = FUN_0c4a2150(0);
  FUN_0c4a2168(0,uVar1 & 0xffff0000 | uVar1 & 0xfc03 | 0x204);
  uVar1 = uVar1 & 0xffff0000 | uVar1 & 0xfc03 | 4;
  FUN_0c4a1f46(1);
  FUN_0c4a2168(0,uVar1);
  FUN_0c4a1f46(5);
  FUN_0c4a2168(0,uVar1 | 2);
  (*(code *)0x27f6dd)(0x10);
  return;
}


