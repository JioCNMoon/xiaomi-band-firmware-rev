// FUN_0ca1b258 @ 0xca1b258  (thumb)

undefined4 FUN_0ca1b258(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *unaff_r4;
  int unaff_r5;
  
  for (piVar3 = *(int **)(param_1 + 0x28); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    if (piVar3 == param_2) goto LAB_0ca1b280;
    unaff_r5 = param_1;
    unaff_r4 = param_2;
  }
  FUN_0ca3dfe4(0x2ccf87fc,0x1742,0,0,param_4);
  param_2 = unaff_r4;
  param_1 = unaff_r5;
LAB_0ca1b280:
  uVar1 = FUN_0ca19f18(param_1,param_2);
  piVar3 = *(int **)(param_1 + 0x28);
  if (piVar3 == (int *)0x0) {
LAB_0ca1b2a0:
    iVar4 = *(int *)param_2[0x14];
  }
  else {
    if (param_2 == piVar3) {
      piVar2 = (int *)(param_1 + 0x28);
    }
    else {
      do {
        piVar2 = piVar3;
        piVar3 = (int *)*piVar2;
        if (piVar3 == (int *)0x0) goto LAB_0ca1b2a0;
      } while (param_2 != piVar3);
    }
    *piVar2 = *piVar3;
    iVar4 = *(int *)param_2[0x14];
  }
  if (iVar4 == 0) {
    FUN_0ca57f88(param_2[0x13]);
    return uVar1;
  }
  return uVar1;
}


