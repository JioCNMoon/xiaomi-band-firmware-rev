// track_host_3 @ 0xc69d8d4  (thumb)

void track_host_3(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc65618,0x2cc65e90,0x2cdcf2b4);
  }
  else {
    if ((piRam20108b50 == (int *)0x0) &&
       (piRam20108b50 = (int *)func_0x0c596910(0x10), piRam20108b50 == (int *)0x0)) {
      FUN_0ca4ef40(3,0,0x2cc65648,0x2cc65e90,0x2cdcf2b4);
      return;
    }
    piVar1 = piRam20108b50;
    iVar3 = func_0x0c596910(0x1c);
    piVar2 = piRam20108b50;
    *piVar1 = iVar3;
    if (*piVar2 != 0) {
      func_0x0c595e00(*piVar2,0,0x1c);
      piVar1 = piRam20108b50;
      iVar3 = FUN_0c6a4098();
      piVar2 = piRam20108b50;
      piVar1[1] = iVar3;
      if (piVar2[1] == 0) {
        FUN_0ca4ef40(3,0,0x2cc656b4,0x2cc65e90,0x2cdcf2b4);
        return;
      }
      FUN_0c69d6e8(param_1,*piVar2);
      piVar1 = piRam20108b50;
      iVar3 = piRam20108b50[1];
      *(undefined1 *)(piRam20108b50 + 2) = 1;
      piVar1[3] = param_1;
                    /* WARNING: Could not recover jumptable at 0x0c69d932. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar3 + 0x48))(iVar3,0xc69d3b9,param_1,0);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc6567c,0x2cc65e90,0x2cdcf2b4);
    if (piRam20108b50 != (int *)0x0) {
      func_0x0c596b38();
    }
    piRam20108b50 = (int *)0x0;
  }
  return;
}


