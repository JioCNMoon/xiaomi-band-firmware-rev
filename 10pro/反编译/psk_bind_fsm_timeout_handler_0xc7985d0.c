// psk_bind_fsm_timeout_handler @ 0xc7985d0  (FUN_0c3a2658)

void psk_bind_fsm_timeout_handler(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  *(short *)(param_1 + 0x14) = (short)param_2;
  if ((param_2 & 0xfffffffd) == 0xd) {
    iVar2 = 0x3b800000;
  }
  else {
    iVar2 = (uint)(param_2 == 0xc) * 0x3dcccccd + (uint)(param_2 != 0xc) * 0x3b03126f;
  }
  iVar1 = func_0x0c689664(0x10);
  if (iVar1 != 0) {
    func_0x0c79e3fc(iVar2);
  }
  *(int *)(param_1 + 0x44) = iVar1;
  return;
}


