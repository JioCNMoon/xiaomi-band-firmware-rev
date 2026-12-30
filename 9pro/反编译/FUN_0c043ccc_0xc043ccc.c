// FUN_0c043ccc @ 0xc043ccc  (thumb)

undefined4 FUN_0c043ccc(undefined1 param_1)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  bool bVar6;
  undefined4 uVar5;
  
  uVar1 = uRam200b3a54;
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
  uVar3 = (uint)uRam200b3a54;
  uVar2 = uVar3;
  if (uVar3 < uRam200b3a56) {
    uVar2 = uVar3 + 0x200;
  }
  if (uVar2 - 0x1ff == (uint)uRam200b3a56) {
    uVar5 = miwear_fb_draw_index8();
    if (piRam20097878 != (int *)0x0) {
      if (*(code **)(*piRam20097878 + 4) != (code *)0x0) {
        (**(code **)(*piRam20097878 + 4))();
      }
      if ((piRam2009787c != (int *)0x0) && (*(code **)(*piRam2009787c + 4) != (code *)0x0)) {
        (**(code **)(*piRam2009787c + 4))(piRam2009787c,uVar5);
      }
    }
    uVar5 = 0xffffffe4;
  }
  else {
    uVar5 = 0;
  }
  *(undefined1 *)(uVar3 + 0x200b3a58) = param_1;
  uVar3 = uVar3 + 1;
  bVar6 = 0x1ff < uVar3;
  if (bVar6) {
    uVar3 = 0xfffffe01;
  }
  uRam200b3a54 = (ushort)uVar3;
  if (bVar6) {
    uRam200b3a54 = uVar1 + uRam200b3a54;
  }
  bVar6 = (bool)isCurrentModePrivileged();
  if (bVar6) {
    setBasePriority((uint)bVar4);
  }
  return uVar5;
}


