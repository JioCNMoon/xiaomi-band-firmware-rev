// FUN_0c5321b8 @ 0xc5321b8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c5321f4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5321b8(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  uint uStack_c;
  uint uStack_8;
  
  uStack_8 = param_4 >> 0x11;
  uStack_c = (uint)*(ushort *)(param_3 + 0x26);
  if (*pcRam00000015 == '\v') {
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_38 = _FUN_0c532208;
    (*pcRam200eb6e0)(auStack_3c);
  }
  return;
}


