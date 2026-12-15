// FUN_0c3307c0 @ 0xc3307c0  (thumb)

void FUN_0c3307c0(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  iVar1 = param_1[1];
  iVar5 = param_1[4];
  piVar4 = (int *)*param_1;
  while (iVar1 != 0) {
    iVar6 = *(int *)(iVar5 + 8);
    if (*piVar4 == 0) {
      uVar2 = *(uint *)(iVar5 + -4);
      if (uVar2 >> 0x10 == 0xdead) goto joined_r0x0c3307fa;
LAB_0c33081e:
      iVar1 = iVar1 + -1;
      param_1[1] = iVar1;
    }
    else {
      if (piVar4[6] != 0) {
        (**(code **)(*piVar4 + 0x10))();
        uVar2 = *(uint *)(iVar5 + -4);
        if (uVar2 >> 0x10 == 0xdead) goto joined_r0x0c3307fa;
LAB_0c33080e:
        if (*piVar4 != 0) {
          if (piVar4[6] == 0) {
            iVar1 = param_1[1];
            goto LAB_0c3308d0;
          }
          (**(code **)(*piVar4 + 0x18))();
        }
        iVar1 = param_1[1];
        goto LAB_0c33081e;
      }
      uVar2 = *(uint *)(iVar5 + -4);
      if (uVar2 >> 0x10 == 0xdead) {
joined_r0x0c3307fa:
        if ((uVar2 & 0xffff) == 0xffff) {
          if (piVar4[3] != 0) {
            iVar1 = piVar4[2];
            bVar7 = iVar5 + -0xc == iVar1;
            if (bVar7) {
              iVar1 = *(int *)(iVar5 + -0xc);
            }
            if (bVar7) {
              piVar4[2] = iVar1;
            }
            if (*(undefined4 **)(iVar5 + -8) != (undefined4 *)0x0) {
              **(undefined4 **)(iVar5 + -8) = *(undefined4 *)(iVar5 + -0xc);
            }
            if (*(int *)(iVar5 + -0xc) != 0) {
              *(undefined4 *)(*(int *)(iVar5 + -0xc) + 4) = *(undefined4 *)(iVar5 + -8);
            }
            piVar4[3] = piVar4[3] + -1;
            (**(code **)(piVar4[1] + 8))();
          }
        }
        else {
          *(int *)(iVar5 + -4) = piVar4[(uVar2 & 0xf) + 8];
          piVar4[(uVar2 & 0xf) + 8] = iVar5 + -4;
        }
        goto LAB_0c33080e;
      }
LAB_0c3308d0:
      iVar1 = iVar1 + -1;
      param_1[1] = iVar1;
    }
    if (iVar1 == 0) break;
    iVar5 = *(int *)(iVar6 + 8);
    FUN_0c32f690(piVar4,iVar6);
    iVar1 = param_1[1];
    param_1[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) break;
    iVar6 = *(int *)(iVar5 + 8);
    FUN_0c32f690(piVar4,iVar5);
    iVar1 = param_1[1];
    param_1[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) break;
    iVar5 = *(int *)(iVar6 + 8);
    FUN_0c32f690(piVar4,iVar6);
    iVar1 = param_1[1] + -1;
    param_1[1] = iVar1;
  }
  FUN_0c32fbc0(piVar4,param_1[3]);
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if ((*piVar4 == 0) || (piVar4[6] == 0)) {
    if (piVar4[3] == 0) {
      return;
    }
  }
  else {
    (**(code **)(*piVar4 + 0x10))();
    if (piVar4[3] == 0) goto LAB_0c32fc10;
  }
  puVar3 = (undefined4 *)piVar4[2];
  bVar7 = puVar3 == param_1 + -2;
  if (bVar7) {
    puVar3 = (undefined4 *)param_1[-2];
  }
  if (bVar7) {
    piVar4[2] = (int)puVar3;
  }
  if ((undefined4 *)param_1[-1] != (undefined4 *)0x0) {
    *(undefined4 *)param_1[-1] = param_1[-2];
  }
  if (param_1[-2] != 0) {
    *(undefined4 *)(param_1[-2] + 4) = param_1[-1];
  }
  piVar4[3] = piVar4[3] + -1;
  (**(code **)(piVar4[1] + 8))();
LAB_0c32fc10:
  if ((*piVar4 != 0) && (piVar4[6] != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c32fc20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar4 + 0x18))();
    return;
  }
  return;
}


