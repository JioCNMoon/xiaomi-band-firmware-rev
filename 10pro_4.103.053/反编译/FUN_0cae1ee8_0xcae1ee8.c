// FUN_0cae1ee8 @ 0xcae1ee8  (thumb)

undefined4 FUN_0cae1ee8(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (iRam2013ea58 == 0) {
    FUN_0caed17c(2,0xffffffff,0x15b);
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0c561498(*(undefined4 *)(iRam2013ea58 + 0x468),0,0x168);
    iVar2 = *(int *)(iRam2013ea58 + 0x468);
    *(undefined4 *)(iVar2 + 0x140) = 0;
    *(undefined4 *)(iVar2 + 0x144) = 0xbff00000;
    uVar1 = 0;
  }
  return uVar1;
}


