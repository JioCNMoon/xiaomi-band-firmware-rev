// sc7061_current @ 0xc926c61  (thumb)

void sc7061_current(int param_1,int param_2,char *param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  undefined4 uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 auStack_68 [17];
  
  uVar8 = 0;
  iVar6 = (int)*param_3;
  uStack_88 = 3;
  uVar4 = iVar6 - 1;
  iVar5 = 0;
  iVar12 = 0;
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
LAB_0c926c98:
  iVar15 = 0;
  iVar13 = 0;
  lVar3 = CONCAT44(iVar5,uVar8);
LAB_0c926ca6:
  uVar9 = (uint)((ulonglong)lVar3 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(param_2 + iVar15) * (ulonglong)*(uint *)(param_2 + (iVar12 - iVar15))
  ;
  uVar11 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar2 = lVar1 + lVar3;
  uVar8 = (undefined4)((ulonglong)lVar2 >> 0x20);
  iVar5 = iVar13 + (uint)(CARRY4(uVar9,uVar11) ||
                         CARRY4(uVar9 + uVar11,(uint)CARRY4((uint)lVar3,(uint)lVar1)));
  iVar15 = iVar15 + 4;
  if (iVar15 <= (int)(uVar4 * 4)) goto code_r0x0c926cca;
  goto LAB_0c926cce;
code_r0x0c926cca:
  iVar13 = iVar5;
  lVar3 = lVar2;
  if (iVar12 < iVar15) {
LAB_0c926cce:
    *(int *)((int)auStack_68 + iVar12) = (int)lVar2;
    iVar13 = 0;
    iVar12 = iVar12 + 4;
    if ((int)(uVar4 * 4) < iVar12) {
      if ((int)(uVar4 * 8) < iVar12) {
        *(undefined4 *)((int)auStack_68 + iVar12) = uVar8;
        (**(code **)(param_3 + 0xb0))(param_1,auStack_68);
        iVar5 = func_0x0c925fe0(param_1,param_1,&uStack_88,iVar6);
        if (iVar5 != 0) {
          func_0x0c925f70(param_1,param_1,param_3 + 4,iVar6);
        }
        uVar8 = 0;
        iVar5 = 0;
        iVar12 = *param_3 + -1;
        iVar13 = 0;
        goto LAB_0c926d1a;
      }
      iVar15 = iVar12 + uVar4 * -4;
      lVar3 = CONCAT44(iVar5,uVar8);
      goto LAB_0c926ca6;
    }
    goto LAB_0c926c98;
  }
  goto LAB_0c926ca6;
LAB_0c926d1a:
  iVar14 = 0;
  iVar15 = 0;
  lVar3 = CONCAT44(iVar5,uVar8);
LAB_0c926d28:
  uVar9 = (uint)((ulonglong)lVar3 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(param_1 + iVar14) * (ulonglong)*(uint *)(param_2 + (iVar13 - iVar14))
  ;
  uVar11 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar2 = lVar1 + lVar3;
  uVar8 = (undefined4)((ulonglong)lVar2 >> 0x20);
  iVar5 = iVar15 + (uint)(CARRY4(uVar9,uVar11) ||
                         CARRY4(uVar9 + uVar11,(uint)CARRY4((uint)lVar3,(uint)lVar1)));
  iVar14 = iVar14 + 4;
  if (iVar14 <= iVar12 * 4) goto code_r0x0c926d4c;
  goto LAB_0c926d50;
code_r0x0c926d4c:
  iVar15 = iVar5;
  lVar3 = lVar2;
  if (iVar13 < iVar14) {
LAB_0c926d50:
    *(int *)((int)auStack_68 + iVar13) = (int)lVar2;
    iVar15 = 0;
    iVar13 = iVar13 + 4;
    if (iVar12 * 4 < iVar13) {
      if (iVar12 * 8 < iVar13) {
        *(undefined4 *)((int)auStack_68 + iVar13) = uVar8;
        (**(code **)(param_3 + 0xb0))(param_1,auStack_68);
        iVar5 = func_0x0c925f70(param_1,param_1,param_3 + 0x84,iVar6);
        if ((iVar5 == 0) && (uVar9 = uVar4 & 0xff, -1 < (int)(uVar4 * 0x1000000))) {
          puVar10 = (uint *)(param_3 + (uVar9 + 2) * 4);
          puVar7 = (uint *)(param_1 + (uVar9 + 1) * 4);
          do {
            puVar10 = puVar10 + -1;
            puVar7 = puVar7 + -1;
            uVar9 = uVar9 - 1;
            if (*puVar7 < *puVar10) {
              return;
            }
          } while ((*puVar7 <= *puVar10) && (-1 < (int)(uVar9 * 0x1000000)));
        }
        func_0x0c925fe0(param_1,param_1,param_3 + 4,iVar6);
        return;
      }
      iVar14 = iVar13 + iVar12 * -4;
      lVar3 = CONCAT44(iVar5,uVar8);
      goto LAB_0c926d28;
    }
    goto LAB_0c926d1a;
  }
  goto LAB_0c926d28;
}


