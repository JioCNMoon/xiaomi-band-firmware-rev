// FUN_0c6ec4d0 @ 0xc6ec4d0  (thumb)

void FUN_0c6ec4d0(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)func_0x0c597308();
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return;
    }
    if ((piVar1[1] == param_2[1] && *piVar1 == *param_2) && (piVar1[2] == param_2[2])) break;
    piVar1 = (int *)func_0x0c597628(param_1,piVar1);
  }
  FUN_0ca4ef40(6,0,0x2cc75aa0,0x2cc0608c,0x2cdd4530);
  iVar2 = FUN_0c6ec224();
  (**(code **)(iVar2 + 8))(piVar1);
  FUN_0c8a2068(piVar1);
  FUN_0c8a2228(piVar1,param_2);
  iVar2 = FUN_0c6ec224();
                    /* WARNING: Could not recover jumptable at 0x0c6ec558. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + 0xc))(piVar1);
  return;
}


