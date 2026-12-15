// FUN_0c1b8058 @ 0xc1b8058  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19de02) */
/* WARNING: Removing unreachable block (ram,0x0c19de08) */
/* WARNING: Removing unreachable block (ram,0x0c19de10) */
/* WARNING: Removing unreachable block (ram,0x0c19de1a) */
/* WARNING: Removing unreachable block (ram,0x0c19de22) */
/* WARNING: Removing unreachable block (ram,0x0c19de2c) */
/* WARNING: Removing unreachable block (ram,0x0c19ddd2) */
/* WARNING: Removing unreachable block (ram,0x0c19de24) */
/* WARNING: Removing unreachable block (ram,0x0c19ddd8) */
/* WARNING: Removing unreachable block (ram,0x0c19ddde) */
/* WARNING: Removing unreachable block (ram,0x0c19ddec) */
/* WARNING: Removing unreachable block (ram,0x0c19ddf6) */
/* WARNING: Removing unreachable block (ram,0x0c19ddfc) */
/* WARNING: Removing unreachable block (ram,0x0c19de32) */
/* WARNING: Removing unreachable block (ram,0x0c19de3c) */
/* WARNING: Removing unreachable block (ram,0x0c19de3e) */
/* WARNING: Removing unreachable block (ram,0x0c19de46) */

int FUN_0c1b8058(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  FUN_0c1a01a4(param_1,2,0x2cbbdb94);
  FUN_0c19d650(param_1,1);
  FUN_0c19eef0(param_1,0,1,0,0);
  iVar1 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar1 == 0) {
    FUN_0c19d3c4(param_1,0xfffffffe);
    *param_3 = 0;
    return 0;
  }
  iVar1 = FUN_0c19d8b0(param_1,0xffffffff);
  if (iVar1 == 0) {
    FUN_0c19fbac(param_1,0x2cbbdbb0);
  }
  FUN_0c19d524(param_1,0xffffffff,5);
  FUN_0c19d3c4(param_1,0xfffffffe);
  piVar2 = (int *)(**(int **)(param_1 + 0x14) + 0x50);
  if (*(int **)(param_1 + 0xc) <= piVar2) {
    piVar2 = (int *)(*(int *)(param_1 + 0x10) + 0x38);
  }
  if ((*(byte *)(piVar2 + 2) & 0xf) != 4) {
    if ((*(byte *)(piVar2 + 2) & 0xf) != 3) {
      if (param_3 != (uint *)0x0) {
        *param_3 = 0;
      }
      return 0;
    }
    FUN_0c1ad308(param_1);
    if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
      FUN_0c1aa764(param_1);
    }
    piVar2 = (int *)(**(int **)(param_1 + 0x14) + 0x50);
    if (*(int **)(param_1 + 0xc) <= piVar2) {
      piVar2 = (int *)(*(int *)(param_1 + 0x10) + 0x38);
    }
  }
  if (param_3 != (uint *)0x0) {
    iVar1 = *piVar2;
    if (*(char *)(iVar1 + 4) == '\x04') {
      uVar3 = (uint)*(byte *)(iVar1 + 7);
    }
    else {
      uVar3 = *(uint *)(iVar1 + 0xc);
    }
    *param_3 = uVar3;
  }
  return *piVar2 + 0x10;
}


