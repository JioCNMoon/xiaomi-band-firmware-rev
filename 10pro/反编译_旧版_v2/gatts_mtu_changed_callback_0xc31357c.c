// gatts_mtu_changed_callback @ 0xc31357c  (FUN_0c3a2658)

void gatts_mtu_changed_callback(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  bVar1 = *param_1;
  while (uVar2 = (uint)bVar1, uVar2 != 0) {
    iVar3 = func_0x0c124224(uVar2);
    if ((iVar3 == 0) && (9 < uVar2 - 0x30)) {
      *param_1 = 0x5f;
    }
    param_1 = param_1 + 1;
    bVar1 = *param_1;
  }
  return;
}


