// FUN_0c538f54 @ 0xc538f54  (thumb)

void FUN_0c538f54(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  
  if ((param_1 == 0) || (bVar1 = *(byte *)(param_1 + 0xd), bVar1 == 0xff)) {
    return;
  }
  if ((*(byte *)(param_1 + 0xc) < 7) &&
     ((int)((0x4bU >> (uint)*(byte *)(param_1 + 0xc)) << 0x1f) < 0)) {
    if ((bVar1 < 7) && ((int)((0x4bU >> (uint)bVar1) << 0x1f) < 0)) {
LAB_0c538fb6:
      func_0x0c4c7d88(uRam20119b38,0xff,0);
      return;
    }
    uVar2 = func_0x0c4c9300(0x90,0,0x1e0,0x4c,0xff);
  }
  else {
    if ((bVar1 != 6) && ((bVar1 & 0xfd) != 1)) goto LAB_0c538fb6;
    uVar2 = func_0x0c4c9300(0x150,0,0x1e0,0x4c,0xff);
  }
  func_0x0c4c7d88(uRam20119b38,uVar2,0);
  return;
}


