//  @ 0xc2ff13c  (thumb)

int FUN_0c2ff13c(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0x403;
  if ((param_2 & 0x80000) == 0) {
    uVar4 = 3;
  }
  if ((int)(param_2 << 0x14) < 0) {
    uVar4 = uVar4 | 0x40;
  }
  iVar1 = func_0x0c071140(0xc);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = func_0x0c2f0648(param_1,param_2,param_3,iVar1);
    if (-1 < iVar2) {
      iVar2 = FUN_0c2feebc(iVar1,uVar4);
      if (-1 < iVar2) {
        return iVar2;
      }
      func_0x0c2f06e8(iVar1);
    }
    func_0x0c0707a4(iVar1);
  }
  piVar3 = (int *)func_0x0c064120();
  *piVar3 = -iVar2;
  return -1;
}


