// FUN_0c9f53d8 @ 0xc9f53d8  (thumb)

int FUN_0c9f53d8(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 == (undefined4 *)0x0) || (param_2 == 0)) {
    iVar2 = -0x16;
  }
  else {
    piVar1 = (int *)FUN_0ca58054(8);
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)param_1;
      iVar2 = (**(code **)*param_1)
                        (param_1,*(undefined1 *)(param_2 + 0x14),3,*(code **)*param_1,param_4);
      if (-1 < iVar2) {
        iVar3 = FUN_0c9f51a4(param_2,0x2ce25914,piVar1);
        piVar1[1] = iVar3;
        if (iVar3 != 0) {
          return iVar2;
        }
        iVar2 = -0x16;
      }
      FUN_0ca57f88(piVar1);
      return iVar2;
    }
    iVar2 = -0xc;
  }
  return iVar2;
}


