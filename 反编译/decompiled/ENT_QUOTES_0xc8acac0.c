/* ENT_QUOTES @ 0xc8acac0 */

undefined4 * ENT_QUOTES(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  
  puVar1 = (undefined4 *)func_0x0c6896b8();
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = uRam0c8acae0;
    uVar2 = *(undefined4 *)(unaff_r4 + 0xc);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x10);
    uVar4 = *(undefined4 *)(unaff_r4 + 0x14);
    puVar1[2] = *(undefined4 *)(unaff_r4 + 8);
    puVar1[3] = uVar2;
    puVar1[4] = uVar3;
    puVar1[5] = uVar4;
  }
  return puVar1;
}

