// FLEXA_HANDSHAKE_FAIL @ 0xc31357c  (thumb)

void FLEXA_HANDSHAKE_FAIL(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  bVar1 = *param_1;
  while (uVar2 = (uint)bVar1, uVar2 != 0) {
    iVar3 = FUN_0c124224(uVar2);
    if ((iVar3 == 0) && (9 < uVar2 - 0x30)) {
      *param_1 = 0x5f;
    }
    param_1 = param_1 + 1;
    bVar1 = *param_1;
  }
  return;
}


