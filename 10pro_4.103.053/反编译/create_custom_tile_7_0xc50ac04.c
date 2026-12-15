// create_custom_tile_7 @ 0xc50ac04  (thumb)

void create_custom_tile_7(int param_1)

{
  if ((code *)**(undefined4 **)(param_1 + 0xc) == (code *)&UNK_0c50ac6d) {
    *(undefined4 *)(param_1 + 0xc) = 0x2cdb9d68;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c50ac2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(param_1 + 0xc))(param_1 + 0xc);
  return;
}


