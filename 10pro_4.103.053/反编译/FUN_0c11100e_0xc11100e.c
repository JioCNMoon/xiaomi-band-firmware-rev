// FUN_0c11100e @ 0xc11100e  (thumb)

int FUN_0c11100e(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  do {
    iVar1 = func_0x0c113a7c();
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
    iVar2 = FUN_0c111614(iVar1,param_1,1);
    if (iVar2 != 1) {
      return iVar2;
    }
    piVar3 = *(int **)*param_1;
    if (piVar3 != (int *)0x0) {
      iVar2 = piVar3[3];
      while (iVar2 == 0) {
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x0) goto LAB_0c111086;
        iVar2 = piVar3[3];
      }
      param_1[3] = 0;
      (*(code *)piVar3[3])(piVar3,param_1);
      if ((int)((uint)*(byte *)(param_1 + 6) << 0x1f) < 0) {
        return 0;
      }
    }
LAB_0c111086:
    iVar1 = FUN_0c111614(iVar1,param_1,0);
    if (iVar1 != 1) {
      return iVar1;
    }
    iVar1 = func_0x0c113aec(*param_1);
    if (iVar1 == 0) {
      return 1;
    }
    if ((int)((uint)*(byte *)(param_1 + 6) << 0x1d) < 0) {
      return 1;
    }
    if (1 < *(ushort *)(param_1 + 2) - 0x29) {
      iVar2 = func_0x0c113b6c(*param_1,0x4000);
      if (iVar2 == 0) {
        return 1;
      }
      if (((*(ushort *)(param_1 + 2) - 0x15 & 0xffff) < 0x1e) &&
         ((int)((0x2c3c4ff9U >> (*(ushort *)(param_1 + 2) - 0x15 & 0xff)) << 0x1f) < 0)) {
        return 1;
      }
    }
    *param_1 = iVar1;
  } while( true );
}


