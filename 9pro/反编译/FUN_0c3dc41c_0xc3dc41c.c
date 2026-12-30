// FUN_0c3dc41c @ 0xc3dc41c  (thumb)

int FUN_0c3dc41c(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = 0;
  uVar3 = (uint)(param_3 << 4) >> 0x1c;
  piVar1 = *(int **)(param_2 + uVar3 * 8 + 4);
  do {
    if (*(int *)(param_2 + uVar3 * 8) == iVar2) {
LAB_0c3dc43a:
      FUN_0c06b0e8(3,0x2c754eae,0x2c69dc67,0x2c75844e);
      return 0;
    }
    if (*piVar1 == param_3) {
      if (uVar3 == 3) {
        iVar2 = FUN_0c2e95b4(param_1,piVar1[1],0xc);
        if (iVar2 == 0) {
          FUN_0c06b0e8(3,0x2c754ecc,0x2c69dc67,0x2c75844e);
          return 0;
        }
        if (param_4 == (int *)0x0) {
          return iVar2;
        }
        *param_4 = piVar1[1];
        return iVar2;
      }
      goto LAB_0c3dc43a;
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 3;
  } while( true );
}


