/* AYUY2_TILED @ 0xc9e5e80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 AYUY2_TILED(void)

{
  byte bVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 *in_r3;
  uint unaff_r4;
  undefined4 *unaff_r5;
  uint uVar5;
  
  uVar4 = func_0x0c9fdb6c(*in_r3);
  *unaff_r5 = uVar4;
  puVar3 = (uint *)func_0x0c139090(0x10);
  puVar2 = puRam0c9e5e9c;
  if (puVar3 != (uint *)0x0) {
    bVar1 = *(byte *)(unaff_r4 + 5);
    uVar5 = *puRam0c9e5e9c;
    puVar3[1] = unaff_r4;
    *puVar3 = bVar1 | 0x80000000;
    puVar3[2] = uVar5;
    puVar3[3] = (uint)puVar2;
    *puVar2 = (uint)(puVar3 + 2);
    *(uint **)(uVar5 + 4) = puVar3 + 2;
    *(uint **)(unaff_r4 + 0x20) = puVar3;
    return 0;
  }
  return 0xffffffff;
}

