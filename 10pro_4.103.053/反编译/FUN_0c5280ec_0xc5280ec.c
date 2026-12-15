// FUN_0c5280ec @ 0xc5280ec  (thumb)

void FUN_0c5280ec(int *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r5;
  uint uVar6;
  uint unaff_r6;
  int *piVar7;
  int unaff_r9;
  int *piVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 != 0x2cdba480) {
    uVar10 = FUN_0ca3dfe4(0x2cc29034,0x1f6,0);
    iVar4 = (int)((ulonglong)uVar10 >> 0x20);
    if (iVar4 != 0) {
      iVar3 = (int)uVar10;
      do {
        iVar5 = iVar3 + 0x10;
        *(byte *)(iVar3 + 4) = *(byte *)(iVar3 + 4) | 4;
        iVar3 = iVar5;
      } while (iVar5 != (int)uVar10 + iVar4 * 0x10);
    }
    return;
  }
  if (param_1 == (int *)0x0) {
    return;
  }
  piVar7 = (int *)*param_1;
  if (*piVar7 != 0x28aaeef9) {
    iVar3 = 0;
    iVar4 = FUN_0ca3dfe4(0x2cbf7ddc,0xd07);
    param_2 = unaff_r5;
    goto LAB_0c32c6d0;
  }
  unaff_r6 = 0;
  *param_1 = 0;
  uVar2 = piVar7[6];
  if (param_2 == 0) {
    param_2 = 0x200d31f0;
  }
  if (uVar2 != 0) {
    unaff_r9 = 0x2c;
LAB_0c32c5cc:
    iVar4 = unaff_r9 * unaff_r6 + piVar7[7];
    if ((-1 < *(int *)(iVar4 + 0x1c) << 0x1d) ||
       (*(int *)(iVar4 + 4) == *(int *)((int)param_1 + *(int *)(iVar4 + 0xc)))) {
      if (*(char *)(iVar4 + 8) == '\x02') {
        iVar3 = *(int *)((int)param_1 + *(int *)(iVar4 + 0x10));
        if (iVar3 == 0) goto LAB_0c32c5f8;
        cVar1 = *(char *)(iVar4 + 9);
        iVar4 = *(int *)((int)param_1 + *(int *)(iVar4 + 0xc));
        if (cVar1 == '\x0e') {
LAB_0c32c6d0:
          if (iVar4 != 0) {
            piVar8 = (int *)(iVar3 + -4);
            iVar5 = 0;
            do {
              piVar8 = piVar8 + 1;
              if (*piVar8 != 0) {
                (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 8));
              }
              iVar5 = iVar5 + 1;
            } while (iVar4 != iVar5);
          }
        }
        else if (cVar1 == '\x0f') {
          if (iVar4 != 0) {
            iVar5 = 0;
            do {
              if (*(int *)(iVar3 + 4 + iVar5 * 8) != 0) {
                (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 8));
              }
              iVar5 = iVar5 + 1;
            } while (iVar4 != iVar5);
          }
        }
        else if ((cVar1 == '\x10') && (iVar4 != 0)) {
          puVar9 = (undefined4 *)(iVar3 + -4);
          iVar5 = 0;
          do {
            puVar9 = puVar9 + 1;
            iVar5 = iVar5 + 1;
            FUN_0c32c594(*puVar9,param_2);
          } while (iVar4 != iVar5);
        }
        (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 8),iVar3);
        uVar2 = piVar7[6];
        unaff_r6 = unaff_r6 + 1;
        if (uVar2 <= unaff_r6) goto LAB_0c32c5fe;
        goto LAB_0c32c5cc;
      }
      cVar1 = *(char *)(iVar4 + 9);
      if (cVar1 == '\x0e') {
        iVar3 = *(int *)((int)param_1 + *(int *)(iVar4 + 0x10));
        if ((iVar3 == 0) || (*(int *)(iVar4 + 0x18) == iVar3)) goto LAB_0c32c5f8;
LAB_0c32c67c:
        (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 8));
        uVar2 = piVar7[6];
        unaff_r6 = unaff_r6 + 1;
        if (uVar2 <= unaff_r6) goto LAB_0c32c5fe;
        goto LAB_0c32c5cc;
      }
      if (cVar1 == '\x0f') {
        iVar3 = *(int *)((int)param_1 + *(int *)(iVar4 + 0x10) + 4);
        if ((iVar3 != 0) &&
           ((*(int *)(iVar4 + 0x18) == 0 || (*(int *)(*(int *)(iVar4 + 0x18) + 4) != iVar3))))
        goto LAB_0c32c67c;
      }
      else if ((cVar1 == '\x10') &&
              ((iVar3 = *(int *)((int)param_1 + *(int *)(iVar4 + 0x10)), iVar3 != 0 &&
               (*(int *)(iVar4 + 0x18) != iVar3)))) {
        FUN_0c32c594(iVar3,param_2);
        uVar2 = piVar7[6];
      }
    }
LAB_0c32c5f8:
    unaff_r6 = unaff_r6 + 1;
    if (uVar2 <= unaff_r6) goto LAB_0c32c5fe;
    goto LAB_0c32c5cc;
  }
LAB_0c32c5fe:
  uVar2 = param_1[1];
  iVar4 = param_1[2];
  uVar6 = 0;
  if (uVar2 != 0) {
    do {
      while (*(int *)(iVar4 + uVar6 * 0x10 + 0xc) != 0) {
        (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 8));
        uVar2 = param_1[1];
        uVar6 = uVar6 + 1;
        iVar4 = param_1[2];
        if (uVar2 <= uVar6) goto LAB_0c32c61e;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar2);
  }
LAB_0c32c61e:
  if (iVar4 != 0) {
    (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 8),iVar4);
  }
                    /* WARNING: Could not recover jumptable at 0x0c32c636. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 8),param_1);
  return;
}


