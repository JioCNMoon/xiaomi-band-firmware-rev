// FUN_0c7a0d50 @ 0xc7a0d50  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7a047e) */
/* WARNING: Removing unreachable block (ram,0x0c7a04ac) */
/* WARNING: Removing unreachable block (ram,0x0c7a0484) */
/* WARNING: Removing unreachable block (ram,0x0c7a0494) */
/* WARNING: Removing unreachable block (ram,0x0c7a0b52) */

void FUN_0c7a0d50(uint param_1,int *param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint unaff_r4;
  int *piVar8;
  uint uVar9;
  int iStack_2c;
  int *piStack_28;
  uint uStack_24;
  
  if (param_2 == (int *)0x0) {
    piStack_28 = (int *)0x2cde2ec0;
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4);
    return;
  }
  piVar7 = param_2 + 2;
  piVar8 = (int *)((int)piVar7 + *param_2 * 0x12);
  piVar2 = piVar7;
  if (*param_2 * 0x12 != 0) {
    do {
      if (*piVar2 == 0x20) {
        iVar4 = FUN_0c7981ec();
        if (iVar4 == 0) {
          piStack_28 = (int *)0x2cde2cdc;
          FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(iVar4 + 0xc);
        }
        iVar5 = *(int *)((int)piVar2 + 6);
        if (((*(int *)((int)piVar2 + 6) == 0) && (iVar5 = iVar4, *piVar2 == 10)) &&
           (iVar5 = FUN_0c5f480c(), iVar5 == 0)) {
          iVar5 = iVar4;
        }
        if (param_3 == iVar5) {
          piStack_28 = (int *)0x2cde2ec0;
          FUN_0ca4ef40(6,0,0x2cc98d08,0x2cc966e4);
          return;
        }
        piVar8 = (int *)((int)piVar7 + *param_2 * 0x12);
        if ((*param_2 * 9 & 0x7fffffffU) == 0) {
          return;
        }
        break;
      }
      piVar2 = (int *)((int)piVar2 + 0x12);
    } while (piVar2 != piVar8);
    do {
      iVar4 = *piVar7;
      if (iVar4 == 0x20) {
        *(short *)((int)piVar7 + 0xe) = (short)param_3;
        if (param_2 == (int *)0x0) {
          FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4,0x2cde2ea8);
          return;
        }
        uVar9 = param_1;
        iVar5 = param_3;
        uStack_24 = unaff_r4;
        FUN_0ca4ef40(6,0,0x2cc98c6c,0x2cc966e4,0x2cde2ea8,param_1,0x20,param_3);
        piVar8 = param_2 + 2;
        piVar7 = (int *)((int)piVar8 + *param_2 * 0x12);
        piVar2 = piVar8;
        if ((*param_2 * 9 & 0x7fffffffU) == 0) {
          return;
        }
        goto LAB_0c7a0b48;
      }
      piVar7 = (int *)((int)piVar7 + 0x12);
    } while (piVar8 != piVar7);
  }
  return;
  while (piVar2 = (int *)((int)piVar2 + 0x12), piVar2 != piVar7) {
LAB_0c7a0b48:
    if (*piVar2 == 0x20) {
      iStack_2c = FUN_0c7981ec(0x20);
      if (iStack_2c == 0) {
        FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc,uVar9,iVar4,iVar5);
        iVar6 = iStack_2c;
      }
      else {
        iVar6 = *(int *)(iStack_2c + 0xc);
      }
      iVar3 = *(int *)((int)piVar2 + 6);
      if (((*(int *)((int)piVar2 + 6) == 0) && (iVar3 = iVar6, *piVar2 == 10)) &&
         (iStack_2c = iVar6, iVar3 = FUN_0c5f480c(), iVar3 == 0)) {
        iVar3 = iStack_2c;
      }
      if (param_3 == iVar3) {
        FUN_0ca4ef40(6,0,0x2cc98ca4,0x2cc966e4,0x2cde2ea8,0x20,iVar4,iVar5);
        return;
      }
      piVar7 = (int *)((int)piVar8 + *param_2 * 0x12);
      if ((*param_2 * 9 & 0x7fffffffU) == 0) {
        return;
      }
      break;
    }
  }
  while (*piVar8 != 0x20) {
    piVar8 = (int *)((int)piVar8 + 0x12);
    if (piVar7 == piVar8) {
      return;
    }
  }
  *(int *)((int)piVar8 + 6) = param_3;
  cVar1 = FUN_0c7a0850(piVar8);
  FUN_0c79ebe8(param_1,0x20,'\x02' - cVar1,param_3);
  if (param_2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4,0x2cde2d3c);
    return;
  }
  piVar2 = (int *)FUN_0c7a3720();
  iVar4 = *param_2 * 0x12 + 8;
  *(undefined1 *)(param_2 + 1) = 1;
  if (param_1 == 0xd0) {
    FUN_0c79e5b0(param_2);
    FUN_0c79c2e8(0xd0,param_2,iVar4);
  }
  else {
    FUN_0c79c2e8(param_1 & 0xffff,param_2,iVar4);
  }
  iStack_2c = 2;
  uStack_24 = uStack_24 & 0xffffff00;
  if (((iRam20111538 != 0) && (piVar2 != (int *)0x0)) && (*piVar2 != 0)) {
    piStack_28 = piVar8;
    FUN_0ca4ef40(6,0,0x2cc98b68,0x2cc966e4,0x2cde2d3c);
    (*(code *)*piVar2)(&iStack_2c);
    return;
  }
  return;
}


