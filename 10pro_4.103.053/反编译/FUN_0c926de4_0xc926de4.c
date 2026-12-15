// FUN_0c926de4 @ 0xc926de4  (thumb)

void FUN_0c926de4(int param_1,int param_2,int param_3,char *param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint auStack_88 [8];
  undefined4 auStack_68 [17];
  
  uVar10 = 0;
  iVar7 = *param_4 + -1;
  uVar9 = 0;
  iVar5 = 0;
  iVar11 = 0;
  iVar8 = iVar7 * 4;
LAB_0c926e0c:
  iVar13 = 0;
  iVar4 = 0;
  lVar3 = CONCAT44(iVar5,uVar9);
LAB_0c926e1a:
  uVar6 = (uint)((ulonglong)lVar3 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(param_3 + iVar13) * (ulonglong)*(uint *)(param_3 + (iVar11 - iVar13))
  ;
  uVar12 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar2 = lVar1 + lVar3;
  uVar9 = (undefined4)((ulonglong)lVar2 >> 0x20);
  iVar5 = iVar4 + (uint)(CARRY4(uVar6,uVar12) ||
                        CARRY4(uVar6 + uVar12,(uint)CARRY4((uint)lVar3,(uint)lVar1)));
  iVar13 = iVar13 + 4;
  if (iVar13 == iVar8 || iVar13 + iVar7 * -4 < 0 != SBORROW4(iVar13,iVar8)) goto code_r0x0c926e3e;
  goto LAB_0c926e42;
code_r0x0c926e3e:
  iVar4 = iVar5;
  lVar3 = lVar2;
  if (iVar11 < iVar13) {
LAB_0c926e42:
    *(int *)((int)auStack_68 + iVar11) = (int)lVar2;
    iVar4 = 0;
    iVar11 = iVar11 + 4;
    if (iVar11 != iVar8 && iVar11 + iVar7 * -4 < 0 == SBORROW4(iVar11,iVar8)) {
      if (iVar11 != iVar7 * 8 && iVar11 + iVar7 * -8 < 0 == SBORROW4(iVar11,iVar7 * 8)) {
        *(undefined4 *)((int)auStack_68 + iVar11) = uVar9;
        (**(code **)(param_4 + 0xb0))(auStack_88,auStack_68);
        uVar9 = 0;
        iVar7 = *param_4 + -1;
        iVar5 = 0;
        iVar11 = 0;
        iVar8 = iVar7 * 4;
        goto LAB_0c926e7c;
      }
      iVar13 = iVar11 + iVar7 * -4;
      lVar3 = CONCAT44(iVar5,uVar9);
      goto LAB_0c926e1a;
    }
    goto LAB_0c926e0c;
  }
  goto LAB_0c926e1a;
LAB_0c926e7c:
  iVar13 = 0;
  iVar4 = 0;
  lVar3 = CONCAT44(iVar5,uVar9);
LAB_0c926e8a:
  uVar6 = (uint)((ulonglong)lVar3 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(param_1 + iVar13) *
          (ulonglong)*(uint *)((int)auStack_88 + (iVar11 - iVar13));
  uVar12 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar2 = lVar1 + lVar3;
  uVar9 = (undefined4)((ulonglong)lVar2 >> 0x20);
  iVar5 = iVar4 + (uint)(CARRY4(uVar6,uVar12) ||
                        CARRY4(uVar6 + uVar12,(uint)CARRY4((uint)lVar3,(uint)lVar1)));
  iVar13 = iVar13 + 4;
  if (iVar13 == iVar8 || iVar13 + iVar7 * -4 < 0 != SBORROW4(iVar13,iVar8)) goto code_r0x0c926eae;
  goto LAB_0c926eb2;
code_r0x0c926eae:
  iVar4 = iVar5;
  lVar3 = lVar2;
  if (iVar11 < iVar13) {
LAB_0c926eb2:
    *(int *)((int)auStack_68 + iVar11) = (int)lVar2;
    iVar4 = 0;
    iVar11 = iVar11 + 4;
    if (iVar11 != iVar8 && iVar11 + iVar7 * -4 < 0 == SBORROW4(iVar11,iVar8)) {
      if (iVar11 != iVar7 * 8 && iVar11 + iVar7 * -8 < 0 == SBORROW4(iVar11,iVar7 * 8)) {
        *(undefined4 *)((int)auStack_68 + iVar11) = uVar9;
        (**(code **)(param_4 + 0xb0))(param_1,auStack_68);
        uVar9 = 0;
        iVar7 = *param_4 + -1;
        iVar5 = 0;
        iVar11 = 0;
        iVar8 = iVar7 * 4;
        goto LAB_0c926eee;
      }
      iVar13 = iVar11 + iVar7 * -4;
      lVar3 = CONCAT44(iVar5,uVar9);
      goto LAB_0c926e8a;
    }
    goto LAB_0c926e7c;
  }
  goto LAB_0c926e8a;
LAB_0c926eee:
  iVar13 = 0;
  iVar4 = 0;
  lVar3 = CONCAT44(iVar5,uVar9);
LAB_0c926efc:
  uVar6 = (uint)((ulonglong)lVar3 >> 0x20);
  lVar1 = (ulonglong)*(uint *)((int)auStack_88 + iVar13) *
          (ulonglong)*(uint *)(param_3 + (iVar11 - iVar13));
  uVar12 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar2 = lVar1 + lVar3;
  uVar9 = (undefined4)((ulonglong)lVar2 >> 0x20);
  iVar5 = iVar4 + (uint)(CARRY4(uVar6,uVar12) ||
                        CARRY4(uVar6 + uVar12,(uint)CARRY4((uint)lVar3,(uint)lVar1)));
  iVar13 = iVar13 + 4;
  if (iVar13 == iVar8 || iVar13 + iVar7 * -4 < 0 != SBORROW4(iVar13,iVar8)) goto code_r0x0c926f20;
  goto LAB_0c926f24;
code_r0x0c926f20:
  iVar4 = iVar5;
  lVar3 = lVar2;
  if (iVar11 < iVar13) {
LAB_0c926f24:
    *(int *)((int)auStack_68 + iVar11) = (int)lVar2;
    iVar4 = 0;
    iVar11 = iVar11 + 4;
    if (iVar11 != iVar8 && iVar11 + iVar7 * -4 < 0 == SBORROW4(iVar11,iVar8)) {
      if (iVar11 != iVar7 * 8 && iVar11 + iVar7 * -8 < 0 == SBORROW4(iVar11,iVar7 * 8)) {
        *(undefined4 *)((int)auStack_68 + iVar11) = uVar9;
        (**(code **)(param_4 + 0xb0))(auStack_88,auStack_68);
        iVar7 = 0;
        iVar8 = *param_4 + -1;
        iVar5 = 0;
        iVar11 = iVar8 * 4;
        goto LAB_0c926f5a;
      }
      iVar13 = iVar11 + iVar7 * -4;
      lVar3 = CONCAT44(iVar5,uVar9);
      goto LAB_0c926efc;
    }
    goto LAB_0c926eee;
  }
  goto LAB_0c926efc;
LAB_0c926f5a:
  iVar13 = 0;
  iVar4 = 0;
  lVar3 = CONCAT44(iVar7,uVar10);
LAB_0c926f68:
  uVar6 = (uint)((ulonglong)lVar3 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(param_2 + iVar13) *
          (ulonglong)*(uint *)((int)auStack_88 + (iVar5 - iVar13));
  uVar12 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar2 = lVar1 + lVar3;
  uVar10 = (undefined4)((ulonglong)lVar2 >> 0x20);
  iVar7 = iVar4 + (uint)(CARRY4(uVar6,uVar12) ||
                        CARRY4(uVar6 + uVar12,(uint)CARRY4((uint)lVar3,(uint)lVar1)));
  iVar13 = iVar13 + 4;
  if (iVar13 == iVar11 || iVar13 + iVar8 * -4 < 0 != SBORROW4(iVar13,iVar11)) goto code_r0x0c926f8c;
  goto LAB_0c926f90;
code_r0x0c926f8c:
  iVar4 = iVar7;
  lVar3 = lVar2;
  if (iVar5 < iVar13) {
LAB_0c926f90:
    *(int *)((int)auStack_68 + iVar5) = (int)lVar2;
    iVar4 = 0;
    iVar5 = iVar5 + 4;
    if (iVar5 != iVar11 && iVar5 + iVar8 * -4 < 0 == SBORROW4(iVar5,iVar11)) {
      if (iVar5 != iVar8 * 8 && iVar5 + iVar8 * -8 < 0 == SBORROW4(iVar5,iVar8 * 8)) {
        *(undefined4 *)((int)auStack_68 + iVar5) = uVar10;
        (**(code **)(param_4 + 0xb0))(param_2,auStack_68);
        return;
      }
      iVar13 = iVar5 + iVar8 * -4;
      lVar3 = CONCAT44(iVar7,uVar10);
      goto LAB_0c926f68;
    }
    goto LAB_0c926f5a;
  }
  goto LAB_0c926f68;
}


