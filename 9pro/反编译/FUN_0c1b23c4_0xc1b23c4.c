//  @ 0xc1b23c4  (thumb)

void FUN_0c1b23c4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = func_0x0c1879d0(param_1,0x2c6784c0,0,3);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  func_0x0c18795c(param_1,0x2c6418a8,0,0,0);
  func_0x0c18795c(param_1,0x2c673014,0,0,0);
  func_0x0c18795c(param_1,0x2c673044,0,0,0);
  func_0x0c18795c(param_1,0x2c67305c,0,0,0);
  uRam200bf284 = func_0x0c43fcd4();
  iVar2 = FUN_0c1b0cc4();
  if (iVar2 == 0) {
    uVar1 = func_0x0c181344();
    func_0x0c182bb4(uVar1,9,0);
    uVar1 = func_0x0c181344();
    uVar3 = func_0x0c06b470(0);
    func_0x0c182bb4(uVar1,8,uVar3);
    FUN_0c1b0bdc(param_1);
  }
  else {
    func_0x0c06b0e8(6,0x2c67ae70,0x2c67ae66);
  }
  return;
}


