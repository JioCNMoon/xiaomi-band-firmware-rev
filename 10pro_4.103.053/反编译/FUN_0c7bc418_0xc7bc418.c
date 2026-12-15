// FUN_0c7bc418 @ 0xc7bc418  (thumb)

void FUN_0c7bc418(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  
  iVar4 = func_0x0c595ce0();
  if ((iVar4 == 1) && (*(short *)(param_2 + 2) == 0x2f)) {
    uVar5 = *param_2;
    iVar1 = func_0x0c596100(uVar5,0,1,param_4);
    iVar2 = func_0x0c596100(uVar5,0,2);
    iVar4 = iVar2 / 6;
    iVar1 = iVar4 * -3 + iVar1;
    if (iVar1 < 0) {
      iVar1 = iVar1 + 3;
    }
    func_0x0c596f00(uVar5,iVar4,0);
    func_0x0c597180(uVar5,iVar4,0);
    func_0x0c5966a8(uVar5,1,0);
    iVar4 = 0;
    piVar6 = (int *)0x2cde58d8;
    do {
      uVar3 = func_0x0c597210(uVar5,iVar4);
      iVar4 = iVar4 + 1;
      func_0x0c596248(uVar3,iVar1 >> 2,(iVar2 * *piVar6) / 0x1b);
      piVar6 = piVar6 + 1;
    } while (iVar4 != 4);
    return;
  }
  return;
}


