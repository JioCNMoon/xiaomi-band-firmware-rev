// FUN_0c027218 @ 0xc027218  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c027218(undefined4 param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  ushort uStack00000006;
  
  uStack00000006 = param_2;
  FUN_0c023f8c();
  FUN_0c023edc(0x2515,&stack0x00000006);
  uVar2 = (uint)uStack00000006;
  if ((int)(uVar2 << 0x1b) < 0) {
    piVar1 = _FUN_0c027264;
    if (-1 < (int)(uVar2 << 0x1c)) {
      piVar1 = (int *)0x200b2778;
    }
    *piVar1 = *piVar1 + 1;
    if ((int)(uVar2 << 0x1f) < 0) {
      piVar1 = (int *)0x200b276c;
    }
    else {
      piVar1 = (int *)0x200b2770;
    }
  }
  else {
    piVar1 = (int *)0x200b277c;
  }
  *piVar1 = *piVar1 + 1;
  return;
}


