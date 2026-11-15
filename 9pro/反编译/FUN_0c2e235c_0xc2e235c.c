//  @ 0xc2e235c  (thumb)

void FUN_0c2e235c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = uRam200d0b04;
  uVar2 = func_0x0c0645e0(0x2c6e685c);
  func_0x0c1e3e08(uVar1,uVar2);
  func_0x0c1bba44(uRam200d0b08,1);
  func_0x0c1bba44(uRam200d07d8,1);
  func_0x0c1bbaba(uRam200d07dc,1);
  uRam200d0d6c = uRam200d0d30;
  if (cRam200d0b54 == '\0') {
    iVar3 = func_0x0c4573a4();
    cRam200d0b54 = (char)iVar3;
    if (iVar3 == 0) {
      func_0x0c06b0e8(6,0x2c6e6871,0x2c6e6851,0x2c6e8428);
    }
  }
  return;
}


