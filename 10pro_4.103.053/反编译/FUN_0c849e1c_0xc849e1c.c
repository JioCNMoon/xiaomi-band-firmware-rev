// FUN_0c849e1c @ 0xc849e1c  (thumb)

void FUN_0c849e1c(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  FUN_0ca4ef40(6,0,0x2ccbbd14,0x2ccbb310,0x2cdefa7c);
  piVar2 = (int *)func_0x0c596910(0x14);
  piRam201164c0 = piVar2;
  if (piVar2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc64204,0x2ccbb310,0x2cdefa7c);
    return;
  }
  iVar3 = FUN_0c842134();
  piVar1 = piRam201164c0;
  *piVar2 = iVar3;
  if (*piVar1 != 0) {
    FUN_0c909258(param_2);
    (**(code **)(*piRam201164c0 + 0x58))(*piRam201164c0,0xc849845,param_2);
    (**(code **)(*piRam201164c0 + 0x4c))(*piRam201164c0,0xc849831,param_2);
    (**(code **)(*piRam201164c0 + 0x68))(*piRam201164c0,0xc84981d,param_2);
    piRam201164c0[4] = param_2;
    FUN_0c84990c(param_2);
    uRam201164b8 = FUN_0ca4fa14(0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc64204,0x2ccbb310,0x2cdefa7c);
  if (piRam201164c0 != (int *)0x0) {
    func_0x0c596b38();
  }
  piRam201164c0 = (int *)0x0;
  return;
}


