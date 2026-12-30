// pay_nfc_page_cb @ 0xc7de81c  (thumb)

void pay_nfc_page_cb(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int *piStack_20;
  
  piVar1 = (int *)(param_1 + 0x1c);
  piVar3 = (int *)*piVar1;
  piVar2 = piVar1;
  if (piVar3 != (int *)0x0) {
    do {
      if (piVar3[4] < param_2) {
        piVar4 = (int *)piVar3[1];
      }
      else {
        piVar4 = (int *)*piVar3;
        piVar2 = piVar3;
      }
      piVar3 = piVar4;
    } while (piVar4 != (int *)0x0);
    if (((piVar1 != piVar2) && (piVar2[4] <= param_2)) && (piVar2[5] != -1)) {
      if (param_2 == 0x8000000) {
        (**(code **)(param_1 + 0x28))(*(undefined4 *)(param_1 + 0x14));
      }
      else if (param_2 == 0x10000000) {
        (**(code **)(param_1 + 0x2c))(*(undefined4 *)(param_1 + 0x14));
      }
      else if (param_2 == 0x4000000) {
        (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x14));
      }
    }
  }
  iStack_30 = 0x2cda6a60;
  iStack_2c = param_1;
  iStack_28 = param_2;
  piStack_20 = &iStack_30;
  tileview_snap_main_on_create(*(undefined4 *)(param_1 + 0xc),&iStack_30);
  if (piStack_20 != &iStack_30) {
    if (piStack_20 != (int *)0x0) {
      (**(code **)(*piStack_20 + 0x14))();
    }
    return;
  }
  (**(code **)(iStack_30 + 0x10))();
  return;
}


