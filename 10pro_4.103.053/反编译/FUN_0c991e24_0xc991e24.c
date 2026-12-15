// FUN_0c991e24 @ 0xc991e24  (thumb)

void FUN_0c991e24(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint auStack_14 [2];
  
  auStack_14[0] = 0;
  bRam2011defd = 0;
  bRam2011defe = 0;
  uRam2011deff = 0;
  iVar1 = FUN_0c995690(9,auStack_14);
  if (0 < iVar1) {
    bRam2011defd = (byte)auStack_14[0];
  }
  auStack_14[0] = 0;
  iVar1 = FUN_0c995690(10,auStack_14);
  if (iVar1 < 1) {
    uVar3 = (uint)bRam2011defe;
  }
  else {
    uVar3 = auStack_14[0] & 0xff;
    bRam2011defe = (byte)auStack_14[0];
  }
  bVar2 = bRam2011defd;
  if (1 < bRam2011defd) {
    bVar2 = 1;
  }
  if (1 < bRam2011defd) {
    bRam2011defd = bVar2;
  }
  if (6 < uVar3 - 1) {
    bRam2011defe = 2;
  }
  return;
}


