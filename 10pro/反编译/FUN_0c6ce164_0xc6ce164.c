// FUN_0c6ce164 @ 0xc6ce164  (thumb)

int FUN_0c6ce164(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c36f054(0x39c);
  bthci_send(iVar1,0,0x39c);
  uVar2 = FUN_0c695040(5,0x2cd6ec48,0x2cd6ec34,0x2cd6ec24,0);
  *(undefined4 *)(iVar1 + 0x74) = uVar2;
  bthci_send(iVar1,0,100);
  bthci_send(iVar1 + 100,0,0x10);
  FUN_0c694ff8(*(undefined4 *)(iVar1 + 0x74));
  *(undefined4 *)(iVar1 + 0x398) = 0;
  bthci_send(iVar1 + 0x78,0,800);
  return iVar1;
}


