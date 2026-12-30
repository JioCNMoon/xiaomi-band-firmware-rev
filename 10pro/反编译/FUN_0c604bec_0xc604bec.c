// FUN_0c604bec @ 0xc604bec  (thumb)

void FUN_0c604bec(int param_1,int param_2,int param_3,int param_4,byte *param_5)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint auStack_88 [8];
  undefined4 auStack_68 [17];
  
  pbVar11 = param_5 + 4;
  bVar1 = *param_5;
  iVar8 = (int)(char)bVar1;
  iVar5 = FUN_0c603c10(auStack_88,param_3,param_1,iVar8);
  if (iVar5 != 0) {
    FUN_0c603ba0(auStack_88,auStack_88,pbVar11,iVar8);
  }
  uVar12 = 0;
  iVar5 = 0;
  iVar9 = (char)*param_5 + -1;
  iVar14 = 0;
  iVar10 = iVar9 * 4;
LAB_0c604c38:
  iVar15 = 0;
  iVar6 = 0;
  lVar4 = CONCAT44(iVar5,uVar12);
LAB_0c604c46:
  uVar7 = (uint)((ulonglong)lVar4 >> 0x20);
  lVar2 = (ulonglong)*(uint *)((int)auStack_88 + iVar15) *
          (ulonglong)*(uint *)((int)auStack_88 + (iVar14 - iVar15));
  uVar13 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar3 = lVar2 + lVar4;
  uVar12 = (undefined4)((ulonglong)lVar3 >> 0x20);
  iVar5 = iVar6 + (uint)(CARRY4(uVar7,uVar13) ||
                        CARRY4(uVar7 + uVar13,(uint)CARRY4((uint)lVar4,(uint)lVar2)));
  iVar15 = iVar15 + 4;
  if (iVar15 == iVar10 || iVar15 + iVar9 * -4 < 0 != SBORROW4(iVar15,iVar10)) goto code_r0x0c604c68;
  goto LAB_0c604c6c;
code_r0x0c604c68:
  iVar6 = iVar5;
  lVar4 = lVar3;
  if (iVar14 < iVar15) {
LAB_0c604c6c:
    *(int *)((int)auStack_68 + iVar14) = (int)lVar3;
    iVar6 = 0;
    iVar14 = iVar14 + 4;
    if (iVar14 != iVar10 && iVar14 + iVar9 * -4 < 0 == SBORROW4(iVar14,iVar10)) {
      if (iVar14 != iVar9 * 8 && iVar14 + iVar9 * -8 < 0 == SBORROW4(iVar14,iVar9 * 8)) {
        *(undefined4 *)((int)auStack_68 + iVar14) = uVar12;
        (**(code **)(param_5 + 0xb0))(auStack_88,auStack_68);
        uVar12 = 0;
        iVar5 = 0;
        iVar9 = (char)*param_5 + -1;
        iVar14 = 0;
        iVar10 = iVar9 * 4;
        goto LAB_0c604ca4;
      }
      iVar15 = iVar14 + iVar9 * -4;
      lVar4 = CONCAT44(iVar5,uVar12);
      goto LAB_0c604c46;
    }
    goto LAB_0c604c38;
  }
  goto LAB_0c604c46;
LAB_0c604ca4:
  iVar15 = 0;
  iVar6 = 0;
  lVar4 = CONCAT44(iVar5,uVar12);
LAB_0c604cb2:
  uVar7 = (uint)((ulonglong)lVar4 >> 0x20);
  lVar2 = (ulonglong)*(uint *)(param_1 + iVar15) *
          (ulonglong)*(uint *)((int)auStack_88 + (iVar14 - iVar15));
  uVar13 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar3 = lVar2 + lVar4;
  uVar12 = (undefined4)((ulonglong)lVar3 >> 0x20);
  iVar5 = iVar6 + (uint)(CARRY4(uVar7,uVar13) ||
                        CARRY4(uVar7 + uVar13,(uint)CARRY4((uint)lVar4,(uint)lVar2)));
  iVar15 = iVar15 + 4;
  if (iVar15 == iVar10 || iVar15 + iVar9 * -4 < 0 != SBORROW4(iVar15,iVar10)) goto code_r0x0c604cd6;
  goto LAB_0c604cda;
