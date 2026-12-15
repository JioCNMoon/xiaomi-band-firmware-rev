// FUN_0c19ff20 @ 0xc19ff20  (thumb)

undefined4 FUN_0c19ff20(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar3;
  
  piVar1 = (int *)FUN_0ca40254();
  iVar3 = *piVar1;
  if (param_2 != 0) {
    FUN_0c19e274(param_1,1);
    return 1;
  }
  FUN_0c19e0bc(param_1);
  if (param_3 == 0) {
    uVar2 = FUN_0ca4e8c0(iVar3);
    FUN_0c19e154(param_1,uVar2);
    uVar2 = extraout_r1_00;
  }
  else {
    uVar2 = FUN_0ca4e8c0(iVar3);
    FUN_0c19e1b0(param_1,0x2cbef698,param_3,uVar2);
    uVar2 = extraout_r1;
  }
  FUN_0c19e0f0(param_1,uVar2,iVar3,iVar3 >> 0x1f);
  return 3;
}


