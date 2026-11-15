//  @ 0xc0d482a  (thumb)

int FUN_0c0d482a(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float in_r3;
  float fVar4;
  undefined8 uVar5;
  char cStack_19;
  float fStack_18;
  float fStack_14;
  
  fStack_18 = in_r3;
  fStack_14 = in_r3;
  func_0x0c453c60(&fStack_14);
  iVar1 = func_0x0c0bc83c(&fStack_18);
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c63bfa4);
    FUN_0c0d2228(0x2c63bfd4);
  }
  else {
    if (fStack_18 == 0.0) {
      func_0x0c06b0e8(3,0x2c63bfea);
      fStack_18 = 1.0;
    }
    iVar2 = func_0x0c084b9c(0x2c5ebb34,0);
    if (iVar2 < 0) {
      FUN_0c0d2228(0x2c63c022);
      func_0x0c083370(iVar2);
      iVar1 = 0;
    }
    else {
      cStack_19 = '\0';
      func_0x0c2fe1b4(iVar2,0xa86,&cStack_19);
      if (cStack_19 == -0x1b) {
        if (bRam200b092d - 1 < 2) {
          fVar4 = 1000.0;
        }
        else {
          fVar4 = 550.0;
        }
      }
      else {
        fVar4 = 2500.0;
      }
      uVar5 = func_0x0c486028((fStack_14 * fStack_18) / fVar4);
      uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
      FUN_0c0d2228(0x2c63c044,uVar3,(int)uVar5,uVar3);
      func_0x0c083370(iVar2);
    }
  }
  return iVar1;
}


