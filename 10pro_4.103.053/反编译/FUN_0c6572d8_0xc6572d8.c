// FUN_0c6572d8 @ 0xc6572d8  (thumb)

undefined4 FUN_0c6572d8(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_84 [80];
  int iStack_34;
  
  uVar6 = 0;
  piVar2 = (int *)*param_2;
  if (param_3 != (int *)0x0) {
    for (piVar4 = (int *)*param_3; param_3 != piVar4; piVar4 = (int *)*piVar4) {
      iVar5 = (int)(piVar4 + 2);
      func_0x0c596e18(auStack_84,0,0x5c);
      FUN_0c656e20(param_1,iVar5,auStack_84);
      piVar3 = piVar2;
      if (iStack_34 != 0) {
        if (param_2 == piVar2) {
          piVar2 = (int *)FUN_0ca58054(0x30c);
          if (piVar2 == (int *)0x0) {
            FUN_0ca4ef40(3,0,0x2cc56c18,0x2cc5646c,0x2cdcb154);
          }
          else {
            iVar1 = param_2[1];
            *piVar2 = (int)param_2;
            piVar2[1] = iVar1;
            *(int **)param_2[1] = piVar2;
            param_2[1] = (int)piVar2;
LAB_0c657312:
            func_0x0c595e30(piVar2 + 2,iVar5,0x2a8);
            func_0x0c595e30(piVar2 + 0xac,auStack_84,0x5c);
            uVar6 = 1;
          }
        }
        else {
          piVar3 = (int *)*piVar2;
          iVar1 = FUN_0ca4ed90(piVar2 + 2,iVar5,0x2a8);
          if ((iVar1 != 0) || (iVar1 = FUN_0ca4ed90(piVar2 + 0xac,auStack_84,0x5c), iVar1 != 0))
          goto LAB_0c657312;
        }
      }
      piVar2 = piVar3;
    }
  }
  if (param_2 != piVar2) {
    do {
      piVar3 = (int *)*piVar2;
      piVar4 = (int *)piVar2[1];
      piVar3[1] = (int)piVar4;
      *piVar4 = *piVar2;
      FUN_0ca57f88();
      piVar2 = piVar3;
    } while (param_2 != piVar3);
    uVar6 = 1;
  }
  return uVar6;
}


