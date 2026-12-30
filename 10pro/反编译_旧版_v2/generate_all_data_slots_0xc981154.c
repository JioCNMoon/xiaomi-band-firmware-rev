// generate_all_data_slots @ 0xc981154  (FUN_0c3a2658)

void generate_all_data_slots(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  char cStack_29;
  undefined1 auStack_28 [8];
  char cStack_20;
  
  func_0x0ca00c08(0x2013dbec,0,0x15c);
  uRam2013dbec = param_1;
  iVar1 = func_0x0c2297ac(0x2ccdb8c8,0);
  if (iVar1 < 0) {
    func_0x0c130d20(3,0x2cca9ce8,0x2cca9bb8,0x2cdb958c);
  }
  else {
    cStack_29 = '\0';
    iVar2 = func_0x0c22981c(iVar1,&cStack_29);
    if (((iVar2 == -1) || (cStack_29 == '\0')) ||
       (uVar5 = (uint)uRam2ccdb8cc, uVar3 = func_0x0c2297c4(iVar1,auStack_28,uVar5), uVar3 != uVar5)
       ) {
      func_0x0c130d20(3,0x2cca9cb8,0x2cca9bb8,0x2cdb958c);
    }
    else {
      bRam2013dbf0 = cStack_20 + 1;
    }
    func_0x0c229650(iVar1);
  }
  uVar4 = *(undefined4 *)((uint)bRam2013dbf0 * 4 + 0x2cdb95b4);
  func_0x0c130d20(6,0x2cca9d18,0x2cca9bb8,0x2cdb958c,uVar4);
  iVar1 = func_0x0c2265f8(uRam2013dbec,0x2013dbf4,0x2ccdb8c8,0xca41039);
  if (iVar1 < 0) {
    func_0x0c130d20(3,0x2cca9d40,0x2cca9bb8,0x2cdb958c,uVar4);
  }
  bRam2013dc9c = 0;
  iVar1 = func_0x0c2265f8(uRam2013dbec,0x2013dca0,0x2cd4643c,0xca40f7d);
  if (iVar1 < 0) {
    func_0x0c130d20(3,0x2cca9d6c,0x2cca9bb8,0x2cdb955c,uVar4);
  }
  func_0x0c130d20(6,0x2cca9d98,0x2cca9bb8,0x2cdb955c,
                  *(undefined4 *)((uint)bRam2013dc9c * 4 + 0x2cdb95a4));
  return;
}


