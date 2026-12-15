// FUN_0ca2c8ac @ 0xca2c8ac  (thumb)

void FUN_0ca2c8ac(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = FUN_0ca28594(param_1 + 0x54,2,1);
  piVar4 = *(int **)(param_1 + 0x10);
  do {
    if (piVar4 == (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      if (*(int *)(param_1 + 0x18) == 0 && *(int *)(param_1 + 0x1c) == 0) {
        if (*(int *)(param_1 + 0x44) != 0) {
          FUN_0ca61708(param_1 + 0x44);
          *(undefined4 *)(param_1 + 0x44) = 0;
        }
        return;
      }
LAB_0ca2c928:
      FUN_0ca6bff0(param_1 + 0x20);
      return;
    }
    iVar3 = *piVar4;
    if (piVar4[1] << 0x1d < 0) {
      FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
      goto LAB_0ca2c928;
    }
    if (iVar3 < 0) {
LAB_0ca2c8ee:
      iVar1 = FUN_0ca67ffc(piVar4);
      piVar4 = (int *)piVar4[4];
    }
    else {
      if (iVar3 != 0x7fffffff) {
        ExclusiveAccess(piVar4);
        iVar2 = *piVar4;
        if (iVar2 == iVar3) {
          *piVar4 = iVar3 + 1;
          iVar1 = 0;
        }
        if (iVar2 != iVar3 || iVar1 != 0) goto LAB_0ca2c8ee;
      }
      piVar4 = (int *)piVar4[4];
    }
  } while( true );
}


