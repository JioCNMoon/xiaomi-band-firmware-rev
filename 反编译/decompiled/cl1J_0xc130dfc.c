/* cl1J @ 0xc130dfc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * cl1J(undefined4 param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_38 [32];
  undefined4 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  puVar1 = (uint *)func_0x0c1241d4(_DAT_0c130e08,0xce,param_1);
  puStack_18 = &uStack_10;
  uStack_10 = 0xc1310ec;
  if (puVar1 != (uint *)0x0) {
    *puVar1 = *puVar1 & 0xfffffa14;
    puVar1[1] = puVar1[1] & 0xfffffffe;
    puVar1[2] = puVar1[2] & 0xfffffecf | 0x30;
    puVar1[3] = puVar1[3] & 0xffff7fb4;
    return puVar1;
  }
  uVar4 = 0xc130e4b;
  uVar2 = func_0x0c1241d4(uRam0c130e4c,0x32,0);
  uStack_14 = uVar4;
  uVar3 = func_0x0c130e88(uVar2,auStack_38);
  return (uint *)(~uVar3 >> 0x1f);
}

