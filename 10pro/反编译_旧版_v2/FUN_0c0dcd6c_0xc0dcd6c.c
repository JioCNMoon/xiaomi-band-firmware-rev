// FUN_0c0dcd6c @ 0xc0dcd6c  (FUN_0c3a2658)

void FUN_0c0dcd6c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar4 = *(byte **)(param_1 + 0xa8);
  bVar2 = *pbVar4;
  pbVar3 = pbRam200c7d28;
  if ((*pbRam200c7d28 != bVar2) && (pbVar3 = pbRam200c7b90, *pbRam200c7b90 != bVar2)) {
LAB_0c0dcdba:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc0dcdc0);
    (*pcVar1)();
  }
  if (pbVar3[0x18] != 0) {
    if (2 < bVar2) {
      func_0x0c124180(0x2cb231b4,0x347,0,pbVar3,param_4);
      goto LAB_0c0dcdba;
    }
    pbVar3[0x10] = 0;
    func_0x0c1600c8();
    bVar2 = *pbVar4;
  }
  func_0x0c1600ac(bVar2);
  func_0x0c0e7850(pbVar4 + 0x60);
  return;
}


