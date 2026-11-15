// FUN_0c7f73f0 @ 0xc7f73f0  (FUN_0c3a2658)

undefined4 FUN_0c7f73f0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piStack_20;
  int *piStack_1c;
  
  piVar1 = (int *)func_0x0c851a40();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x30))(&piStack_20,piVar1);
    if (piStack_20 != (int *)0x0) {
      if ((piStack_1c != (int *)0x0) &&
         (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, piVar5 = piStack_1c, iVar3 == 0))
      goto LAB_0c7f74c4;
      while( true ) {
        (**(code **)(*piVar1 + 0x30))(&piStack_20,piVar1);
        iVar3 = (**(code **)(*piStack_20 + 0x34))();
        piVar1 = piStack_1c;
        if ((piStack_1c != (int *)0x0) &&
           (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)(*piStack_1c + 8))(piStack_1c);
          func_0x0c15ca60(piVar1);
        }
        if (iVar3 != 0) break;
        piVar5 = (int *)0x2cc999b0;
        func_0x0c85475c(3,0x2cc960e0,0x2cc9993c,0x43b,0x2cc999b0,0x2cc99954,0x2cb343d8,0x2cc9939c);
        func_0x0c124180(0x2cc9944c,0x43b,0);
        piVar1 = (int *)0x0;
LAB_0c7f74c4:
        (**(code **)(*piVar5 + 8))(piVar5);
        func_0x0c15ca60(piVar5);
      }
      uVar2 = func_0x0c7e3b0c(iVar3,param_2);
      return uVar2;
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)(*piStack_1c + 8))(piStack_1c);
      func_0x0c15ca60(piStack_1c);
    }
  }
  return 0;
}


