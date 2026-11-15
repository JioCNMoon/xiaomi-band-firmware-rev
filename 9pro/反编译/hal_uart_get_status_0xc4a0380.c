// hal_uart_get_status @ 0xc4a0380  (thumb)

void hal_uart_get_status(void)

{
  int iVar1;
  
  if (((*(int *)((uRam200e527c + 0x1be) * 4 + 0x200e4b7c) != 0) &&
      (((iRam200e5364 == 0 || (iVar1 = func_0x0c49e664(0x200e4b7c), iVar1 == 0)) &&
       (iVar1 = func_0x0c49eaf6(0x200e4b7c,0xa00,1), iVar1 == 0)))) &&
     ((iVar1 = func_0x0c49eb78(), iVar1 == 0 && (iVar1 = func_0x0c49e6a0(0x200e4b7c), iVar1 == 0))))
  {
    uRam200e527c = uRam200e527c + 1 & 1;
    *(undefined4 *)((uRam200e527c + 0x1be) * 4 + 0x200e4b7c) = 0;
  }
  return;
}


