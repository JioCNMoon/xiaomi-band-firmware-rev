// FUN_0c538f5e @ 0xc538f5e  (thumb)

void FUN_0c538f5e(int param_1,undefined4 param_2,uint param_3)

{
  undefined1 uVar1;
  
  if ((*(byte *)(param_1 + 0xc) < 7) &&
     ((int)((0x4bU >> (uint)*(byte *)(param_1 + 0xc)) << 0x1f) < 0)) {
    if (((param_3 & 0xff) < 7) && ((int)((0x4bU >> (param_3 & 0xff)) << 0x1f) < 0)) {
LAB_0c538fb6:
      func_0x0c4c7d88(uRam20119b38,0xff,0);
      return;
    }
    uVar1 = func_0x0c4c9300(0x90,0,0x1e0,0x4c,0xff);
  }
  else {
    if ((param_3 != 6) && ((param_3 & 0xfffffffd) != 1)) goto LAB_0c538fb6;
    uVar1 = func_0x0c4c9300(0x150,0,0x1e0,0x4c,0xff);
  }
  func_0x0c4c7d88(uRam20119b38,uVar1,0);
  return;
}


