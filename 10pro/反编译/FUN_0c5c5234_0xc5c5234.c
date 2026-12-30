// FUN_0c5c5234 @ 0xc5c5234  (thumb)

undefined4 * FUN_0c5c5234(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_0c5c52a8();
  *param_1 = 0x2cd409c8;
  param_1[1] = 0;
  piVar1 = (int *)FUN_0c689664(0x1c);
  if (piVar1 != (int *)0x0) {
    FUN_0c5c5154();
  }
  iVar3 = *piVar1;
  param_1[1] = piVar1;
  (**(code **)(iVar3 + 8))(piVar1);
  uVar2 = FUN_0c6896b4(500);
  param_1[3] = uVar2;
  uVar2 = FUN_0c6896b4(2000);
  param_1[2] = uVar2;
  return param_1;
}


