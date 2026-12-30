// FUN_0c0cfef0 @ 0xc0cfef0  (thumb)

undefined4 FUN_0c0cfef0(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (iRam200ec280 == 0) {
    connected(2,0xffffffff,0x139);
    uVar1 = 0xffffffff;
  }
  else {
    bthci_send(*(undefined4 *)(iRam200ec280 + 0x440),0,0x168);
    iVar2 = *(int *)(iRam200ec280 + 0x440);
    *(undefined4 *)(iVar2 + 0x140) = 0;
    *(undefined4 *)(iVar2 + 0x144) = 0xbff00000;
    uVar1 = 0;
  }
  return uVar1;
}


