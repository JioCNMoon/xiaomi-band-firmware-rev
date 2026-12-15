// create_custom_tile @ 0xc50ac05  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void create_custom_tile(int param_1)

{
  if ((code *)**(undefined4 **)(param_1 + 0xc) == _LAB_0c50ac30) {
    *(undefined4 *)(param_1 + 0xc) = _LAB_0c50ac34;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c50ac2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(param_1 + 0xc))(param_1 + 0xc);
  return;
}


