/* fatigue_sw_on_confirm @ 0xc7dd190 */

undefined4 * fatigue_sw_on_confirm(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  
  puVar1 = (undefined4 *)func_0x0c6896b8(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = uRam0c7dd1b0;
    uVar2 = *(undefined4 *)(unaff_r4 + 8);
    uVar3 = *(undefined4 *)(unaff_r4 + 0xc);
    uVar4 = *(undefined4 *)(unaff_r4 + 0x10);
    puVar1[1] = *(undefined4 *)(unaff_r4 + 4);
    puVar1[2] = uVar2;
    puVar1[3] = uVar3;
    puVar1[4] = uVar4;
  }
  return puVar1;
}

