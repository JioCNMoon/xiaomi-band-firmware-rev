// FUN_0c396744 @ 0xc396744  (thumb)

int * FUN_0c396744(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  
  piVar1 = (int *)FUN_0c9c1e5c(0x250);
  if (piVar1 == (int *)0x0) {
    iVar2 = FUN_0c9c1e5c(0x14);
    if (iVar2 == 0) {
      *param_1 = 0;
      return param_1;
    }
  }
  else {
    FUN_0c397090(piVar1,param_3);
    iVar2 = FUN_0c9c1e5c(0x14);
    if (iVar2 == 0) {
      iVar2 = *piVar1;
      *param_1 = 0;
      (**(code **)(iVar2 + 4))(piVar1);
      return param_1;
    }
  }
  uStack_20 = *param_2;
  piVar3 = (int *)param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  piStack_24 = piVar1;
  piStack_1c = piVar3;
  FUN_0c396248(iVar2,&piStack_24,&uStack_20);
  *param_1 = iVar2;
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar3 + 8))(piVar3);
    FUN_0c9c1c5c(piVar3);
  }
  if (piStack_24 != (int *)0x0) {
    (**(code **)(*piStack_24 + 4))();
  }
  return param_1;
}


