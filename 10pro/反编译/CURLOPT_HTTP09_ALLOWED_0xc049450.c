// CURLOPT_HTTP09_ALLOWED @ 0xc049450  (thumb)

int CURLOPT_HTTP09_ALLOWED(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = func_0x0c04cea4();
  if (iVar1 != 0) {
    if ((int)((uint)*(byte *)(param_1 + 6) << 0x1e) < 0) {
      return 1;
    }
    if ((int)((uint)*(byte *)(param_1 + 6) << 0x1f) < 0) {
      return 0;
    }
  }
  iVar1 = *(int *)(*param_1 + 8);
  if (iVar1 != 0) {
    iVar1 = iVar1 + 0xc;
  }
  iVar2 = FUN_0c0499bc(iVar1,param_1,1);
  if (iVar2 == 1) {
    for (piVar3 = *(int **)*param_1; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      if (piVar3[3] != 0) {
        param_1[3] = 0;
        (*(code *)piVar3[3])(piVar3,param_1);
        if ((int)((uint)*(byte *)(param_1 + 6) << 0x1f) < 0) {
          return 0;
        }
        break;
      }
    }
    iVar2 = FUN_0c0499bc(iVar1,param_1,0);
    if (iVar2 == 1) {
      iVar1 = func_0x0c04cf3c(*param_1);
      if (((iVar1 != 0) && (-1 < (int)((uint)*(byte *)(param_1 + 6) << 0x1d))) &&
         ((*(ushort *)(param_1 + 2) - 0x26 < 2 ||
          ((iVar2 = func_0x0c04ce3c(*param_1,0x4000), iVar2 != 0 &&
           ((0x1c < (*(ushort *)(param_1 + 2) - 0x13 & 0xffff) ||
            (-1 < (int)((0x161e27fdU >> (*(ushort *)(param_1 + 2) - 0x13 & 0xff)) << 0x1f))))))))) {
        *param_1 = iVar1;
        iVar1 = CURLOPT_HTTP09_ALLOWED(param_1);
        return iVar1;
      }
      return 1;
    }
  }
  return iVar2;
}


