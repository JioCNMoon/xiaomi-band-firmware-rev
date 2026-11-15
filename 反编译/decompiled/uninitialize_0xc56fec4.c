/* uninitialize @ 0xc56fec4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void uninitialize(void)

{
  undefined4 uVar1;
  int iVar2;
  
  func_0x0c4c9204();
  iVar2 = *_DAT_0c56ff08;
  uVar1 = func_0x0c5672a0();
  *(undefined4 *)(iVar2 + 0x30) = uVar1;
  func_0x0c405720(0x11);
  func_0x0c56d6fc(0,2);
  return;
}

