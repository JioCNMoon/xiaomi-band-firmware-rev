// set_navi_vibrate_sw_status @ 0xc3d44c1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void set_navi_vibrate_sw_status(int param_1)

{
  if ((code *)**(undefined4 **)(param_1 + 0xc) == _LAB_0c3d44ec) {
    *(undefined4 *)(param_1 + 0xc) = _LAB_0c3d44f0;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c3d44e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(param_1 + 0xc))(param_1 + 0xc);
  return;
}


