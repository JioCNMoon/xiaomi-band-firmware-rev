// FUN_0ca6b89c @ 0xca6b89c  (thumb)

undefined4 FUN_0ca6b89c(undefined4 param_1,uint param_2,uint *param_3,uint *param_4)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  ulonglong uVar15;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  
  iVar3 = FUN_0ca6b5f0();
  if ((iVar3 != 0) && (param_3 != (uint *)0x0)) {
    uVar9 = param_3[1];
    if ((-1 < (int)uVar9) &&
       (((param_3[2] < 1000000000 && (-1 < (int)param_3[5])) && (param_3[6] < 1000000000)))) {
      uVar6 = 0x12e0be81;
      if (uVar9 == 0 || 1 - uVar9 < (uint)(*param_3 < 0x12e0be82)) {
        iVar11 = iVar3 + 0x20;
        if (param_4 != (uint *)0x0) {
          uVar15 = FUN_0ca62940(iVar11,0x12e0be81,(1 - uVar9) - (uint)(*param_3 >= 0x12e0be82));
          uVar9 = (uint)(uVar15 >> 0x20);
          lVar1 = (uVar15 & 0xffffffff) * 0x36b4a597;
          lVar2 = (uVar15 & 0xffffffff) * 0x89705f41;
          lVar1 = (ulonglong)uVar9 * 0x36b4a597 +
                  (ulonglong)
                  ((int)((ulonglong)lVar1 >> 0x20) + (uint)(0xc94b5a68 < (uint)lVar1) + 0x89705f41);
          uVar13 = (uint)((ulonglong)lVar1 >> 0x20);
          uVar12 = uVar13 + (int)((ulonglong)lVar2 >> 0x20) + (uint)CARRY4((uint)lVar2,(uint)lVar1);
          lVar1 = (ulonglong)uVar9 * 0x89705f41 + (ulonglong)CONCAT14(uVar12 < uVar13,uVar12);
          uVar12 = (uint)((ulonglong)lVar1 >> 0x20);
          uVar9 = (uint)lVar1 >> 0x1d | uVar12 * 8;
          param_4[4] = uVar9;
          param_4[5] = uVar12 >> 0x1d;
          param_4[6] = (int)uVar15 + uVar9 * -1000000000;
          uVar9 = *(uint *)(iVar3 + 0x18);
          lVar1 = (ulonglong)*(uint *)(iVar3 + 0x1c) * 0x36b4a597;
          uVar13 = (int)((ulonglong)uVar9 * 0x36b4a597 >> 0x20) +
                   (uint)(0xc94b5a68 < (uint)((ulonglong)uVar9 * 0x36b4a597)) + 0x89705f41;
          uVar12 = (uint)((ulonglong)uVar9 * 0x89705f41 + lVar1 + (ulonglong)uVar13 >> 0x20);
          lVar1 = (ulonglong)*(uint *)(iVar3 + 0x1c) * 0x89705f41 +
                  (ulonglong)CONCAT14(uVar12 < (uint)(lVar1 + (ulonglong)uVar13 >> 0x20),uVar12);
          uVar12 = (uint)((ulonglong)lVar1 >> 0x20);
          uVar13 = (uint)lVar1 >> 0x1d | uVar12 * 8;
          lVar1 = (ulonglong)uVar13 * 1000000000;
          uVar6 = (undefined4)((ulonglong)lVar1 >> 0x20);
          *param_4 = uVar13;
          param_4[2] = uVar9 - (int)lVar1;
          param_4[1] = uVar12 >> 0x1d;
        }
        FUN_0ca626d4(iVar11,uVar6);
        FUN_0ca69af8(iVar3 + 0x50);
        FUN_0ca61c8c(&uStack_38);
        uVar9 = (uint)((ulonglong)uStack_38 * 1000000000);
        uVar12 = uVar9 + uStack_30;
        iVar10 = iStack_34 * 1000000000 + (int)((ulonglong)uStack_38 * 1000000000 >> 0x20) +
                 ((int)uStack_30 >> 0x1f) + (uint)CARRY4(uVar9,uStack_30);
        *(uint *)(iVar3 + 0x30) = uVar12;
        *(int *)(iVar3 + 0x34) = iVar10;
        if (((int)(uint)(param_3[4] == 0) <= (int)param_3[5]) || (0 < (int)param_3[6])) {
          uVar9 = param_3[2];
          if (((int)param_3[1] < (int)(uint)(*param_3 == 0)) && ((int)uVar9 < 1)) {
            iVar4 = 0;
            iVar7 = iVar4;
          }
          else {
            lVar1 = (ulonglong)*param_3 * 1000000000;
            uVar13 = (uint)lVar1;
            iVar4 = param_3[1] * 1000000000 + (int)((ulonglong)lVar1 >> 0x20) +
                    ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar13,uVar9);
            iVar7 = uVar13 + uVar9;
          }
          *(int *)(iVar3 + 0x18) = iVar7;
          *(int *)(iVar3 + 0x1c) = iVar4;
          if ((param_2 & 1) == 0) {
            uVar9 = param_3[6];
            uVar8 = (uint)((ulonglong)param_3[4] * 1000000000);
            uVar13 = uVar8 + uVar9;
            uVar9 = param_3[5] * 1000000000 + (int)((ulonglong)param_3[4] * 1000000000 >> 0x20) +
                    ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar8,uVar9);
            if (0x3fffffff < uVar9 && (uint)(uVar13 == 0) <= 0x40000000 - uVar9) {
              uVar9 = 0x40000000;
              uVar13 = 0;
            }
          }
          else {
            FUN_0ca61944(*(undefined4 *)(iVar3 + 4),&uStack_38);
            uVar9 = param_3[4] - uStack_38;
            iVar10 = (param_3[5] - iStack_34) - (uint)(param_3[4] < uStack_38);
            uStack_30 = param_3[6] - uStack_30;
            if ((int)uStack_30 < 0) {
              bVar14 = uVar9 == 0;
              uVar9 = uVar9 - 1;
              uStack_30 = uStack_30 + 1000000000;
              iVar10 = iVar10 - (uint)bVar14;
            }
            if (iVar10 < 0) {
              uVar13 = 0;
              uVar9 = uVar13;
            }
            else {
              uVar12 = (uint)((ulonglong)uVar9 * 1000000000);
              uVar13 = uVar12 + uStack_30;
              uVar9 = iVar10 * 1000000000 + (int)((ulonglong)uVar9 * 1000000000 >> 0x20) +
                      ((int)uStack_30 >> 0x1f) + (uint)CARRY4(uVar12,uStack_30);
              if (0x3fffffff < uVar9 && (uint)(uVar13 == 0) <= 0x40000000 - uVar9) {
                uVar13 = 0;
                uVar9 = 0x40000000;
              }
            }
            uVar12 = *(uint *)(iVar3 + 0x30);
            iVar10 = *(int *)(iVar3 + 0x34);
          }
          FUN_0ca627e0(iVar11,0xca6b795,uVar12 + uVar13,iVar10 + uVar9 + CARRY4(uVar12,uVar13));
        }
        return 0;
      }
    }
  }
  puVar5 = (undefined4 *)FUN_0ca40254();
  *puVar5 = 0x16;
  return 0xffffffff;
}


