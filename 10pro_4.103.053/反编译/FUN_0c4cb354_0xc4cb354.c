// FUN_0c4cb354 @ 0xc4cb354  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 * FUN_0c4cb354(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  
  *param_1 = 0x2cdb4014;
  param_1[2] = 0x2cdb4060;
  FUN_0c4c0220();
  if (param_1[0x20] != 0) {
    FUN_0ca57f88();
  }
  piVar5 = (int *)param_1[0x24];
  if (piVar5 != (int *)0x0) {
    uVar2 = (uint)*(ushort *)((int)piVar5 + 6);
    if (uVar2 == 0) {
      iVar1 = *piVar5;
    }
    else {
      uVar4 = 0;
      iVar1 = *piVar5;
      do {
        while (((int)(uint)*(ushort *)(iVar1 + uVar4 * 8) >> 0xc != 5 ||
               (piVar3 = *(int **)(iVar1 + uVar4 * 8 + 4), piVar3 == (int *)0x0))) {
          uVar4 = uVar4 + 1;
          if (uVar2 <= (uVar4 & 0xffff)) goto LAB_0c4cb3c4;
        }
        if (*piVar3 == 0) {
          FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f4c0,0x60,0x2cc1f508,0x2cc1f4dc,0x2cd054b0,0x2cc1f4c8);
          FUN_0ca3dfe4(0x2cc1f544,0x60,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        iVar1 = *piVar3 + -1;
        *piVar3 = iVar1;
        if (iVar1 < 1) {
          FUN_0ca57f88(piVar3);
        }
        uVar2 = (uint)*(ushort *)((int)piVar5 + 6);
        uVar4 = uVar4 + 1;
        iVar1 = *piVar5;
      } while ((uVar4 & 0xffff) < uVar2);
    }
LAB_0c4cb3c4:
    FUN_0ca57f88(iVar1);
    FUN_0c9c1eac(piVar5,0xc);
  }
  piVar5 = (int *)param_1[0x1d];
  if ((piVar5 != (int *)0x0) && (iVar1 = piVar5[1], piVar5[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar5 + 8))(piVar5);
    FUN_0c9c1c5c(piVar5);
  }
  piVar5 = (int *)param_1[0x1b];
  if ((piVar5 != (int *)0x0) && (iVar1 = piVar5[1], piVar5[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar5 + 8))(piVar5);
    FUN_0c9c1c5c(piVar5);
  }
  piVar5 = (int *)param_1[0x19];
  if ((piVar5 != (int *)0x0) && (iVar1 = piVar5[1], piVar5[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar5 + 8))(piVar5);
    FUN_0c9c1c5c(piVar5);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x15) << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0x17],param_1[0x15] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x12) << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0x14],param_1[0x12] & 0xfffffffe);
    FUN_0c4d45c0(param_1);
    return param_1;
  }
  FUN_0c4d45c0(param_1);
  return param_1;
}


