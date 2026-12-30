// FUN_0c1e7f48 @ 0xc1e7f48  (thumb)

void FUN_0c1e7f48(void)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_c;
  
  iStack_c = 0;
  iVar1 = FUN_0c4a0520(0,1,&iStack_c);
  if (iVar1 != 0) {
    uVar2 = FUN_0c1e7ef0();
    FUN_0c1d97ec(3,0x2c684ff4,0x70f,0x2c6892ed,0x2c685293,iVar1,uVar2);
  }
  if (iStack_c != 0) {
    hal_uart_get_status();
  }
  return;
}


