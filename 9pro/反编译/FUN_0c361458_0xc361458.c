// FUN_0c361458 @ 0xc361458  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c361458(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  if (*(int *)(*(int *)(param_1 + 0x10) + 0xa4) == *(int *)(param_1 + 0x10) + 0xa0)
  goto LAB_0c3614e4;
  iVar5 = *(int *)(param_1 + 0xc);
  if (-1 < *(int *)(param_1 + 0x260) << 0x1d) {
    if (iVar5 == 0) {
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70d161,0x26e,0x2c70d1e5,0x2c70d1af,0x2c5e8ede,0x2c70d171);
      uVar2 = 0x26e;
      while( true ) {
        param_1 = FUN_0c064b8a(_FUN_0c361530,uVar2,0);
LAB_0c3614e4:
        iVar5 = FUN_0c09119a(param_1 + 0x234);
        if (iVar5 == 0) break;
        FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70d161,0x270,0x2c70d21f,0x2c70d1af,0x2c5e8ede,0x2c70d1f8);
        uVar2 = 0x270;
      }
    }
    else {
      piVar1 = (int *)(*(int *)(param_1 + 0x238) + 0xf0);
      iVar3 = *piVar1;
      *(int *)(param_1 + 0x268) = iVar3;
      *(int **)(param_1 + 0x26c) = piVar1;
      *(int *)(iVar3 + 4) = param_1 + 0x268;
      *(int *)(*(int *)(param_1 + 0x238) + 0xf0) = param_1 + 0x268;
      uVar4 = *(uint *)(param_1 + 0x260);
      *(int *)(param_1 + 0x264) = iVar5;
      if ((-1 < (int)(uVar4 << 0x1d)) &&
         (*(uint *)(param_1 + 0x260) = uVar4 | 4, (int)(uVar4 << 0x1c) < 0)) {
        *(int *)(*(int *)(param_1 + 0x238) + 4) = *(int *)(*(int *)(param_1 + 0x238) + 4) + 1;
      }
    }
  }
  return;
}


