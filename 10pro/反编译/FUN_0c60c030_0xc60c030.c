// FUN_0c60c030 @ 0xc60c030  (thumb)

undefined4 FUN_0c60c030(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  
  if (param_2 == 0) {
    FUN_0c609f3c(param_1,1);
  }
  else {
    piVar1 = (int *)FUN_0c1245bc();
    if (*piVar1 != 0) {
      piVar1 = (int *)FUN_0c1245bc();
      param_2 = *piVar1;
      FUN_0c609d88(param_1);
      uVar2 = FUN_0c1306fc(param_2);
      goto LAB_0c60c05a;
    }
    FUN_0c609d88(param_1);
  }
  uVar2 = 0x2cb63bc4;
LAB_0c60c05a:
  FUN_0c609e20(param_1,uVar2);
  FUN_0c609dbc(param_1,extraout_r1,param_2,param_2 >> 0x1f);
  return 3;
}


