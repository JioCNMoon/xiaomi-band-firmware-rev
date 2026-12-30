// fatigue_sw_on_cancel @ 0xc7dd19c  (thumb)

void fatigue_sw_on_cancel(int param_1)

{
  int iStack_28;
  undefined4 uStack_24;
  int *piStack_18;
  
  pay_nfc_page_cb(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                  *(undefined4 *)(param_1 + 0x10));
  uStack_24 = *(undefined4 *)(param_1 + 8);
  iStack_28 = 0x2cda6b14;
  piStack_18 = &iStack_28;
  (**(code **)(**(int **)(param_1 + 4) + 0x58))(*(int **)(param_1 + 4),&iStack_28);
  if (piStack_18 != &iStack_28) {
    if (piStack_18 != (int *)0x0) {
      (**(code **)(*piStack_18 + 0x14))();
    }
    return;
  }
  (**(code **)(iStack_28 + 0x10))();
  return;
}


