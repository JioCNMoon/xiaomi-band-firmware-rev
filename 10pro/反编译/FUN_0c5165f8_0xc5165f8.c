// FUN_0c5165f8 @ 0xc5165f8  (thumb)

void FUN_0c5165f8(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_c0;
  char acStack_bc [8];
  char acStack_b4 [164];
  
  uVar1 = alarm_alarming_page_is_alive(0x2cb890d8);
  *param_1 = uVar1;
  uVar1 = alarm_alarming_page_is_alive(0x2cb89180);
  param_1[1] = uVar1;
  uVar1 = alarm_alarming_page_is_alive(0x2cb89140);
  param_1[2] = uVar1;
  uVar1 = alarm_alarming_page_is_alive(0x2cbc4278);
  param_1[3] = uVar1;
  func_0x0c4c8980(acStack_b4,0,0xa1);
  FUN_0c568710(acStack_b4,0xa1);
  *(bool *)(param_1 + 4) = acStack_b4[0] == '\x01';
  uStack_c0 = 0;
  FUN_0c568554(&uStack_c0,4);
  *(bool *)((int)param_1 + 0x11) = (char)uStack_c0 == '\x01';
  acStack_bc[0] = '\0';
  acStack_bc[1] = '\0';
  acStack_bc[2] = '\0';
  acStack_bc[3] = '\0';
  acStack_bc[4] = '\0';
  acStack_bc[5] = '\0';
  acStack_bc[6] = '\0';
  FUN_0c5685d4(acStack_bc,7);
  *(bool *)((int)param_1 + 0x12) = acStack_bc[0] == '\x01';
  iVar2 = FUN_0c9b2398();
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  *(char *)((int)param_1 + 0x13) = (char)iVar2;
  return;
}


