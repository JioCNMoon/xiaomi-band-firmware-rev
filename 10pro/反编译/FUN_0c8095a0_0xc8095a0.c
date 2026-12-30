// FUN_0c8095a0 @ 0xc8095a0  (thumb)

undefined4 * FUN_0c8095a0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 extraout_r1;
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  
  piVar1 = (int *)param_1[10];
  *param_1 = 0x2cda7a18;
  for (; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    FUN_0c7d63f8(param_1[3],param_2,piVar1[6],piVar1[7]);
    param_2 = extraout_r1;
  }
  uVar3 = FUN_0c7d62a8(param_1[4],param_1[5]);
  if ((int)uVar3 == 0) {
    FUN_0c7d63f8(param_1[3],(int)((ulonglong)uVar3 >> 0x20),param_1[4],param_1[5]);
    uVar3 = FUN_0c7d62a8(param_1[6],param_1[7]);
  }
  else {
    uVar3 = FUN_0c7d62a8(param_1[6],param_1[7]);
  }
  if ((int)uVar3 == 0) {
    FUN_0c7d63f8(param_1[3],(int)((ulonglong)uVar3 >> 0x20),param_1[6],param_1[7]);
  }
  piVar1 = (int *)param_1[10];
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    FUN_0c688864(piVar1,0x20);
    piVar1 = (int *)iVar2;
  }
  iVar2 = param_1[8];
  param_1[8] = 0;
  if (iVar2 != 0) {
    FUN_0c688864(iVar2,param_1[9] << 2);
  }
  *param_1 = 0x2cda6a18;
  if (((int *)param_1[2] != (int *)0x0) && (iVar2 = param_1[1], iVar2 != 0)) {
    *(int *)param_1[2] = iVar2;
    *(undefined4 *)(iVar2 + 4) = param_1[2];
  }
  return param_1;
}


