// set_supply_voltage @ 0xc8255fd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void set_supply_voltage(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0xc) == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c596508. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c59650c)(*(int *)(param_1 + 0xc) + 0x394,*(undefined4 *)(param_1 + 8));
  return;
}