code_r0x0c604cd6:
  iVar6 = iVar5;
  lVar4 = lVar3;
  if (iVar14 < iVar15) {
LAB_0c604cda:
    *(int *)((int)auStack_68 + iVar14) = (int)lVar3;
    iVar6 = 0;
    iVar14 = iVar14 + 4;
    if (iVar14 != iVar10 && iVar14 + iVar9 * -4 < 0 == SBORROW4(iVar14,iVar10)) {
      if (iVar14 != iVar9 * 8 && iVar14 + iVar9 * -8 < 0 == SBORROW4(iVar14,iVar9 * 8)) {
        *(undefined4 *)((int)auStack_68 + iVar14) = uVar12;
        uVar12 = 0;
        (**(code **)(param_5 + 0xb0))(param_1,auStack_68);
        iVar9 = 0;
        iVar10 = (char)*param_5 + -1;
        iVar5 = 0;
        iVar14 = iVar10 * 4;
        goto LAB_0c604d0a;
      }
      iVar15 = iVar14 + iVar9 * -4;
      lVar4 = CONCAT44(iVar5,uVar12);
      goto LAB_0c604cb2;
    }
    goto LAB_0c604ca4;
  }
  goto LAB_0c604cb2;
LAB_0c604d0a:
  iVar15 = 0;
  iVar6 = 0;
  lVar4 = CONCAT44(iVar9,uVar12);
LAB_0c604d18:
  uVar7 = (uint)((ulonglong)lVar4 >> 0x20);
  lVar2 = (ulonglong)*(uint *)(param_3 + iVar15) *
          (ulonglong)*(uint *)((int)auStack_88 + (iVar5 - iVar15));
  uVar13 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar3 = lVar2 + lVar4;
  uVar12 = (undefined4)((ulonglong)lVar3 >> 0x20);
  iVar9 = iVar6 + (uint)(CARRY4(uVar7,uVar13) ||
                        CARRY4(uVar7 + uVar13,(uint)CARRY4((uint)lVar4,(uint)lVar2)));
  iVar15 = iVar15 + 4;
  if (iVar15 == iVar14 || iVar15 + iVar10 * -4 < 0 != SBORROW4(iVar15,iVar14))
  goto code_r0x0c604d3c;
  goto LAB_0c604d40;
code_r0x0c604d3c:
  iVar6 = iVar9;
  lVar4 = lVar3;
  if (iVar5 < iVar15) {
LAB_0c604d40:
    *(int *)((int)auStack_68 + iVar5) = (int)lVar3;
    iVar6 = 0;
    iVar5 = iVar5 + 4;
    if (iVar5 != iVar14 && iVar5 + iVar10 * -4 < 0 == SBORROW4(iVar5,iVar14)) {
      if (iVar5 != iVar10 * 8 && iVar5 + iVar10 * -8 < 0 == SBORROW4(iVar5,iVar10 * 8)) {
        *(undefined4 *)((int)auStack_68 + iVar5) = uVar12;
        (**(code **)(param_5 + 0xb0))(param_3,auStack_68);
        iVar5 = FUN_0c603c10(param_4,param_4,param_2,iVar8);
        if (iVar5 != 0) {
          FUN_0c603ba0(param_4,param_4,pbVar11,iVar8);
        }
        uVar12 = 0;
        iVar5 = 0;
        iVar9 = (char)*param_5 + -1;
        iVar14 = 0;
        iVar10 = iVar9 * 4;
        goto LAB_0c604d84;
      }
      iVar15 = iVar5 + iVar10 * -4;
      lVar4 = CONCAT44(iVar9,uVar12);
      goto LAB_0c604d18;
    }
    goto LAB_0c604d0a;
  }
  goto LAB_0c604d18;
