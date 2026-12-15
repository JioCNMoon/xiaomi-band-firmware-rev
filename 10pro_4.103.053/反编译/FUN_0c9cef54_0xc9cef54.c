// FUN_0c9cef54 @ 0xc9cef54  (thumb)

void FUN_0c9cef54(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  if ((param_1 == (int *)0x0) || (param_2 == (undefined4 *)0x0)) {
    return;
  }
  piVar5 = param_2 + -1;
  uVar1 = FUN_0c9cee50();
  FUN_0c9cea44(param_1,piVar5);
  if ((param_2[-1] & 1) != 0) {
    func_0x0cbbadf0(0,0x2ce1523f,piVar5);
    FUN_0ca3dfe4(0x2ce1d96f,0x22e,0x2ce15701);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((uint)param_2[-1] < 4) {
    func_0x0cbbadf0(0,0x2ce1523f,piVar5);
    FUN_0ca3dfe4(0x2ce1d96f,0x22f,0x2ce15701);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (piVar5 == param_1 + 5) {
    func_0x0cbbadf0(0,0x2ce1523f,piVar5);
    FUN_0ca3dfe4(0x2ce1d96f,0x230,0x2ce15701);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  piVar2 = (int *)FUN_0c9cea10(piVar5);
  iVar3 = FUN_0c9ceacc(param_1,piVar5);
  piVar6 = *(int **)(iVar3 + 4);
  if ((piVar6 != (int *)0x0) && (piVar6 <= piVar5)) {
    func_0x0cbbadf0(0,0x2ce1523f,iVar3 + 4);
    FUN_0ca3dfe4(0x2ce1d96f,0x237,0x2ce15701);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  *param_2 = piVar6;
  *(int **)(iVar3 + 4) = piVar5;
  param_2[-1] = param_2[-1] | 1;
  iVar4 = FUN_0c9cea00(piVar5);
  param_1[2] = param_1[2] + iVar4;
  piVar6 = (int *)FUN_0c9cea10(iVar3);
  if (piVar5 == piVar6) {
    piVar5 = (int *)FUN_0c9cecbc(param_1,iVar3,piVar5);
  }
  if (*piVar2 << 0x1f < 0) {
    FUN_0c9cecbc(param_1,piVar5,piVar2);
  }
  if (*param_1 != 0) {
    (*(code *)0x2a2e0b)(uVar1);
    return;
  }
  return;
}


