// FUN_0c8fa9d0 @ 0xc8fa9d0  (thumb)

undefined4 FUN_0c8fa9d0(undefined4 param_1,int *param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int iVar3;
  
  while (piVar2 = param_2, param_3 != unaff_r4) {
    if (unaff_r6 == piVar2) {
      return 4;
    }
    param_2 = piVar2 + 1;
    param_4 = piVar2;
    param_3 = (int *)*piVar2;
  }
  if (unaff_r6 == param_4) {
    return 4;
  }
  iVar3 = (int)unaff_r6 - (int)piVar2;
  if (iVar3 != 0) {
    param_4 = (int *)func_0x0ca00680(param_4,piVar2,iVar3);
  }
  unaff_r5[0x98] = (int)param_4 + iVar3;
  (**(code **)(*unaff_r4 + 0xd0))();
  iVar3 = unaff_r4[5];
  uVar1 = FUN_0c8cdfd0();
  func_0x0ca00748(iVar3,uVar1);
  (**(code **)(*unaff_r5 + 0xdc))();
  return 0;
}


