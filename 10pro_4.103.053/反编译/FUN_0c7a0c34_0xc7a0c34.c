// FUN_0c7a0c34 @ 0xc7a0c34  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7a0b52) */
/* WARNING: Removing unreachable block (ram,0x0c7a047e) */
/* WARNING: Removing unreachable block (ram,0x0c7a04ac) */
/* WARNING: Removing unreachable block (ram,0x0c7a0484) */
/* WARNING: Removing unreachable block (ram,0x0c7a0494) */

void FUN_0c7a0c34(int *param_1,int param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  uint unaff_r4;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uStack_2c;
  int *piStack_28;
  uint uStack_24;
  uint uStack_20;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4,0x2cde2fa0);
  }
  else if (param_2 == 7) {
    puVar3 = (undefined4 *)FUN_0c7981ec(7);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2f78);
    }
    else if (param_3 == 2) {
      *puVar3 = 0x168;
      puVar3[1] = 0x4b0;
      puVar3[3] = 600;
    }
    else {
      *puVar3 = 0xb4;
      puVar3[1] = 600;
      puVar3[3] = 0x14a;
    }
    piVar5 = param_1 + 2;
    piVar6 = (int *)((int)piVar5 + *param_1 * 0x12);
    if (*param_1 * 0x12 != 0) {
      do {
        if (*piVar5 == 7) {
          iVar4 = FUN_0c7981ec();
          if (iVar4 == 0) {
            FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
            uVar8 = 0;
          }
          else {
            uVar8 = *(uint *)(iVar4 + 0xc);
          }
          uVar9 = *(uint *)((int)piVar5 + 6);
          if (((*(uint *)((int)piVar5 + 6) == 0) && (uVar9 = uVar8, *piVar5 == 10)) &&
             (uVar8 = FUN_0c5f480c(), uVar8 != 0)) {
            uVar9 = uVar8;
          }
          piStack_28 = (int *)0x7;
          uStack_2c = param_3;
          uStack_24 = uVar9;
          FUN_0ca4ef40(6,0,0x2cc98cd0,0x2cc966e4,0x2cde2fa0);
          if (param_1 == (int *)0x0) {
            FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4,0x2cde2ea8);
            return;
          }
          uVar10 = 7;
          uVar8 = param_3;
          uVar11 = uVar9;
          uStack_24 = unaff_r4;
          FUN_0ca4ef40(6,0,0x2cc98c6c,0x2cc966e4,0x2cde2ea8,param_3,7,uVar9);
          piVar7 = param_1 + 2;
          piVar5 = (int *)((int)piVar7 + *param_1 * 0x12);
          piVar6 = piVar7;
          if ((*param_1 * 9 & 0x7fffffffU) == 0) {
            return;
          }
          goto LAB_0c7a0b48;
        }
        piVar5 = (int *)((int)piVar5 + 0x12);
      } while (piVar5 != piVar6);
    }
  }
  return;
  while (piVar6 = (int *)((int)piVar6 + 0x12), piVar6 != piVar5) {
LAB_0c7a0b48:
    if (*piVar6 == 7) {
      uStack_2c = FUN_0c7981ec(7);
      if (uStack_2c == 0) {
        FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc,uVar8,uVar10,uVar11);
        uVar8 = uStack_2c;
      }
      else {
        uVar8 = *(uint *)(uStack_2c + 0xc);
      }
      uVar2 = *(uint *)((int)piVar6 + 6);
      if (((*(uint *)((int)piVar6 + 6) == 0) && (uVar2 = uVar8, *piVar6 == 10)) &&
         (uStack_2c = uVar8, uVar2 = FUN_0c5f480c(), uVar2 == 0)) {
        uVar2 = uStack_2c;
      }
      if (uVar9 == uVar2) {
        FUN_0ca4ef40(6,0,0x2cc98ca4,0x2cc966e4,0x2cde2ea8,7,uVar10,uVar11);
        return;
      }
      piVar5 = (int *)((int)piVar7 + *param_1 * 0x12);
      if ((*param_1 * 9 & 0x7fffffffU) == 0) {
        return;
      }
      break;
    }
  }
  while (*piVar7 != 7) {
    piVar7 = (int *)((int)piVar7 + 0x12);
    if (piVar5 == piVar7) {
      return;
    }
  }
  *(uint *)((int)piVar7 + 6) = uVar9;
  cVar1 = FUN_0c7a0850(piVar7);
  FUN_0c79ebe8(param_3,7,'\x02' - cVar1,uVar9);
  uStack_20 = uStack_24;
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4,0x2cde2d3c);
    return;
  }
  piVar6 = (int *)FUN_0c7a3720();
  iVar4 = *param_1 * 0x12 + 8;
  *(undefined1 *)(param_1 + 1) = 1;
  if (param_3 == 0xd0) {
    FUN_0c79e5b0(param_1);
    FUN_0c79c2e8(0xd0,param_1,iVar4);
  }
  else {
    FUN_0c79c2e8(param_3 & 0xffff,param_1,iVar4);
  }
  uStack_2c = 2;
  uStack_24 = uStack_24 & 0xffffff00;
  if (((iRam20111538 != 0) && (piVar6 != (int *)0x0)) && (*piVar6 != 0)) {
    piStack_28 = piVar7;
    FUN_0ca4ef40(6,0,0x2cc98b68,0x2cc966e4,0x2cde2d3c);
    (*(code *)*piVar6)(&uStack_2c);
    return;
  }
  return;
}


