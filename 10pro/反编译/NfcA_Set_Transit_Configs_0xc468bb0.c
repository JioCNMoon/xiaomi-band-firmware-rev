// NfcA_Set_Transit_Configs @ 0xc468bb0  (FUN_0c3a2658)

void NfcA_Set_Transit_Configs(void)

{
  uint uVar1;
  uint uVar2;
  
  func_0x0c130d20(6,0x2cb9e25c,0x2cb9d7e0,0x2cd21ca4);
  if (cRam20110f13 != '\0') {
    func_0x0c9d9860(0x140002);
    return;
  }
  uVar1 = (uint)bRam20110f03;
  uVar2 = uVar1;
  func_0x0c130d20(6,0x2cb9e28c,0x2cb9d7e0,0x2cd21f54,uVar1);
  if (uVar1 == 0) {
    func_0x0c9d9860(0x140000);
    func_0x0c130d20(6,0x2cb9e2a4,0x2cb9d7e0,0x2cd21ca4,uVar2);
  }
  func_0x0c130d20(6,0x2cb9e2b8,0x2cb9d7e0,0x2cd21ca4,uVar2);
  return;
}


