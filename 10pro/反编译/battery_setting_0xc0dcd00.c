// battery_setting @ 0xc0dcd00  (FUN_0c3a2658)

void battery_setting(int param_1)

{
  code *pcVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar4 = *(byte **)(param_1 + 0xa8);
  bVar2 = *pbVar4;
  pbVar3 = pbRam200c7d28;
  if ((*pbRam200c7d28 != bVar2) && (pbVar3 = pbRam200c7b90, *pbRam200c7b90 != bVar2)) {
LAB_0c0dcd58:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc0dcd5e);
    (*pcVar1)();
  }
  if (pbVar3[0x18] != 0) {
    if (2 < bVar2) {
      func_0x0c124180(0x2cb231b4,0x347);
      goto LAB_0c0dcd58;
    }
    pbVar3[0x10] = 0;
    func_0x0c1600c8();
    bVar2 = *pbVar4;
  }
  pbVar4[0x18] = 0;
  pbVar4[0x24] = 0;
  pbVar4[0x25] = 0;
  pbVar4[0x26] = 0;
  pbVar4[0x27] = 0;
  func_0x0c16016c(bVar2,0,0);
  func_0x0c1600b0(*pbVar4,0);
  return;
}


