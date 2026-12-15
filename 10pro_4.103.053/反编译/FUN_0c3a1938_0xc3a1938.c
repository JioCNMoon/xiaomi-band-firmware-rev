// FUN_0c3a1938 @ 0xc3a1938  (thumb)

undefined4 * FUN_0c3a1938(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = param_1[5];
  *param_1 = 0x2cda460c;
  if (iVar1 == -1) {
    piVar3 = (int *)param_1[6];
    if (piVar3 != (int *)0x0) {
      if (*(code **)(*piVar3 + 4) == (code *)0xc3a16c5) {
        FUN_0c9c1eac(piVar3,8);
      }
      else {
        (**(code **)(*piVar3 + 4))();
      }
    }
  }
  else if ((iVar1 != 0) && (*(code **)(iVar1 + 4) != (code *)0x0)) {
    (**(code **)(iVar1 + 4))();
  }
  iVar1 = param_1[2];
  if (iVar1 != 0) {
    *(int *)param_1[3] = iVar1;
    *(undefined4 *)(iVar1 + 4) = param_1[3];
    param_1[2] = 0;
    param_1[3] = 0;
  }
  iVar1 = param_1[8];
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0xc) != 0) {
      piVar3 = *(int **)(iVar1 + 8);
      piVar2 = *(int **)(*(int *)(iVar1 + 4) + 4);
      *(int **)(*piVar3 + 4) = piVar2;
      *piVar2 = *piVar3;
      *(undefined4 *)(iVar1 + 0xc) = 0;
      while (piVar3 != (int *)(iVar1 + 4)) {
        piVar2 = (int *)piVar3[1];
        FUN_0c9c1eac(piVar3,0xc);
        piVar3 = piVar2;
      }
    }
    FUN_0c9c1eac(iVar1,0x14);
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 10) << 0x1f)) {
    FUN_0c3a3c54(param_1);
    return param_1;
  }
  FUN_0c9c1eac(param_1[0xc],param_1[10] & 0xfffffffe);
  FUN_0c3a3c54(param_1);
  return param_1;
}


