// FUN_0c656f68 @ 0xc656f68  (thumb)

undefined4 FUN_0c656f68(undefined4 param_1,int *param_2,int *param_3,code *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_84 [96];
  
  piVar4 = (int *)*param_2;
  if ((param_3 == (int *)0x0) || (piVar6 = (int *)*param_3, param_3 == piVar6)) {
    uStack_94 = 0;
  }
  else if (param_4 == (code *)0x0) {
    uStack_94 = 0;
    do {
      piVar5 = piVar6 + 2;
      func_0x0c596e18(auStack_84,0,0x5c);
      FUN_0c656e20(param_1,piVar5,auStack_84);
      if (piVar4 == param_2) {
        piVar2 = (int *)FUN_0ca58054(0x30c);
        piVar3 = piVar4;
        if (piVar2 == (int *)0x0) {
          FUN_0ca4ef40(3,0,0x2cc56c18,0x2cc5646c,0x2cdcb154);
        }
        else {
          iVar1 = piVar4[1];
          *piVar2 = (int)piVar4;
          piVar2[1] = iVar1;
          *(int **)piVar4[1] = piVar2;
          piVar4[1] = (int)piVar2;
          piVar4 = piVar2;
LAB_0c657084:
          func_0x0c595e30(piVar4 + 2,piVar5,0x2a8);
          func_0x0c595e30(piVar4 + 0xac,auStack_84,0x5c);
          uStack_94 = 1;
        }
      }
      else {
        piVar3 = (int *)*piVar4;
        iVar1 = FUN_0ca4ed90(piVar4 + 2,piVar5,0x2a8);
        if ((iVar1 != 0) || (iVar1 = FUN_0ca4ed90(piVar4 + 0xac,auStack_84,0x5c), iVar1 != 0))
        goto LAB_0c657084;
      }
      piVar6 = (int *)*piVar6;
      piVar4 = piVar3;
    } while (param_3 != piVar6);
  }
  else {
    uStack_98 = 0;
    piVar5 = piVar4;
    do {
      while( true ) {
        piVar3 = piVar6 + 2;
        func_0x0c596e18(auStack_84,0,0x5c);
        FUN_0c656e20(param_1,piVar3,auStack_84);
        iVar1 = (*param_4)(piVar3,auStack_84);
        if (iVar1 == 0) break;
LAB_0c656fce:
        piVar6 = (int *)*piVar6;
        piVar4 = piVar5;
        uStack_94 = uStack_98;
        if (piVar6 == param_3) goto LAB_0c657034;
      }
      if (param_2 == piVar5) {
        piVar2 = (int *)FUN_0ca58054(0x30c);
        if (piVar2 != (int *)0x0) {
          iVar1 = param_2[1];
          *piVar2 = (int)param_2;
          piVar2[1] = iVar1;
          *(int **)param_2[1] = piVar2;
          param_2[1] = (int)piVar2;
          piVar4 = piVar5;
          piVar5 = piVar2;
          goto LAB_0c656fb0;
        }
        FUN_0ca4ef40(3,0,0x2cc56c18,0x2cc5646c,0x2cdcb154);
        goto LAB_0c656fce;
      }
      piVar4 = (int *)*piVar5;
      iVar1 = FUN_0ca4ed90(piVar5 + 2,piVar3,0x2a8);
      if ((iVar1 != 0) || (iVar1 = FUN_0ca4ed90(piVar5 + 0xac,auStack_84,0x5c), iVar1 != 0)) {
LAB_0c656fb0:
        func_0x0c595e30(piVar5 + 2,piVar3,0x2a8);
        func_0x0c595e30(piVar5 + 0xac,auStack_84,0x5c);
        uStack_98 = 1;
        piVar5 = piVar4;
        goto LAB_0c656fce;
      }
      piVar6 = (int *)*piVar6;
      piVar5 = piVar4;
      uStack_94 = uStack_98;
    } while (piVar6 != param_3);
  }
LAB_0c657034:
  if (param_2 != piVar4) {
    do {
      piVar5 = (int *)*piVar4;
      piVar6 = (int *)piVar4[1];
      piVar5[1] = (int)piVar6;
      *piVar6 = *piVar4;
      FUN_0ca57f88();
      piVar4 = piVar5;
    } while (param_2 != piVar5);
    uStack_94 = 1;
  }
  return uStack_94;
}


