// FUN_0c9db728 @ 0xc9db728  (thumb)

void FUN_0c9db728(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  cVar1 = cRam20140344;
  *(undefined4 *)(param_2 + 0x34) = 0;
  if (cVar1 == '\0') {
    cRam20140344 = '\x01';
    func_0x0ca000f0(0x20140338);
    func_0x0ca006b0(0x20140338,0xff);
    func_0x0ca01110(0x20140338,0);
    func_0x0ca003d0(0x20140338,0);
    func_0x0ca00520(0x20140338,0);
  }
  func_0x0ca00e90(param_2,0x20140338,0);
  iVar2 = FUN_0c9dcac0(1);
  iVar3 = FUN_0c9dcac0(3);
  iVar4 = FUN_0c9dcab4(2);
  iVar3 = iVar3 + iVar2 * -2;
  iVar4 = iVar4 + iVar2 * -2;
  if (iVar3 <= iVar4) {
    iVar4 = iVar3;
  }
  func_0x0ca00b38(param_2,iVar4,0);
  func_0x0ca006c8(param_2,iVar4,0);
  func_0x0ca00540(param_2,2);
  return;
}


