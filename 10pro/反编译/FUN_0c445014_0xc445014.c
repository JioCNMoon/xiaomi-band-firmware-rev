// FUN_0c445014 @ 0xc445014  (thumb)

void FUN_0c445014(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  iVar1 = iRam2010fec0;
  uVar5 = *param_1;
  if (cRam2010fec4 == '\0') {
    uVar4 = uRam2010febc;
    if ((int)uRam2010febc <= iRam2010fec0) {
      do {
        iVar2 = func_0x0c4c86e0(uVar5,uVar4);
        uVar4 = uVar4 + 1;
        uVar3 = uVar4 & 1;
        if (iVar2 != 0) {
          if ((int)uVar4 < 0) {
            uVar3 = -uVar3;
          }
          func_0x0c4c7c08(iVar2,(iRam2010fee0 + 0xc) * uVar3,((int)uVar4 / 2) * (iRam2010fedc + 0xc)
                         );
        }
      } while ((int)uVar4 <= iVar1);
    }
  }
  else {
    uVar4 = uRam2010febc;
    if ((int)uRam2010febc <= iRam2010fec0) {
      do {
        iVar2 = func_0x0c4c86e0(uVar5,uVar4);
        uVar3 = uVar4 & 1;
        if (iVar2 != 0) {
          if ((int)uVar4 < 0) {
            uVar3 = -uVar3;
          }
          func_0x0c4c7c08(iVar2,(iRam2010fee0 + 0xc) * uVar3,((int)uVar4 / 2) * (iRam2010fedc + 0xc)
                         );
        }
        uVar4 = uVar4 + 1;
      } while ((int)uVar4 <= iVar1);
    }
  }
  uRam2010fed8 = 0;
  return;
}


