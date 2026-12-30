// FUN_0c69e9c8 @ 0xc69e9c8  (thumb)

int FUN_0c69e9c8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = FUN_0c36f054(0x94);
  if (iVar1 == 0) {
    FUN_0c36f218(4,0x2ccd0b29,0x2ccd064b,(int)cRam2cd5489c,0x2ccd0b29,param_2);
  }
  else {
    bthci_send(iVar1,0,0x94);
    *(char *)(iVar1 + 4) = (char)param_1;
    FUN_0c69e978(iVar1,param_1);
    iVar4 = iVar1 + 0x70;
    do {
      FUN_0c695080(iVar4,10);
      iVar2 = iVar4 + 0x10;
      iVar4 = iVar4 + 4;
      FUN_0c695080(iVar2,10);
    } while (iVar4 != iVar1 + 0x80);
    FUN_0c695080(iVar1 + 0x68,200);
    FUN_0c695080(iVar1 + 0x6c,200);
    uVar3 = refresh_timer_cb();
    *(undefined4 *)(iVar1 + 0x90) = uVar3;
    FUN_0c69e8d0(iVar1);
  }
  return iVar1;
}


