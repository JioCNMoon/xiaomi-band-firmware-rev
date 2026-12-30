// FUN_0c10da44 @ 0xc10da44  (thumb)

void FUN_0c10da44(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
    uRam200bbce4 = 0;
    if (cRam200bbcea == '\x01') {
      sRam200bbcfe = sRam200bbcfe + 1;
      if (sRam200bbd02 != 0) {
        sRam200bbd02 = (short)param_2;
      }
      if (cRam200bbd04 == '\0') {
        cRam200bbd04 = '\x01';
      }
    }
    if (cRam200bbcf4 == '\x01') {
      cRam200bbcf4 = '\0';
    }
  }
  else {
    if (cRam200bbcea == '\x01') {
      sRam200bbd00 = sRam200bbd00 + 1;
      sRam200bbd02 = sRam200bbd02 + 1;
      cRam200bbd04 = '\0';
    }
    if (param_2 == 0x15) {
      uRam200bbce5 = 1;
      uRam200bbced = uRam200bbce5;
    }
  }
  *(short *)(param_1 + 1) = (short)param_2;
  FUN_0c480384(*param_1);
  return;
}


