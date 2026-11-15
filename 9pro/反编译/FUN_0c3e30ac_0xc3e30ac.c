//  @ 0xc3e30ac  (thumb)

void FUN_0c3e30ac(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_1;
  func_0x0c06b0e8(6,0x2c75789f,0x2c6d53ef,0x2c758bf9,iVar2);
  if (cRam200d6df3 == '\0') {
    iVar3 = *param_1;
    cRam200d6df3 = 1;
    iVar1 = FUN_0c3db5ce(iVar3,0x200adc44);
    if (iVar1 == 0) {
      func_0x0c06b0e8(6,0x2c7578f3,0x2c6d53ef,0x2c758bf9,iVar2);
    }
    else {
      if (iVar3 == iRam200d6d88) {
        FUN_0c3e3088();
      }
      FUN_0c3dc900(param_1);
      if (param_1[1] != 0) {
        func_0x0c1c2784();
        param_1[1] = 0;
      }
      func_0x0c1d7ece(0x200adc44,param_1);
      FUN_0c3db170(param_1);
      FUN_0c3dc76c();
      iVar2 = func_0x0c44f1dc();
      if (iVar2 == 0) {
        func_0x0c06b0e8(6,0x2c757910,0x2c6d53ef,0x2c758bf9);
        func_0x0c3c9098();
        FUN_0c3db204();
        uRam200d6df8 = 0;
      }
    }
    cRam200d6df3 = '\0';
  }
  else {
    func_0x0c06b0e8(4,0x2c7578cd,0x2c6d53ef,0x2c758bf9,iVar2);
  }
  return;
}


