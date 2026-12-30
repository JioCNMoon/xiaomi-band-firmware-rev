// FUN_0c248db4 @ 0xc248db4  (thumb)

void FUN_0c248db4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = 0;
  piVar3 = (int *)(iRam200cc860 + 4);
  while ((iVar1 < *(int *)(param_1 + 0xc) &&
         (piVar3 = piVar3 + 1, *(int *)(param_1 + 4) != *(int *)(*piVar3 + 0x60)))) {
    iVar1 = iVar1 + 1;
  }
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else if (iVar1 == 1) {
    uVar2 = 2;
  }
  else {
    if (iVar1 != 2) goto LAB_0c248dda;
    uVar2 = 1;
  }
  FUN_0c220dd0(uVar2,1,*(int *)(param_1 + 0xc),piVar3,param_4);
LAB_0c248dda:
  bg_img_opa(0x160008,0,1);
  return;
}


