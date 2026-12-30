// FUN_0c99ef9c @ 0xc99ef9c  (thumb)

void FUN_0c99ef9c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  func_0x0ca010f8(param_2);
  func_0x0ca00540(param_2,8);
  func_0x0ca00540(param_2,0x10);
  func_0x0ca003d8(param_2,0);
  func_0x0ca007d8(param_2,2,2);
  uVar1 = func_0x0ca01348(param_2,0);
  *(undefined4 *)(param_2 + 0x34) = uVar1;
  func_0x0ca00540(uVar1,2);
  func_0x0ca00540(*(undefined4 *)(param_2 + 0x34),0x10);
  func_0x0ca000c0(*(undefined4 *)(param_2 + 0x34),0x20000);
  uVar1 = *(undefined4 *)(param_2 + 0x34);
  if (cRam2013ea98 == '\0') {
    cRam2013ea98 = '\x01';
    func_0x0ca000f0(0x2013ea8c);
    func_0x0ca01110(0x2013ea8c,0xffffff);
    func_0x0ca006b0(0x2013ea8c,0);
    func_0x0ca003d0(0x2013ea8c,0);
    func_0x0ca00520(0x2013ea8c,0x7fff);
  }
  func_0x0ca00e90(uVar1,0x2013ea8c,0);
  uVar3 = *(undefined4 *)(param_2 + 0x34);
  uVar1 = func_0x0ca00cd0(param_2);
  iVar2 = func_0x0ca00c48(param_2);
  func_0x0ca003b0(uVar3,uVar1,iVar2 / 3);
  func_0x0ca000e8(*(undefined4 *)(param_2 + 0x34),9,0);
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  return;
}


