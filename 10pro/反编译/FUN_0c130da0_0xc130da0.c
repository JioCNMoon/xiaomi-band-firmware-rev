// FUN_0c130da0 @ 0xc130da0  (thumb)

uint * FUN_0c130da0(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_40 [32];
  undefined **ppuStack_20;
  undefined4 uStack_1c;
  undefined *puStack_18;
  
  if (param_1 != 0) {
    return *(uint **)(param_1 + 0x1c);
  }
  puVar1 = (uint *)FUN_0c124180(0x2cb2a3b8,0xce,0);
  ppuStack_20 = &puStack_18;
  puStack_18 = &UNK_0c131098;
  if (puVar1 != (uint *)0x0) {
    *puVar1 = *puVar1 & 0xfffffa14;
    puVar1[1] = puVar1[1] & 0xfffffffe;
    puVar1[2] = puVar1[2] & 0xfffffecf | 0x30;
    puVar1[3] = puVar1[3] & 0xffff7fb4;
    return puVar1;
  }
  uVar4 = 0xc130df7;
  uVar2 = FUN_0c124180(0x2cb2a3e4,0x32,0);
  uStack_1c = uVar4;
  uVar3 = all_proxy(uVar2,auStack_40);
  return (uint *)(~uVar3 >> 0x1f);
}


