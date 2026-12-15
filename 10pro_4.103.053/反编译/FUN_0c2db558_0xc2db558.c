// FUN_0c2db558 @ 0xc2db558  (thumb)

int FUN_0c2db558(int *param_1,int *param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  
  *param_3 = 0;
  if (param_1 == (int *)0x0) {
    return 0x21;
  }
  if (param_2 == (int *)0x0) {
    return 6;
  }
  iVar4 = *param_1;
  piVar1 = (int *)(**(code **)(iVar4 + 4))(iVar4,0x28,param_3,*(code **)(iVar4 + 4),param_4);
  if (piVar1 == (int *)0x0) {
    return 0x40;
  }
  func_0x0c596e18(piVar1,0,0x28);
  piVar1[7] = iVar4;
  iVar3 = *param_2;
  if (iVar3 << 0x1f < 0) {
    iVar3 = param_2[2];
    *piVar1 = param_2[1];
    piVar1[1] = iVar3;
  }
  else if (iVar3 << 0x1d < 0) {
    iVar3 = FUN_0c303840(piVar1,param_2[3]);
    piVar1[4] = param_2[3];
    if (iVar3 != 0) {
      pcVar2 = *(code **)(iVar4 + 8);
      goto LAB_0c2db5f8;
    }
  }
  else {
    pcVar2 = *(code **)(iVar4 + 8);
    if ((-1 < iVar3 << 0x1e) || (param_2[4] == 0)) {
      iVar3 = 6;
LAB_0c2db5f8:
      (*pcVar2)(iVar4,piVar1);
      piVar1 = (int *)0x0;
      goto LAB_0c2db5a4;
    }
    (*pcVar2)(iVar4,piVar1);
    piVar1 = (int *)param_2[4];
  }
  iVar3 = 0;
  piVar1[7] = iVar4;
LAB_0c2db5a4:
  *param_3 = piVar1;
  return iVar3;
}