LAB_0c604d84:
  iVar15 = 0;
  iVar6 = 0;
  lVar4 = CONCAT44(iVar5,uVar12);
LAB_0c604d92:
  uVar7 = (uint)((ulonglong)lVar4 >> 0x20);
  lVar2 = (ulonglong)*(uint *)(param_4 + iVar15) * (ulonglong)*(uint *)(param_4 + (iVar14 - iVar15))
  ;
  uVar13 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar3 = lVar2 + lVar4;
  uVar12 = (undefined4)((ulonglong)lVar3 >> 0x20);
  iVar5 = iVar6 + (uint)(CARRY4(uVar7,uVar13) ||
                        CARRY4(uVar7 + uVar13,(uint)CARRY4((uint)lVar4,(uint)lVar2)));
  iVar15 = iVar15 + 4;
  if (iVar15 == iVar10 || iVar15 + iVar9 * -4 < 0 != SBORROW4(iVar15,iVar10)) goto code_r0x0c604db6;
  goto LAB_0c604dba;
code_r0x0c604db6:
  iVar6 = iVar5;
  lVar4 = lVar3;
  if (iVar14 < iVar15) {
LAB_0c604dba:
    *(int *)((int)auStack_68 + iVar14) = (int)lVar3;
    iVar6 = 0;
    iVar14 = iVar14 + 4;
    if (iVar14 != iVar10 && iVar14 + iVar9 * -4 < 0 == SBORROW4(iVar14,iVar10)) {
      if (iVar14 != iVar9 * 8 && iVar14 + iVar9 * -8 < 0 == SBORROW4(iVar14,iVar9 * 8)) {
        *(undefined4 *)((int)auStack_68 + iVar14) = uVar12;
        (**(code **)(param_5 + 0xb0))(auStack_88,auStack_68);
        iVar5 = FUN_0c603c10(auStack_88,auStack_88,param_1,iVar8);
        if (iVar5 != 0) {
          FUN_0c603ba0(auStack_88,auStack_88,pbVar11,iVar8);
        }
        iVar5 = FUN_0c603c10(auStack_88,auStack_88,param_3,iVar8);
        if (iVar5 != 0) {
          FUN_0c603ba0(auStack_88,auStack_88,pbVar11,iVar8);
        }
        iVar5 = FUN_0c603c10(param_3,param_3,param_1,iVar8);
        if (iVar5 != 0) {
          FUN_0c603ba0(param_3,param_3,pbVar11,iVar8);
        }
        uVar12 = 0;
        iVar5 = 0;
        iVar9 = (char)*param_5 + -1;
        iVar14 = 0;
        iVar10 = iVar9 * 4;
        goto LAB_0c604e28;
      }
      iVar15 = iVar14 + iVar9 * -4;
      lVar4 = CONCAT44(iVar5,uVar12);
      goto LAB_0c604d92;
    }
    goto LAB_0c604d84;
  }
  goto LAB_0c604d92;
LAB_0c604e28:
  iVar15 = 0;
  iVar6 = 0;
  lVar4 = CONCAT44(iVar5,uVar12);
LAB_0c604e36:
  uVar7 = (uint)((ulonglong)lVar4 >> 0x20);
  lVar2 = (ulonglong)*(uint *)(param_2 + iVar15) * (ulonglong)*(uint *)(param_3 + (iVar14 - iVar15))
  ;
  uVar13 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar3 = lVar2 + lVar4;
  uVar12 = (undefined4)((ulonglong)lVar3 >> 0x20);
  iVar5 = iVar6 + (uint)(CARRY4(uVar7,uVar13) ||
                        CARRY4(uVar7 + uVar13,(uint)CARRY4((uint)lVar4,(uint)lVar2)));
  iVar15 = iVar15 + 4;
  if (iVar15 == iVar10 || iVar15 + iVar9 * -4 < 0 != SBORROW4(iVar15,iVar10)) goto code_r0x0c604e5a;
  goto LAB_0c604e5e;
