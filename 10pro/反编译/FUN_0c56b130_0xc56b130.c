// FUN_0c56b130 @ 0xc56b130  (thumb)

undefined4 * FUN_0c56b130(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)FUN_0c5692c8();
  if (param_2 == 0) {
    uVar2 = puVar1[1];
    *param_1 = *puVar1;
    param_1[1] = uVar2;
    return param_1;
  }
  if (param_2 == 1) {
    uVar2 = puVar1[3];
    *param_1 = puVar1[2];
    param_1[1] = uVar2;
    return param_1;
  }
  if (param_2 == 2) {
    uVar2 = puVar1[4];
    uVar3 = puVar1[5];
  }
  else {
    uVar2 = puVar1[6];
    uVar3 = puVar1[7];
  }
  *param_1 = uVar2;
  param_1[1] = uVar3;
  return param_1;
}


