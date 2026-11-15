// userinfo_add_sleep_config @ 0xc19987a  (thumb)

void userinfo_add_sleep_config(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  *(int *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) + 1;
  uRam200be450 = param_3;
  *(undefined4 *)(param_1 + 0x388) = 0;
  *(undefined4 *)(param_1 + 0x38c) = 0;
  func_0x0c06b0e8(6,0x2c674fe7,0x2c674d55);
  uVar2 = widget_day22_enable();
  pcVar3 = *(char **)(param_1 + 0x3a0);
  *(undefined4 *)(param_1 + 0x3a4) = uVar2;
  cVar1 = *pcVar3;
  func_0x0c4349f0(param_1 + 0x228,param_2,0x68);
  *(undefined4 *)(param_1 + 0x4a4) = *(undefined4 *)(param_1 + 0x1c0);
  if (*pcVar3 == '\x01') {
    if (cVar1 != '\0') {
      *(int *)(param_1 + 0x204) = *(int *)(param_1 + 0x204) + 1;
    }
    *(undefined4 *)(param_1 + 0x49c) = *(undefined4 *)(param_1 + 0x1c0);
    *(undefined4 *)(param_1 + 0x4a0) = *(undefined4 *)(param_1 + 0x1e0);
  }
  *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_1 + 0x204);
  return;
}


