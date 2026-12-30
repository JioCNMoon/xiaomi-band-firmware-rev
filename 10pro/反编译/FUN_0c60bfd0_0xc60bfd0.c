// FUN_0c60bfd0 @ 0xc60bfd0  (thumb)

undefined4 FUN_0c60bfd0(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar3;
  
  piVar1 = (int *)FUN_0c1245bc();
  iVar3 = *piVar1;
  if (param_2 != 0) {
    FUN_0c609f3c(param_1,1);
    return 1;
  }
  FUN_0c609d88(param_1);
  if (param_3 == 0) {
    uVar2 = FUN_0c1306fc(iVar3);
    FUN_0c609e20(param_1,uVar2);
    uVar2 = extraout_r1_00;
  }
  else {
    uVar2 = FUN_0c1306fc(iVar3);
    FUN_0c609e7c(param_1,0x2cb47f6c,param_3,uVar2);
    uVar2 = extraout_r1;
  }
  FUN_0c609dbc(param_1,uVar2,iVar3,iVar3 >> 0x1f);
  return 3;
}


