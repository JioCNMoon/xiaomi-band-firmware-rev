// FUN_0c493db8 @ 0xc493db8  (thumb)

undefined4 *
FUN_0c493db8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  *param_1 = 0x2cdb0ad8;
  iVar2 = (uint)*(byte *)(param_1 + 0x42) << 0x1f;
  if (iVar2 < 0) {
    FUN_0c9c1eac(param_1[0x44],param_1[0x42] & 0xfffffffe,iVar2,(uint)*(byte *)(param_1 + 0x42),
                 param_4);
    bVar1 = *(byte *)(param_1 + 0x3d);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x3d);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0x3f],param_1[0x3d] & 0xfffffffe);
  }
  if (param_1[0x34] != 0) {
    piVar4 = (int *)param_1[0x33];
    piVar3 = *(int **)(param_1[0x32] + 4);
    *(int **)(*piVar4 + 4) = piVar3;
    *piVar3 = *piVar4;
    param_1[0x34] = 0;
    while (piVar4 != param_1 + 0x32) {
      piVar3 = (int *)piVar4[1];
      FUN_0c9c1eac(piVar4,0xc);
      piVar4 = piVar3;
    }
  }
  iVar2 = param_1[0x2f];
  if (iVar2 != 0) {
    param_1[0x30] = iVar2;
    FUN_0c9c1eac(iVar2,param_1[0x31] - iVar2);
  }
  FUN_0c447cf0(param_1);
  return param_1;
}