code_r0x0c604e5a:
  iVar6 = iVar5;
  lVar4 = lVar3;
  if (iVar14 < iVar15) {
LAB_0c604e5e:
    *(int *)((int)auStack_68 + iVar14) = (int)lVar3;
    iVar6 = 0;
    iVar14 = iVar14 + 4;
    if (iVar14 != iVar10 && iVar14 + iVar9 * -4 < 0 == SBORROW4(iVar14,iVar10)) {
      if (iVar14 != iVar9 * 8 && iVar14 + iVar9 * -8 < 0 == SBORROW4(iVar14,iVar9 * 8)) {
        *(undefined4 *)((int)auStack_68 + iVar14) = uVar12;
        (**(code **)(param_5 + 0xb0))(param_2,auStack_68);
        iVar5 = FUN_0c603c10(param_3,param_1,auStack_88,iVar8);
        if (iVar5 != 0) {
          FUN_0c603ba0(param_3,param_3,pbVar11,iVar8);
        }
        uVar12 = 0;
        iVar5 = 0;
        iVar9 = (char)*param_5 + -1;
        iVar14 = 0;
        iVar10 = iVar9 * 4;
        goto LAB_0c604ea6;
      }
      iVar15 = iVar14 + iVar9 * -4;
      lVar4 = CONCAT44(iVar5,uVar12);
      goto LAB_0c604e36;
    }
    goto LAB_0c604e28;
  }
  goto LAB_0c604e36;
LAB_0c604ea6:
  iVar15 = 0;
  iVar6 = 0;
  lVar4 = CONCAT44(iVar5,uVar12);
LAB_0c604eb4:
  uVar7 = (uint)((ulonglong)lVar4 >> 0x20);
  lVar2 = (ulonglong)*(uint *)(param_4 + iVar15) * (ulonglong)*(uint *)(param_3 + (iVar14 - iVar15))
  ;
  uVar13 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar3 = lVar2 + lVar4;
  uVar12 = (undefined4)((ulonglong)lVar3 >> 0x20);
  iVar5 = iVar6 + (uint)(CARRY4(uVar7,uVar13) ||
                        CARRY4(uVar7 + uVar13,(uint)CARRY4((uint)lVar4,(uint)lVar2)));
  iVar15 = iVar15 + 4;
  if (iVar15 == iVar10 || iVar15 + iVar9 * -4 < 0 != SBORROW4(iVar15,iVar10)) goto code_r0x0c604ed8;
  goto LAB_0c604edc;
code_r0x0c604ed8:
  iVar6 = iVar5;
  lVar4 = lVar3;
  if (iVar14 < iVar15) {
LAB_0c604edc:
    *(int *)((int)auStack_68 + iVar14) = (int)lVar3;
    iVar6 = 0;
    iVar14 = iVar14 + 4;
    if (iVar14 != iVar10 && iVar14 + iVar9 * -4 < 0 == SBORROW4(iVar14,iVar10)) {
      if (iVar14 != iVar9 * 8 && iVar14 + iVar9 * -8 < 0 == SBORROW4(iVar14,iVar9 * 8)) {
        *(undefined4 *)((int)auStack_68 + iVar14) = uVar12;
        (**(code **)(param_5 + 0xb0))(param_4,auStack_68);
        iVar5 = FUN_0c603c10(param_4,param_4,param_2,iVar8);
        if (iVar5 != 0) {
          FUN_0c603ba0(param_4,param_4,pbVar11,iVar8);
        }
        if (0 < iVar8) {
          func_0x0c4c8db0(param_3,auStack_88,(uint)bVar1 << 2);
        }
        return;
      }
      iVar15 = iVar14 + iVar9 * -4;
      lVar4 = CONCAT44(iVar5,uVar12);
      goto LAB_0c604eb4;
    }
    goto LAB_0c604ea6;
  }
  goto LAB_0c604eb4;
}


