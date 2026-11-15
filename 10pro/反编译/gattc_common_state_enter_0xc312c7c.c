// gattc_common_state_enter @ 0xc312c7c  (FUN_0c3a2658)

undefined4 gattc_common_state_enter(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  
  iVar1 = func_0x0c311e88();
  piVar4 = *(int **)(iVar1 + 4);
  if (piVar4 != (int *)0x0) {
    piVar5 = (int *)*piVar4;
    iVar7 = piVar4[5];
    if (param_1 != 0) {
      iVar2 = func_0x0c4c9518(iVar7,param_1);
      while (iVar2 != 0) {
        if (piVar5 == (int *)0x0) {
          return 0;
        }
        iVar7 = piVar5[5];
        piVar6 = (int *)*piVar5;
        iVar2 = func_0x0c4c9518(iVar7,param_1);
        piVar4 = piVar5;
        piVar5 = piVar6;
      }
    }
    while( true ) {
      func_0x0c130d20(6,0x2cb5b5f0,0x2cd00a9c,200,iVar7);
      piVar6 = *(int **)(iVar1 + 4);
      if (*(int **)(iVar1 + 4) == piVar4) {
        *(int *)(iVar1 + 4) = *piVar4;
        gattc_mtu_changed_callback(piVar4);
      }
      else {
        do {
          piVar3 = piVar6;
          piVar6 = (int *)*piVar3;
        } while (piVar6 != piVar4);
        *piVar3 = *piVar4;
        gattc_mtu_changed_callback(piVar4);
      }
      if ((param_1 != 0) || (piVar5 == (int *)0x0)) break;
      iVar7 = piVar5[5];
      piVar4 = piVar5;
      piVar5 = (int *)*piVar5;
    }
  }
  return 0;
}


