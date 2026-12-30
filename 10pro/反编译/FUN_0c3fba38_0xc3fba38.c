// FUN_0c3fba38 @ 0xc3fba38  (thumb)

void FUN_0c3fba38(char *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char cStack_168;
  char cStack_167;
  undefined2 uStack_166;
  undefined1 uStack_160;
  
  if (*param_1 != '\0') {
    FUN_0c130d20(3,0x2cb866d4,0x2cb86678,0x2cd191d8,*param_1);
    return;
  }
  pcVar3 = *(char **)(param_1 + 0x18);
  if (*pcVar3 == '\x02') {
    if (pcVar3[1] != '\x15') goto LAB_0c3fbb24;
    if (*(short *)(pcVar3 + 2) != 4) {
      FUN_0c130d20(3,0x2cb86784,0x2cb86678,0x2cd191d8,*(short *)(pcVar3 + 2));
      return;
    }
    if (*(short *)(pcVar3 + 8) != 0x13) {
      FUN_0c130d20(3,0x2cb867a8,0x2cb86678,0x2cd191d8,*(short *)(pcVar3 + 8));
      return;
    }
    if (pcVar3[0x10] != '\x01') {
      iVar1 = FUN_0c3ff490();
      if (iVar1 != 0) {
        uStack_160 = 3;
        func_0x0c4c8980(&cStack_168,0,0x150);
        cStack_168 = *pcVar3;
        cStack_167 = pcVar3[1];
        goto LAB_0c3fba84;
      }
      goto LAB_0c3fbb30;
    }
    iVar1 = data_manager_refresh_data();
  }
  else {
    FUN_0c124180(0x2cb866f8,400,0);
LAB_0c3fbb24:
    FUN_0c124180(0x2cb866f8,0x191,0);
LAB_0c3fbb30:
    iVar1 = single_sport_data_read_kvdb(*(undefined4 *)(pcVar3 + 0x14));
    readjust_scroll(&cStack_168,7);
    iVar2 = FUN_0c984678();
    if ((iVar2 != 0) && (cStack_168 == '\0')) {
      data_manager_task(0x2cb867d8);
    }
  }
  func_0x0c4c8980(&cStack_168,0,0x150);
  cStack_168 = *pcVar3;
  uStack_160 = 0;
  if (iVar1 == 0) {
    uStack_160 = 3;
  }
  cStack_167 = pcVar3[1];
LAB_0c3fba84:
  uStack_166 = 100;
  FUN_0c9e5204(&cStack_168,0);
  FUN_0c130d20(6,0x2cb867e4,0x2cb86678,0x2cd191d8);
  return;
}


