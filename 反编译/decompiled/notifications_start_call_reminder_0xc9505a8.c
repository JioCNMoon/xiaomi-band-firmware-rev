/* notifications_start_call_reminder @ 0xc9505a8 */

undefined4 * notifications_start_call_reminder(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  
  puVar1 = (undefined4 *)func_0x0c6896b8();
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = uRam0c9505c8;
    uVar2 = *(undefined4 *)(unaff_r4 + 8);
    uVar3 = *(undefined4 *)(unaff_r4 + 0xc);
    puVar1[1] = *(undefined4 *)(unaff_r4 + 4);
    puVar1[2] = uVar2;
    puVar1[3] = uVar3;
  }
  return puVar1;
}

