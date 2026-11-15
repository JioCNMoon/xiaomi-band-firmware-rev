// sport_game_mode_close_notice @ 0xc5aa9e0  (FUN_0c3a2658)

void sport_game_mode_close_notice(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  func_0x0c5abfb8();
  puVar2 = *(undefined4 **)(param_1 + 0x3c);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  if (puVar2[10] != 0) {
    func_0x0c4c8c08();
    puVar2[10] = 0;
  }
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  puVar2[0xd] = 0;
  puVar2[0xe] = 0;
  if (puVar2[0xf] != 0) {
    func_0x0c4c8c08();
    puVar2[0xf] = 0;
  }
  if (puVar2[0x12] != 0) {
    func_0x0c4c8c08();
  }
  func_0x0c138ff8(puVar2);
  iVar1 = func_0x0c135784(0x2cbe7398,0);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = func_0x0c12abe0(0x2cbe7398);
  if (-1 < iVar1) {
    func_0x0c130d20(6,0x2cbe73dc,0x2cbe6f9c,0x2cd3e3e0);
    return;
  }
  puVar2 = (undefined4 *)func_0x0c1245bc();
  func_0x0c130d20(6,0x2cbe73b4,0x2cbe6f9c,0x2cd3e3e0,*puVar2);
  return;
}


