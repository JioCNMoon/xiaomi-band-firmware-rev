// alarm_smart_toggle_cb @ 0xc12c038  (thumb)

undefined4 alarm_smart_toggle_cb(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    uVar1 = 0x2b;
  }
  else {
    (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x38) = 0;
    if (param_2 != 0) {
      iVar2 = (*pcRam200a1a04)(param_2);
      *(int *)(param_1 + 0x38) = iVar2;
      if (iVar2 == 0) {
        return 0x1b;
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}


