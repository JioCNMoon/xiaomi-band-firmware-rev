// sc7061_current_2 @ 0xc926c60  (thumb)

void sc7061_current_2(int param_1,int param_2,char *param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  undefined4 uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 auStack_68 [17];
  
  uVar9 = 0;
  iVar6 = (int)*param_3;
  uStack_88 = 3;
  uVar4 = iVar6 - 1;
  iVar7 = uVar4 * 4;
  iVar5 = 0;
  iVar13 = 0;
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
LAB_0c926c98:
  iVar16 = 0;
  iVar14 = 0;
  lVar3 = CONCAT44(iVar5,uVar9);
LAB_0c926ca6:
  uVar10 = (uint)((ulonglong)lVar3 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(param_2 + iVar16) * (ulonglong)*(uint *)(param_2 + (iVar13 - iVar16))
  ;
  uVar12 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar2 = lVar1 + lVar3;
  uVar9 = (undefined4)((ulonglong)lVar2 >> 0x20);
  iVar5 = iVar14 + (uint)(CARRY4(uVar10,uVar12) ||
                         CARRY4(uVar10 + uVar12,(uint)CARRY4((uint)lVar3,(uint)lVar1)));
  iVar16 = iVar16 + 4;
  if (iVar16 == iVar7 || (int)(iVar16 + uVar4 * -4) < 0 != SBORROW4(iVar16,iVar7))
  goto code_r0x0c926cca;
  goto LAB_0c926cce;
code_r0x0c926cca:
  iVar14 = iVar5;
  lVar3 = lVar2;
  if (iVar13 < iVar16) {
LAB_0c926cce:
    *(int *)((int)auStack_68 + iVar13) = (int)lVar2;
    iVar14 = 0;
    iVar13 = iVar13 + 4;
    if (iVar13 != iVar7 && (int)(iVar13 + uVar4 * -4) < 0 == SBORROW4(iVar13,iVar7)) {
      if (iVar13 != uVar4 * 8 && (int)(iVar13 + uVar4 * -8) < 0 == SBORROW4(iVar13,uVar4 * 8)) {
        *(undefined4 *)((int)auStack_68 + iVar13) = uVar9;
        (**(code **)(param_3 + 0xb0))(param_1,auStack_68);
        iVar5 = FUN_0c925fe0(param_1,param_1,&uStack_88,iVar6);
        if (iVar5 != 0) {
          FUN_0c925f70(param_1,param_1,param_3 + 4,iVar6);
        }
        uVar9 = 0;
        iVar5 = 0;
        iVar7 = *param_3 + -1;
        iVar14 = 0;
        iVar13 = iVar7 * 4;
        goto LAB_0c926d1a;
      }
      iVar16 = iVar13 + uVar4 * -4;
      lVar3 = CONCAT44(iVar5,uVar9);
      goto LAB_0c926ca6;
    }
    goto LAB_0c926c98;
  }
  goto LAB_0c926ca6;
LAB_0c926d1a:
  iVar15 = 0;
  iVar16 = 0;
  lVar3 = CONCAT44(iVar5,uVar9);
LAB_0c926d28:
  uVar10 = (uint)((ulonglong)lVar3 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(param_1 + iVar15) * (ulonglong)*(uint *)(param_2 + (iVar14 - iVar15))
  ;
  uVar12 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar2 = lVar1 + lVar3;
  uVar9 = (undefined4)((ulonglong)lVar2 >> 0x20);
  iVar5 = iVar16 + (uint)(CARRY4(uVar10,uVar12) ||
                         CARRY4(uVar10 + uVar12,(uint)CARRY4((uint)lVar3,(uint)lVar1)));
  iVar15 = iVar15 + 4;
  if (iVar15 == iVar13 || iVar15 + iVar7 * -4 < 0 != SBORROW4(iVar15,iVar13)) goto code_r0x0c926d4c;
  goto LAB_0c926d50;
code_r0x0c926d4c:
  iVar16 = iVar5;
  lVar3 = lVar2;
  if (iVar14 < iVar15) {
LAB_0c926d50:
    *(int *)((int)auStack_68 + iVar14) = (int)lVar2;
    iVar16 = 0;
    iVar14 = iVar14 + 4;
    if (iVar14 != iVar13 && iVar14 + iVar7 * -4 < 0 == SBORROW4(iVar14,iVar13)) {
      if (iVar14 != iVar7 * 8 && iVar14 + iVar7 * -8 < 0 == SBORROW4(iVar14,iVar7 * 8)) {
        *(undefined4 *)((int)auStack_68 + iVar14) = uVar9;
        (**(code **)(param_3 + 0xb0))(param_1,auStack_68);
        iVar5 = FUN_0c925f70(param_1,param_1,param_3 + 0x84,iVar6);
        if ((iVar5 == 0) && (uVar10 = uVar4 & 0xff, -1 < (int)(uVar4 * 0x1000000))) {
          puVar11 = (uint *)(param_3 + (uVar10 + 2) * 4);
          puVar8 = (uint *)(param_1 + (uVar10 + 1) * 4);
          do {
            puVar11 = puVar11 + -1;
            puVar8 = puVar8 + -1;
            uVar10 = uVar10 - 1;
            if (*puVar8 < *puVar11) {
              return;
            }
          } while ((*puVar8 <= *puVar11) && (-1 < (int)(uVar10 * 0x1000000)));
        }
        FUN_0c925fe0(param_1,param_1,param_3 + 4,iVar6);
        return;
      }
      iVar15 = iVar14 + iVar7 * -4;
      lVar3 = CONCAT44(iVar5,uVar9);
      goto LAB_0c926d28;
    }
    goto LAB_0c926d1a;
  }
  goto LAB_0c926d28;
}


