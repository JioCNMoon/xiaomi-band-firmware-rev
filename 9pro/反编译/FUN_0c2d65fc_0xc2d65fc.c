//  @ 0xc2d65fc  (thumb)

void FUN_0c2d65fc(int param_1)

{
  int iVar1;
  
  iVar1 = iRam200d0668;
  if (param_1 == 0) {
    if (iRam200d0668 != 0) {
      func_0x0c06b0e8(6,0x2c6e21bf);
      func_0x0c3ce964(0x2c6e494b);
      func_0x0c3cbd10(iRam200d0668,1);
      func_0x0c3cc800(iRam200d0668,0);
      func_0x0c3ccae8(iRam200d0668);
      iRam200d0668 = param_1;
      func_0x0c3dcaec(0x2c6e494b);
    }
  }
  else if (iRam200d0668 == 0) {
    func_0x0c06b0e8(6,0x2c6e21a1);
    iRam200d0668 = func_0x0c3cbc10(0x2c6e494b);
    func_0x0c3cbc80(iRam200d0668,15000);
    func_0x0c3cbcc4(iRam200d0668,2);
    func_0x0c3cbd10(iRam200d0668,2);
    func_0x0c3cc800(iRam200d0668,1);
    func_0x0c3cc9fc(iRam200d0668,0);
    func_0x0c06b0e8(6,0x2c6c2c80,0x2c6d53ef,0x2c6c395c,0x2c6e494b);
    iRam200ce71c = iVar1;
    uRam200ce718 = 0x401;
  }
  return;
}


