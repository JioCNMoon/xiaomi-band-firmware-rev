// media_control_request_play_info @ 0xc93d720  (FUN_0c3a2658)

void media_control_request_play_info(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c96fdd0(param_2);
  if (iVar1 == 0) {
    uVar2 = 0xc;
    uVar3 = 0;
  }
  else {
    uVar2 = 0xf;
    uVar3 = 3;
  }
  if (*(char *)(param_1 + 0x26d) == '\0') {
    uVar2 = uVar3;
  }
  *(char *)(param_1 + 0x26c) = (char)iVar1;
  func_0x0ca00ea0(*(undefined4 *)(param_1 + 0x14),uVar2);
  return;
}


