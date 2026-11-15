// update_music_state_cb @ 0xc10d9f8  (thumb)

void update_music_state_cb(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  char *pcVar2;
  
  if ((((param_2 == 0) && (param_3 != (undefined4 *)0x0)) && (param_3[1] == 3)) &&
     ((pcVar2 = (char *)*param_3, pcVar2 != (char *)0x0 &&
      ((pcVar2[2] == '\x11' || (pcVar2[2] == '\0')))))) {
    uVar1 = 0;
    if (*pcVar2 != '\x01') {
      uRam200bbce8 = 0;
      goto LAB_0c10da34;
    }
    uRam200bbce8 = 1;
    if (cRam200bbcea != '\x01') goto LAB_0c10da34;
    uRam200bbcef = bRam200bbcf0 < 3;
  }
  uVar1 = 0xff;
LAB_0c10da34:
  *(undefined2 *)(param_1 + 1) = uVar1;
  func_0x0c480384(*param_1);
  return;
}


