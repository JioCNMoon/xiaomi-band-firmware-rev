// FUN_0c19ff80 @ 0xc19ff80  (thumb)

undefined4 FUN_0c19ff80(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  
  if (param_2 == 0) {
    FUN_0c19e274(param_1,1);
  }
  else {
    piVar1 = (int *)FUN_0ca40254();
    if (*piVar1 != 0) {
      piVar1 = (int *)FUN_0ca40254();
      param_2 = *piVar1;
      FUN_0c19e0bc(param_1);
      uVar2 = FUN_0ca4e8c0(param_2);
      goto LAB_0c19ffaa;
    }
    FUN_0c19e0bc(param_1);
  }
  uVar2 = 0x2cbc9468;
LAB_0c19ffaa:
  FUN_0c19e154(param_1,uVar2);
  FUN_0c19e0f0(param_1,extraout_r1,param_2,param_2 >> 0x1f);
  return 3;
}


