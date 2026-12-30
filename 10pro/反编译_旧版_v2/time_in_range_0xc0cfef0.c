// time_in_range @ 0xc0cfef0  (FUN_0c3a2658)

undefined4 time_in_range(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (iRam200ec280 == 0) {
    func_0x0c0d8594(2,0xffffffff,0x139);
    uVar1 = 0xffffffff;
  }
  else {
    func_0x0c36f0c0(*(undefined4 *)(iRam200ec280 + 0x440),0,0x168);
    iVar2 = *(int *)(iRam200ec280 + 0x440);
    *(undefined4 *)(iVar2 + 0x140) = 0;
    *(undefined4 *)(iVar2 + 0x144) = 0xbff00000;
    uVar1 = 0;
  }
  return uVar1;
}


