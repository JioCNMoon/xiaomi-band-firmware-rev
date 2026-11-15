// __close @ 0xc05b084  (thumb)

undefined4 __close(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined *puVar1;
  undefined4 uVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  int in_s15;
  
  pfVar3 = (float *)0x2c5def30;
  iVar4 = 0;
  do {
    if (*pfVar3 < (float)(longlong)in_s15 == (NAN(*pfVar3) || NAN((float)(longlong)in_s15))) {
      uVar5 = (uint)*(byte *)(iVar4 * 8 + 0x2c5def34);
      goto LAB_0c05b0b0;
    }
    iVar4 = iVar4 + 1;
    pfVar3 = pfVar3 + 2;
  } while (iVar4 != 0x145);
  uVar5 = 0;
LAB_0c05b0b0:
  if (param_4 < 0x259) {
    if (cRam200b3f62 == '\0') goto LAB_0c05b0ca;
    puVar1 = &UNK_0c0dc921;
  }
  else {
    if (cRam200b3f62 == '\x01') goto LAB_0c05b0ca;
    puVar1 = &UNK_0c0dc8e1;
  }
  func_0x0c4a2ebc(puVar1,1,0);
LAB_0c05b0ca:
  uRam200b3748 = uVar5;
  if (param_2 < 0) {
    func_0x0c06b0e8(1,0x2c5de208);
    uRam200b374c = 1;
    uVar2 = func_0x0c0426ac(0,0x200b3a30,&UNK_0c0d73d1,0,1000,0);
  }
  else {
    le_scan_started_callback(param_1,uVar5);
    uVar2 = 0;
  }
  return uVar2;
}


