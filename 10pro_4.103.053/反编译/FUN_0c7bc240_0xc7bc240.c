// FUN_0c7bc240 @ 0xc7bc240  (thumb)

void FUN_0c7bc240(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = func_0x0c596100(param_1,0,1);
  iVar2 = func_0x0c596100(param_1,0,2);
  iVar5 = iVar2 / 6;
  iVar1 = iVar5 * -3 + iVar1;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 3;
  }
  func_0x0c596f00(param_1,iVar5,0);
  func_0x0c597180(param_1,iVar5,0);
  func_0x0c5966a8(param_1,1,0);
  iVar5 = 0;
  piVar4 = (int *)0x2cde58d8;
  do {
    uVar3 = func_0x0c597210(param_1,iVar5);
    iVar5 = iVar5 + 1;
    func_0x0c596248(uVar3,iVar1 >> 2,(iVar2 * *piVar4) / 0x1b);
    piVar4 = piVar4 + 1;
  } while (iVar5 != 4);
  return;
}


