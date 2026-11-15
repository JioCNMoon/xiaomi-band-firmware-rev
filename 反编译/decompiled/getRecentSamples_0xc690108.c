/* getRecentSamples @ 0xc690108 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 getRecentSamples(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_r3;
  undefined4 *puVar3;
  undefined4 *unaff_r4;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar3 = _DAT_0c690144 + 0x10;
  puVar4 = _DAT_0c690144;
  do {
    uVar1 = *puVar4;
    uVar2 = puVar4[1];
    puVar4 = puVar4 + 2;
    *unaff_r4 = uVar1;
    unaff_r4[1] = uVar2;
    unaff_r4 = unaff_r4 + 2;
  } while (puVar4 != puVar3);
  puVar3 = (undefined4 *)(in_r3 + 0x40);
  puVar5 = puRam0c690148 + 0x10;
  puVar4 = puRam0c690148;
  do {
    uVar1 = *puVar4;
    uVar2 = puVar4[1];
    puVar4 = puVar4 + 2;
    *puVar3 = uVar1;
    puVar3[1] = uVar2;
    puVar3 = puVar3 + 2;
  } while (puVar4 != puVar5);
  return 0;
}

