// FUN_0c49c0dc @ 0xc49c0dc  (thumb)

char FUN_0c49c0dc(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar1 = uRam287fe000;
  func_0x0c434630(0x42,0x2c7a2e20,0x2c7a2f0c,uRam287fe000,param_1,param_2,param_3);
  if (((uVar1 & 0xffff) == 0xba80) && (uVar1 < 0x30000)) {
    cRam200ae281 = (char)(uVar1 >> 0x10);
    func_0x0c434630(0x41,0x2c7a2e48,uVar1 >> 0x10,0xba80,param_1,param_2,param_3);
    if (cRam200ae281 == '\x01') {
      uVar3 = 0x287fe008;
      iVar2 = 0x120;
      iVar4 = iRam287fe004;
    }
    else {
      if (0x1000 < iRam287fe12c + 0x134U) {
        func_0x0c434630(0x41,0x2c7a2e61,iRam287fe12c,iRam287fe12c + 0x134U,param_1,param_2,param_3);
        cRam200e454c = 0;
        return '\0';
      }
      uVar3 = 0x287fe134;
      iVar2 = iRam287fe12c;
      iVar4 = iRam287fe130;
    }
    iVar2 = FUN_0c49bef8(0,uVar3,iVar2);
    param_1 = iVar4;
    param_2 = iVar2;
    func_0x0c434630(0x44,0x2c7a2e9d,0x2c7a2f0c,iRam287fe12c,iVar4,iVar2,param_3);
    if (iVar2 == iVar4) {
      cRam200e454c = '\x01';
    }
    else if (cRam200e454c == '\0') {
      uVar3 = 0x2c7a2ef1;
      goto LAB_0c49c10c;
    }
    uVar3 = 0x2c7a2ed8;
  }
  else {
    uVar3 = 0x2c7a2e31;
    cRam200e454c = '\0';
  }
LAB_0c49c10c:
  func_0x0c434630(0x41,uVar3,0x2c7a2f0c,cRam200e454c,param_1,param_2,param_3);
  return cRam200e454c;
}


