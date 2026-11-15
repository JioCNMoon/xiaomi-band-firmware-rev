// reminders_unregister @ 0xc10384c  (thumb)

void reminders_unregister(void)

{
  uint uVar1;
  int unaff_r4;
  uint *puVar2;
  uint *unaff_r5;
  int unaff_r9;
  int iVar3;
  
  uVar1 = FUN_0c0feb38();
  iVar3 = *(int *)(unaff_r9 + 0x14);
  if ((uint)(unaff_r4 << 0x10) >> 0x1f == uVar1) {
    iVar3 = *(int *)(unaff_r9 + 0x14);
    puVar2 = unaff_r5 + ((*unaff_r5 >> 7) - 0xfffffe);
  }
  else {
    puVar2 = unaff_r5 + 1;
  }
  if (iVar3 != 0) {
    FUN_0c0fdb3c();
  }
                    /* WARNING: Could not emulate address calculation at 0x0c103810 */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((*puVar2 & 0x7f) * 4 + 0x2c64b71c))();
  return;
}


