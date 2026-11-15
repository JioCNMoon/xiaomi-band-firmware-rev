// temp_skin_min @ 0xc377160  (FUN_0c3a2658)

void temp_skin_min(int param_1,int param_2)

{
  int iVar1;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (*(char *)(param_2 + 0xa0) == '\0') {
    if (*(int *)(param_1 + 0x3c) != 0) {
      state_off();
      hh_mode_state(param_1,*(undefined4 *)(param_1 + 0x3c));
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
    func_0x0c130d20(7,0x2cb72eb8,0x2cb72c78,*(undefined4 *)(param_1 + 0x34));
    if ((*(int *)(param_1 + 0x34) << 0x1e < 0) && (cRam2010a1e4 != '\0')) {
      *(undefined4 *)(param_1 + 0x34) = 0;
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      iVar1 = func_0x0c376e00(param_1,&uStack_1c);
      if (iVar1 < 0) {
        func_0x0c130d20(3,0x2cb72ed4,0x2cb72c78);
      }
      else {
        if (cRam2010a704 != '\0') {
          func_0x0c130d20(6,0x2cb72ee8,0x2cb72c78);
          func_0x0c377000(param_1,&uStack_1c);
        }
        if (*(char *)(param_1 + 0x39) == '\x01') {
          *(undefined1 *)(param_1 + 0x39) = 0;
        }
      }
      if ((int)(uStack_1c << 0x1f) < 0) {
        func_0x0c688864(uStack_14,uStack_1c & 0xfffffffe);
      }
    }
  }
  return;
}


