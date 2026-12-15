// FUN_0cae1e88 @ 0xcae1e88  (thumb)

undefined4 FUN_0cae1e88(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_r3;
  
  iVar2 = iRam2013ea58;
  if (iRam2013ea58 == 0) {
    FUN_0caed17c(2,0xffffffff,0x24e,0,in_r3);
    uVar3 = 0xffffffff;
  }
  else {
    bVar1 = *(byte *)(iRam2013ea58 + 0xd8);
    if (bVar1 < *(byte *)(iRam2013ea58 + 0x70)) {
      if (bVar1 != 0) {
        *(byte *)(iRam2013ea58 + 0xd8) = bVar1 - 1;
      }
    }
    else {
      *(byte *)(iRam2013ea58 + 0xd8) = *(byte *)(iRam2013ea58 + 0x70) - 1;
    }
    uVar3 = 0;
    *(undefined1 *)(iVar2 + 0xd9) = 0;
    *(undefined4 *)(iVar2 + 0x268) = 0;
    *(undefined4 *)(iVar2 + 0x26c) = 0xc0590000;
    *(undefined1 *)(iVar2 + 0x24c) = 0;
    *(undefined2 *)(iVar2 + 0x24e) = 0;
    *(undefined1 *)(iVar2 + 0x250) = 0;
  }
  return uVar3;
}


