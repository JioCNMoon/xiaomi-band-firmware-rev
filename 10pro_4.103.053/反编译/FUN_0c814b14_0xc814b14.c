// FUN_0c814b14 @ 0xc814b14  (thumb)

undefined4 * FUN_0c814b14(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_0c814b88();
  *param_1 = 0x2cdeb730;
  param_1[1] = 0;
  piVar1 = (int *)FUN_0c9c1e5c(0x1c);
  if (piVar1 != (int *)0x0) {
    FUN_0c814a34();
  }
  iVar3 = *piVar1;
  param_1[1] = piVar1;
  (**(code **)(iVar3 + 8))(piVar1);
  uVar2 = FUN_0c9c1e90(500);
  param_1[3] = uVar2;
  uVar2 = FUN_0c9c1e90(2000);
  param_1[2] = uVar2;
  return param_1;
}


