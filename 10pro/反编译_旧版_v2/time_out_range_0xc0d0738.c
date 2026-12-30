// time_out_range @ 0xc0d0738  (FUN_0c3a2658)

undefined4 time_out_range(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_r3;
  
  iVar2 = iRam200ec280;
  if (iRam200ec280 == 0) {
    func_0x0c0d8594(2,0xffffffff,0x210,0,in_r3);
    uVar3 = 0xffffffff;
  }
  else {
    bVar1 = *(byte *)(iRam200ec280 + 0xd8);
    if (bVar1 < *(byte *)(iRam200ec280 + 0x70)) {
      if (bVar1 != 0) {
        *(byte *)(iRam200ec280 + 0xd8) = bVar1 - 1;
      }
    }
    else {
      *(byte *)(iRam200ec280 + 0xd8) = *(byte *)(iRam200ec280 + 0x70) - 1;
    }
    uVar3 = 0;
    *(undefined1 *)(iVar2 + 0xd9) = 0;
    *(undefined4 *)(iVar2 + 600) = 0;
    *(undefined4 *)(iVar2 + 0x25c) = 0xc0590000;
    *(undefined1 *)(iVar2 + 0x23c) = 0;
    *(undefined2 *)(iVar2 + 0x23e) = 0;
    *(undefined1 *)(iVar2 + 0x240) = 0;
  }
  return uVar3;
}


