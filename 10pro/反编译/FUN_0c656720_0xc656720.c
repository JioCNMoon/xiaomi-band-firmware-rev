// FUN_0c656720 @ 0xc656720  (thumb)

void FUN_0c656720(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  int unaff_r6;
  uint auStack_14 [2];
  undefined4 uStack_c;
  
  uStack_c = *(undefined4 *)(unaff_r6 + 0x70);
  auStack_14[0] = 0;
  bRam201272ad = 0;
  bRam201272ae = 0;
  uRam201272af = 0;
  iVar1 = FUN_0c65a9ac(9,auStack_14);
  if (0 < iVar1) {
    bRam201272ad = (byte)auStack_14[0];
  }
  auStack_14[0] = 0;
  iVar1 = FUN_0c65a9ac(10,auStack_14);
  if (iVar1 < 1) {
    uVar3 = (uint)bRam201272ae;
  }
  else {
    uVar3 = auStack_14[0] & 0xff;
    bRam201272ae = (byte)auStack_14[0];
  }
  bVar2 = bRam201272ad;
  if (1 < bRam201272ad) {
    bVar2 = 1;
  }
  if (1 < bRam201272ad) {
    bRam201272ad = bVar2;
  }
  if (6 < uVar3 - 1) {
    bRam201272ae = 2;
  }
  return;
}


