// FUN_0c398ccc @ 0xc398ccc  (thumb)

undefined4 * FUN_0c398ccc(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puStack_24;
  
  iVar7 = param_1[1];
  *param_1 = 0x2c745650;
  puStack_24 = param_1;
  piVar2 = (int *)FUN_0c3a09fc(iVar7 + 0x38,&puStack_24);
  if (piVar2 == (int *)0x0) goto LAB_0c398d6c;
  uVar6 = *(uint *)(iVar7 + 0x3c);
  uVar5 = piVar2[1];
  uVar8 = uVar6 - 1;
  uVar9 = uVar6 & uVar8;
  if (uVar9 == 0) {
    uVar5 = uVar5 & uVar8;
  }
  else if (uVar6 <= uVar5) {
    uVar5 = uVar5 - uVar6 * (uVar5 / uVar6);
  }
  piVar1 = *(int **)(*(int *)(iVar7 + 0x38) + uVar5 * 4);
  do {
    piVar3 = piVar1;
    piVar1 = (int *)*piVar3;
  } while (piVar2 != (int *)*piVar3);
  if (piVar3 == (int *)(iVar7 + 0x40)) {
LAB_0c398d26:
    if (*piVar2 != 0) {
      uVar4 = *(uint *)(*piVar2 + 4);
      if (uVar9 == 0) {
        uVar4 = uVar4 & uVar8;
      }
      else if (uVar6 <= uVar4) {
        uVar4 = uVar4 - uVar6 * (uVar4 / uVar6);
      }
      if (uVar5 == uVar4) goto LAB_0c398d3e;
    }
    *(undefined4 *)(*(int *)(iVar7 + 0x38) + uVar5 * 4) = 0;
  }
  else {
    uVar4 = piVar3[1];
    if (uVar9 == 0) {
      uVar4 = uVar4 & uVar8;
    }
    else if (uVar6 <= uVar4) {
      uVar4 = uVar4 - uVar6 * (uVar4 / uVar6);
    }
    if (uVar5 != uVar4) goto LAB_0c398d26;
  }
LAB_0c398d3e:
  if (*piVar2 != 0) {
    uVar4 = *(uint *)(*piVar2 + 4);
    if (uVar9 == 0) {
      uVar4 = uVar4 & uVar8;
    }
    else if (uVar6 <= uVar4) {
      uVar4 = uVar4 - uVar6 * (uVar4 / uVar6);
    }
    if (uVar5 != uVar4) {
      *(int **)(*(int *)(iVar7 + 0x38) + uVar4 * 4) = piVar3;
    }
  }
  *piVar3 = *piVar2;
  *piVar2 = 0;
  *(int *)(iVar7 + 0x44) = *(int *)(iVar7 + 0x44) + -1;
  FUN_0c4908d4(piVar2,0xc);
LAB_0c398d6c:
  FUN_0c38a1f4(param_1);
  return param_1;
}


