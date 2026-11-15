//  @ 0xc44c298  (thumb)

int FUN_0c44c298(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = func_0x0c071140(0x30);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    func_0x0c064c94();
    func_0x0c069dfc(iVar1);
    iVar2 = iRam200b11d0;
    *(char *)(iVar1 + 0x20) = *(char *)(iVar1 + 0x20) + '\x01';
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    iVar2 = func_0x0c4719f0(*(undefined4 *)(iVar2 + 8),0x200ade98,0x83,0,0,0,iVar1,0,1);
    if (-1 < iVar2) {
      func_0x0c069e8c(iVar1);
      return iVar2;
    }
    func_0x0c069e8c(iVar1);
    func_0x0c069d9c(iVar1);
    func_0x0c0707a4(iVar1);
  }
  piVar3 = (int *)func_0x0c064120();
  *piVar3 = -iVar2;
  return -1;
}


