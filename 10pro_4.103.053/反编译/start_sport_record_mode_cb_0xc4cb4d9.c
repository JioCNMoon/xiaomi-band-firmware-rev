// start_sport_record_mode_cb @ 0xc4cb4d9  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * start_sport_record_mode_cb(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  
  puVar2 = param_1 + -2;
  *puVar2 = 0x2cdb4014;
  *param_1 = 0x2cdb4060;
  func_0x0c4c0220();
  if (param_1[0x1e] != 0) {
    func_0x0ca57f88();
  }
  piVar6 = (int *)param_1[0x22];
  if (piVar6 != (int *)0x0) {
    uVar3 = (uint)*(ushort *)((int)piVar6 + 6);
    if (uVar3 == 0) {
      iVar1 = *piVar6;
    }
    else {
      uVar5 = 0;
      iVar1 = *piVar6;
      do {
        while (((int)(uint)*(ushort *)(iVar1 + uVar5 * 8) >> 0xc != 5 ||
               (piVar4 = *(int **)(iVar1 + uVar5 * 8 + 4), piVar4 == (int *)0x0))) {
          uVar5 = uVar5 + 1;
          if (uVar3 <= (uVar5 & 0xffff)) goto LAB_0c4cb3c4;
        }
        if (*piVar4 == 0) {
          func_0x0ca4ef40(3,0,_DAT_0c4cb4d0,_DAT_0c4cb4cc,0x60,_DAT_0c4cb4c4,_DAT_0c4cb4c8,
                          _DAT_0c4cb4c0,_DAT_0c4cb4bc);
          func_0x0ca3dfe4(_DAT_0c4cb4d4,0x60,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        iVar1 = *piVar4 + -1;
        *piVar4 = iVar1;
        if (iVar1 < 1) {
          func_0x0ca57f88(piVar4);
        }
        uVar3 = (uint)*(ushort *)((int)piVar6 + 6);
        uVar5 = uVar5 + 1;
        iVar1 = *piVar6;
      } while ((uVar5 & 0xffff) < uVar3);
    }
LAB_0c4cb3c4:
    func_0x0ca57f88(iVar1);
    func_0x0c9c1eac(piVar6,0xc);
  }
  piVar6 = (int *)param_1[0x1b];
  if ((piVar6 != (int *)0x0) && (iVar1 = piVar6[1], piVar6[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar6 + 8))(piVar6);
    func_0x0c9c1c5c(piVar6);
  }
  piVar6 = (int *)param_1[0x19];
  if ((piVar6 != (int *)0x0) && (iVar1 = piVar6[1], piVar6[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar6 + 8))(piVar6);
    func_0x0c9c1c5c(piVar6);
  }
  piVar6 = (int *)param_1[0x17];
  if ((piVar6 != (int *)0x0) && (iVar1 = piVar6[1], piVar6[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar6 + 8))(piVar6);
    func_0x0c9c1c5c(piVar6);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x13) << 0x1f) < 0) {
    func_0x0c9c1eac(param_1[0x15],param_1[0x13] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x10) << 0x1f) < 0) {
    func_0x0c9c1eac(param_1[0x12],param_1[0x10] & 0xfffffffe);
    func_0x0c4d45c0(puVar2);
    return puVar2;
  }
  func_0x0c4d45c0(puVar2);
  return puVar2;
}


