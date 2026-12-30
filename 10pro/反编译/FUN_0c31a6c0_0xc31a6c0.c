// FUN_0c31a6c0 @ 0xc31a6c0  (thumb)

uint FUN_0c31a6c0(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  
  if (param_3 < param_4) {
    do {
      iVar1 = Initials(param_1,param_2 + param_3,param_4 - param_3,0);
      if (iVar1 < 0) {
        piVar2 = (int *)FUN_0c1245bc();
        if (*piVar2 != 0xb) {
          piVar2 = (int *)FUN_0c1245bc();
          return -*piVar2;
        }
        uStack_34 = 1;
        uStack_38 = param_1;
        iVar1 = FUN_0c110d1c(&uStack_38,1,0xffffffff);
        if (iVar1 < 1) {
          return param_4;
        }
        if (-1 < iStack_30 << 0x1f) {
          return param_4;
        }
      }
      else {
        if (iVar1 == 0) {
          return 0xffffffc3;
        }
        param_3 = param_3 + iVar1;
      }
    } while (param_3 < param_4);
  }
  return param_4;
}


