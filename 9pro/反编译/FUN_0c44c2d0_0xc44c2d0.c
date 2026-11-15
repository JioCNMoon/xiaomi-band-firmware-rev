//  @ 0xc44c2d0  (thumb)

int FUN_0c44c2d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000000 = param_3;
  uStack00000004 = param_4;
  iVar1 = func_0x0c4719f0(*(undefined4 *)(param_1 + 8),0x200ade98,0x83);
  if (iVar1 < 0) {
    func_0x0c069e8c();
    func_0x0c069d9c();
    func_0x0c0707a4();
    piVar2 = (int *)func_0x0c064120();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  else {
    func_0x0c069e8c();
  }
  return iVar1;
}


