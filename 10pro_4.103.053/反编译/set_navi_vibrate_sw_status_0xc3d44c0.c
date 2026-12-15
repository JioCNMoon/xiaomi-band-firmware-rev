// set_navi_vibrate_sw_status @ 0xc3d44c0  (thumb)

void set_navi_vibrate_sw_status(int param_1)

{
  if ((code *)**(undefined4 **)(param_1 + 0xc) == (code *)&UNK_0c3d4545) {
    *(undefined4 *)(param_1 + 0xc) = 0x2cda6c0c;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c3d44e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(param_1 + 0xc))(param_1 + 0xc);
  return;
}


