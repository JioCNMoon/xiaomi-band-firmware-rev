// create_custom_tile_4 @ 0xc506744  (thumb)

void create_custom_tile_4(int param_1)

{
  if ((code *)**(undefined4 **)(param_1 + 0xc) == (code *)&UNK_0c5067c1) {
    *(undefined4 *)(param_1 + 0xc) = 0x2cdb9ccc;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c50676c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(param_1 + 0xc))(param_1 + 0xc);
  return;
}


