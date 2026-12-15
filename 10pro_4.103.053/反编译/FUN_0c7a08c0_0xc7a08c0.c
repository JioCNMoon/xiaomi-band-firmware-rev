// FUN_0c7a08c0 @ 0xc7a08c0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7a047e) */
/* WARNING: Removing unreachable block (ram,0x0c7a04ac) */
/* WARNING: Removing unreachable block (ram,0x0c7a0484) */
/* WARNING: Removing unreachable block (ram,0x0c7a0494) */

void FUN_0c7a08c0(uint param_1,int *param_2,uint param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uStack_2c;
  uint *puStack_28;
  
  if (param_2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4,0x2cde2f60);
  }
  else {
    uVar5 = param_1;
    uVar9 = param_3;
    iVar6 = param_4;
    FUN_0ca4ef40(6,0,0x2cc98bd4,0x2cc966e4,0x2cde2f60,param_1,param_3,param_4);
    puVar8 = (uint *)(param_2 + 2);
    puVar3 = (uint *)((int)puVar8 + *param_2 * 0x12);
    puVar4 = puVar8;
    if ((*param_2 * 9 & 0x7fffffffU) != 0) {
      do {
        puVar7 = puVar8;
        if (param_3 == *puVar4) {
          iVar2 = FUN_0c7a0850();
          if (iVar2 == param_4) {
            FUN_0ca4ef40(6,0,0x2cc98c08,0x2cc966e4,0x2cde2f60,param_3,uVar9,iVar6);
            return;
          }
          puVar3 = (uint *)((int)puVar8 + *param_2 * 0x12);
          if ((*param_2 * 9 & 0x7fffffffU) == 0) {
            return;
          }
          break;
        }
        puVar4 = (uint *)((int)puVar4 + 0x12);
      } while (puVar4 != puVar3);
      do {
        if (param_3 == *puVar7) {
          *(char *)((int)puVar7 + 5) = (char)(2U - param_4);
          iVar2 = FUN_0c7984a8(3,param_3);
          if (iVar2 != 0) {
            if (param_3 == 0xb) {
              iVar2 = *param_2;
              if (param_4 == 0) {
                uVar5 = 0xc;
                goto LAB_0c7a0a08;
              }
              if (iVar2 * 0x12 == 0) goto LAB_0c7a0ac8;
              puVar3 = (uint *)(iVar2 * 0x12 + (int)puVar8);
              puVar4 = puVar8;
              goto LAB_0c7a0a6e;
            }
            if (param_3 - 0xc < 2) {
              if ((param_4 == 0) ||
                 (puVar4 = (uint *)((int)puVar8 + *param_2 * 0x12),
                 (*param_2 * 9 & 0x7fffffffU) == 0)) goto LAB_0c7a0996;
              goto LAB_0c7a09e2;
            }
          }
          if (param_3 < 0x54) goto LAB_0c7a0996;
          iVar2 = 0;
          goto FUN_0c7a03fc;
        }
        puVar7 = (uint *)((int)puVar7 + 0x12);
      } while (puVar7 != puVar3);
    }
  }
  return;
LAB_0c7a0a08:
  puVar4 = puVar8;
  if ((iVar2 * 9 & 0x7fffffffU) == 0) goto LAB_0c7a0996;
  do {
    if (*puVar4 == uVar5) {
      uStack_2c = uVar5;
      uVar5 = FUN_0c7a0850(puVar4);
      *(char *)((int)puVar4 + 5) = (char)((uVar5 ^ 1) << 1);
      uVar5 = uStack_2c;
      break;
    }
    puVar4 = (uint *)((int)puVar4 + 0x12);
  } while (puVar4 != (uint *)((int)puVar8 + iVar2 * 0x12));
  if (uVar5 != 0xc) goto LAB_0c7a0996;
  uVar5 = 0xd;
  iVar2 = *param_2;
  goto LAB_0c7a0a08;
  while (puVar4 = (uint *)((int)puVar4 + 0x12), puVar4 != puVar3) {
LAB_0c7a0a6e:
    if (*puVar4 == 0xc) goto LAB_0c7a0a80;
  }
  puVar4 = (uint *)0x0;
LAB_0c7a0a80:
  do {
    if (*puVar8 == 0xd) {
      if (puVar4 == (uint *)0x0) goto LAB_0c7a09ea;
      iVar6 = FUN_0c7a0850(puVar4);
      if ((iVar6 != 0) || (iVar6 = FUN_0c7a0850(puVar8), iVar6 != 0)) goto LAB_0c7a0996;
      if ((*(char *)((int)puVar8 + 5) != '\0') || (*(char *)((int)puVar4 + 5) == '\0'))
      goto LAB_0c7a0ab4;
      goto LAB_0c7a09ea;
    }
    puVar8 = (uint *)((int)puVar8 + 0x12);
  } while (puVar8 != puVar3);
  if (puVar4 == (uint *)0x0) {
LAB_0c7a0ac8:
    FUN_0ca4ef40(3,0,0x2cc98c34,0x2cc966e4,0x2cde2f40,uVar5,uVar9,iVar6);
  }
  else {
LAB_0c7a0ab4:
    *(undefined1 *)((int)puVar4 + 5) = 1;
  }
  goto LAB_0c7a0996;
LAB_0c7a09ea:
  *(undefined1 *)((int)puVar8 + 5) = 1;
  goto LAB_0c7a0996;
  while (puVar8 = (uint *)((int)puVar8 + 0x12), puVar8 != puVar4) {
LAB_0c7a09e2:
    if (*puVar8 == 0xb) goto LAB_0c7a09ea;
  }
LAB_0c7a0996:
  iVar6 = FUN_0c7981ec(param_3);
  if (iVar6 == 0) {
    FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(iVar6 + 0xc);
  }
  iVar2 = *(int *)((int)puVar7 + 6);
  if (((*(int *)((int)puVar7 + 6) == 0) && (iVar2 = iVar6, *puVar7 == 10)) &&
     (iVar6 = FUN_0c5f480c(), iVar6 != 0)) {
    iVar2 = iVar6;
  }
FUN_0c7a03fc:
  FUN_0c79ebe8(param_1,param_3,2U - param_4 & 0xff,iVar2);
  if (param_2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4,0x2cde2d3c);
    return;
  }
  piVar1 = (int *)FUN_0c7a3720();
  iVar6 = *param_2 * 0x12 + 8;
  *(undefined1 *)(param_2 + 1) = 1;
  if (param_1 == 0xd0) {
    FUN_0c79e5b0(param_2);
    FUN_0c79c2e8(0xd0,param_2,iVar6);
  }
  else {
    FUN_0c79c2e8(param_1 & 0xffff,param_2,iVar6);
  }
  uStack_2c = 2;
  if (((iRam20111538 != 0) && (piVar1 != (int *)0x0)) && (*piVar1 != 0)) {
    puStack_28 = puVar7;
    FUN_0ca4ef40(6,0,0x2cc98b68,0x2cc966e4,0x2cde2d3c);
    (*(code *)*piVar1)(&uStack_2c);
    return;
  }
  return;
}


