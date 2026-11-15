/* packages @ 0xc5c67d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void packages(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int unaff_r4;
  
  uVar1 = _DAT_0c5c681c;
  uVar3 = *(undefined4 *)(unaff_r4 + 4);
  param_4[2] = *(undefined4 *)(unaff_r4 + 0xc);
  param_4[3] = uVar3;
  *param_4 = uVar1;
  param_4[1] = unaff_r4;
  param_4[4] = param_3;
  *(undefined4 **)(unaff_r4 + 0x20) = param_4;
  puVar2 = (undefined4 *)func_0x0c6896b8(8);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = uRam0c5c6820;
    puVar2[1] = unaff_r4;
  }
  *(undefined4 **)(unaff_r4 + 0x24) = puVar2;
  *(undefined4 *)(unaff_r4 + 0x28) = *(undefined4 *)(unaff_r4 + 0x10);
  return;
}

