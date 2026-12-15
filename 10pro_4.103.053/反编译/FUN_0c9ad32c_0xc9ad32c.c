// FUN_0c9ad32c @ 0xc9ad32c  (thumb)

void FUN_0c9ad32c(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  
  uVar2 = (uint)uRam2011f452;
  if (uVar2 != 0) {
    uVar3 = 0;
    uVar4 = uVar3;
    goto LAB_0c9ad3c2;
  }
  uVar4 = (uint)uRam2011f456 + (uint)uRam2011f3d6 * -4 & 0xffff;
  uVar3 = uVar4;
  while (uVar3 < 0x10) {
LAB_0c9ad3c2:
    if (uRam2011f458 <= uVar2) goto LAB_0c9ad3ca;
    uVar3 = uVar3 + (uint)uRam2011f3d6 * 4;
    bRam2011f40f = (byte)(uVar3 * 0x20000 >> 0x18);
    if ((uint)bRam2011f40d != uVar3 * 0x20000 >> 0x18) {
      FUN_0c9abe38();
      uVar2 = (uint)uRam2011f452;
      bRam2011f40d = bRam2011f40f;
    }
    if ((*(byte *)((uVar3 * 0x2000000 >> 0x1c) + 0x2011f416) & *(byte *)((uVar3 & 7) + 0x2ce1235c))
        == 0) {
      *(undefined1 *)(iRam2011f468 + uVar2) = *(undefined1 *)(param_1 + uVar4);
      uRam2011f452 = uRam2011f452 + 1;
      uVar2 = (uint)uRam2011f452;
    }
    uVar4 = uVar4 + 1;
    uVar3 = uVar4 & 0xffff;
  }
  if (uVar2 < uRam2011f458) {
    iVar1 = FUN_0c9abc74(uRam2011f3d6 + 4);
    if (iVar1 == 0) {
      return;
    }
    auStack_28[0] = 3;
  }
  else {
LAB_0c9ad3ca:
    auStack_28[0] = 0;
    uRam2011f3d5 = 2;
  }
  uStack_24 = 0;
  FUN_0c9abe00();
  (*pcRam2011f574)(0x45,auStack_28);
  return;
}


