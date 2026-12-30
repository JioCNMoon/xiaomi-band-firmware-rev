// FUN_0c4450dc @ 0xc4450dc  (thumb)

void FUN_0c4450dc(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  uVar1 = uRam2010fec0;
  if (cRam2010fec4 == '\0') {
    uVar5 = uRam2010febc;
    if ((int)uRam2010febc < (int)uRam2010fec0) {
      do {
        iVar2 = func_0x0c4c86e0(param_1,uVar5);
        uVar7 = uVar5 + 1;
        if (iVar2 != 0) {
          uVar4 = uVar5 & 1;
          iVar6 = (iRam2010fedc + 0xc) * ((int)uVar5 / 2);
          uVar3 = uVar7 & 1;
          if ((int)uVar5 < 0) {
            uVar4 = -uVar4;
          }
          if ((int)uVar7 < 0) {
            uVar3 = -uVar3;
          }
          iVar8 = (iRam2010fee0 + 0xc) * uVar4;
          func_0x0c4c7c08(iVar2,(int)(param_2 * ((iRam2010fee0 + 0xc) * uVar3 - iVar8)) / 0x1e +
                                iVar8,
                          (param_2 * ((iRam2010fedc + 0xc) * ((int)uVar7 / 2) - iVar6)) / 0x1e +
                          iVar6);
        }
        uVar5 = uVar7;
      } while (uVar7 != uVar1);
      return;
    }
  }
  else {
    uVar5 = uRam2010febc;
    if ((int)uRam2010febc <= (int)uRam2010fec0) {
      do {
        iVar2 = func_0x0c4c86e0(param_1,uVar5);
        uVar4 = uVar5 + 1;
        uVar7 = uVar4 & 1;
        if (iVar2 != 0) {
          iVar6 = (iRam2010fedc + 0xc) * ((int)uVar4 / 2);
          if ((int)uVar4 < 0) {
            uVar7 = -uVar7;
          }
          uVar3 = uVar5 & 1;
          if ((int)uVar5 < 0) {
            uVar3 = -uVar3;
          }
          iVar8 = (iRam2010fee0 + 0xc) * uVar7;
          func_0x0c4c7c08(iVar2,(int)(param_2 * ((iRam2010fee0 + 0xc) * uVar3 - iVar8)) / 0x1e +
                                iVar8,
                          (param_2 * ((iRam2010fedc + 0xc) * ((int)uVar5 / 2) - iVar6)) / 0x1e +
                          iVar6);
        }
        uVar5 = uVar4;
      } while ((int)uVar4 <= (int)uVar1);
    }
  }
  return;
}


