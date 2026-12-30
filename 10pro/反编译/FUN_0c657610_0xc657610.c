// FUN_0c657610 @ 0xc657610  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c657610(uint *param_1)

{
  int iVar1;
  uint uVar2;
  ushort auStack_1e [2];
  undefined1 uStack_1a;
  ushort *puStack_18;
  undefined1 uStack_14;
  
  if (param_1 == (uint *)0x0) {
    return 0xff;
  }
  puStack_18 = auStack_1e;
  uStack_14 = 2;
  auStack_1e[0] = 0;
  auStack_1e[1] = 0x501;
  uStack_1a = 2;
  iVar1 = FUN_0c658e58(auStack_1e + 1);
  if (iVar1 != 0) {
    return 0xff;
  }
  uVar2 = (uint)auStack_1e[0];
  *param_1 = uVar2 & 7 | ((uVar2 << 0x1c) >> 0x1f) << 8 | (uint)(auStack_1e[0] >> 8) << 0x10 |
             ((uVar2 << 0x1b) >> 0x1f) << 0x18;
  return 0;
}


