// FUN_0c195d00 @ 0xc195d00  (thumb)

int FUN_0c195d00(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (*param_1 < 0) {
    return -0x45;
  }
  iVar1 = FUN_0c11129c();
  if (-1 < iVar1) {
    return iVar1;
  }
  piVar2 = (int *)FUN_0c1245bc();
  iVar3 = *piVar2;
  iVar1 = FUN_0c10efdc(*param_1,2,param_3,piVar2,param_4);
  if (iVar1 << 0x19 < 0) {
    piVar2 = (int *)FUN_0c1245bc();
    *piVar2 = iVar3;
    if (iVar3 == 0xb) {
      return -0x6900;
    }
  }
  else {
    piVar2 = (int *)FUN_0c1245bc();
    *piVar2 = iVar3;
  }
  piVar2 = (int *)FUN_0c1245bc();
  if ((*piVar2 != 0x20) && (piVar2 = (int *)FUN_0c1245bc(), *piVar2 != 0x68)) {
    piVar2 = (int *)FUN_0c1245bc();
    if (*piVar2 == 4) {
      return -0x6900;
    }
    return -0x4c;
  }
  return -0x50;
}


