// track_host_2 @ 0xc69d2d0  (thumb)

void track_host_2(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc654a8,0x2cc65e90,0x2cdcf280);
  }
  else {
    if (piRam20108b4c == (int *)0x0) {
      piRam20108b4c = (int *)func_0x0c596910(0x10);
    }
    piVar2 = piRam20108b4c;
    iVar3 = FUN_0c6a4098();
    piVar1 = piRam20108b4c;
    *piVar2 = iVar3;
    iVar3 = *piVar1;
    if (iVar3 != 0) {
      piVar1[2] = param_1;
      piVar1[3] = param_2;
      *(undefined1 *)(piVar1 + 1) = 1;
                    /* WARNING: Could not recover jumptable at 0x0c69d30a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar3 + 0x80))(iVar3,0xc69d215,param_1,0);
      return;
    }
  }
  return;
}


