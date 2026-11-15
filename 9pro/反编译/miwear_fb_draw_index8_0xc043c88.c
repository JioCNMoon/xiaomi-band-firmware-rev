// miwear_fb_draw_index8 @ 0xc043c88  (thumb)

uint miwear_fb_draw_index8(void)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  bool bVar6;
  undefined4 uVar5;
  
  bVar4 = 0;
  bVar6 = (bool)isCurrentModePrivileged();
  if (bVar6) {
    uVar5 = getBasePriority();
    bVar4 = (byte)uVar5;
  }
  bVar6 = (bool)isCurrentModePrivileged();
  if (bVar6) {
    setBasePriority(0x80);
  }
  uVar3 = (uint)uRam200b3a56;
  if (uVar3 == uRam200b3a54) {
    uVar2 = 0xffffffff;
    uVar1 = uRam200b3a56;
  }
  else {
    uVar2 = (uint)*(byte *)(uVar3 + 0x200b3a58);
    uVar3 = uVar3 + 1;
    bVar6 = 0x1ff < uVar3;
    if (bVar6) {
      uVar3 = 0xfffffe01;
    }
    uVar1 = (ushort)uVar3;
    if (bVar6) {
      uVar1 = uRam200b3a56 + (ushort)uVar3;
    }
  }
  uRam200b3a56 = uVar1;
  bVar6 = (bool)isCurrentModePrivileged();
  if (bVar6) {
    setBasePriority((uint)bVar4);
  }
  return uVar2;
}


