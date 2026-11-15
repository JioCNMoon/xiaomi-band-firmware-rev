/* baseball @ 0xc34edfc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void baseball(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r7;
  
  *_DAT_0c34ee30 = param_2;
  uVar3 = *(undefined4 *)(unaff_r7 + 0x10);
  *_DAT_0c34ee34 = param_3;
  puVar1 = puRam0c34ee3c;
  *puRam0c34ee38 = param_4;
  puVar2 = puRam0c34ee40;
  uVar4 = *(undefined4 *)(unaff_r7 + 8);
  *puVar1 = uVar3;
  *puVar2 = uVar4;
  uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
  *puRam0c34ee44 = *(undefined4 *)(unaff_r7 + 0xc);
  puVar1 = puRam0c34ee4c;
  *puRam0c34ee48 = uVar3;
  *puVar1 = *(undefined4 *)(unaff_r7 + 0x18);
  return;
}

