// FUN_0c604a14 @ 0xc604a14  (thumb)

void FUN_0c604a14(int param_1,int param_2,int param_3,char *param_4)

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
LAB_0c604a3c:
  iVar13 = 0;
  iVar4 = 0;
  lVar3 = CONCAT44(iVar5,uVar9);
LAB_0c604a4a:
  uVar6 = (uint)((ulonglong)lVar3 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(param_3 + iVar13) * (ulonglong)*(uint *)(param_3 + (iVar11 - iVar13))
  ;
  uVar12 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar2 = lVar1 + lVar3;
  uVar9 = (undefined4)((ulonglong)lVar2 >> 0x20);
  iVar5 = iVar4 + (uint)(CARRY4(uVar6,uVar12) ||
                        CARRY4(uVar6 + uVar12,(uint)CARRY4((uint)lVar3,(uint)lVar1)));
  iVar13 = iVar13 + 4;
  if (iVar13 == iVar8 || iVar13 + iVar7 * -4 < 0 != SBORROW4(iVar13,iVar8)) goto code_r0x0c604a6e;
  goto LAB_0c604a72;
code_r0x0c604a6e:
  iVar4 = iVar5;
  lVar3 = lVar2;
  if (iVar11 < iVar13) {
LAB_0c604a72:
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
        goto LAB_0c604aac;
      }
      iVar13 = iVar11 + iVar7 * -4;
      lVar3 = CONCAT44(iVar5,uVar9);
      goto LAB_0c604a4a;
    }
    goto LAB_0c604a3c;
  }
  goto LAB_0c604a4a;
LAB_0c604aac:
  iVar13 = 0;
  iVar4 = 0;
  lVar3 = CONCAT44(iVar5,uVar9);
LAB_0c604aba:
  uVar6 = (uint)((ulonglong)lVar3 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(param_1 + iVar13) *
          (ulonglong)*(uint *)((int)auStack_88 + (iVar11 - iVar13));
  uVar12 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar2 = lVar1 + lVar3;
  uVar9 = (undefined4)((ulonglong)lVar2 >> 0x20);
  iVar5 = iVar4 + (uint)(CARRY4(uVar6,uVar12) ||
                        CARRY4(uVar6 + uVar12,(uint)CARRY4((uint)lVar3,(uint)lVar1)));
  iVar13 = iVar13 + 4;
  if (iVar13 == iVar8 || iVar13 + iVar7 * -4 < 0 != SBORROW4(iVar13,iVar8)) goto code_r0x0c604ade;
  goto LAB_0c604ae2;
code_r0x0c604ade:
  iVar4 = iVar5;
  lVar3 = lVar2;
  if (iVar11 < iVar13) {
LAB_0c604ae2:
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
        goto LAB_0c604b1e;
      }
      iVar13 = iVar11 + iVar7 * -4;
      lVar3 = CONCAT44(iVar5,uVar9);
      goto LAB_0c604aba;
    }
    goto LAB_0c604aac;
  }
  goto LAB_0c604aba;
LAB_0c604b1e:
  iVar13 = 0;
  iVar4 = 0;
  lVar3 = CONCAT44(iVar5,uVar9);
LAB_0c604b2c:
  uVar6 = (uint)((ulonglong)lVar3 >> 0x20);
  lVar1 = (ulonglong)*(uint *)((int)auStack_88 + iVar13) *
          (ulonglong)*(uint *)(param_3 + (iVar11 - iVar13));
  uVar12 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar2 = lVar1 + lVar3;
  uVar9 = (undefined4)((ulonglong)lVar2 >> 0x20);
  iVar5 = iVar4 + (uint)(CARRY4(uVar6,uVar12) ||
                        CARRY4(uVar6 + uVar12,(uint)CARRY4((uint)lVar3,(uint)lVar1)));
  iVar13 = iVar13 + 4;
  if (iVar13 == iVar8 || iVar13 + iVar7 * -4 < 0 != SBORROW4(iVar13,iVar8)) goto code_r0x0c604b50;
  goto LAB_0c604b54;
code_r0x0c604b50:
  iVar4 = iVar5;
  lVar3 = lVar2;
  if (iVar11 < iVar13) {
LAB_0c604b54:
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
        goto LAB_0c604b8a;
      }
      iVar13 = iVar11 + iVar7 * -4;
      lVar3 = CONCAT44(iVar5,uVar9);
      goto LAB_0c604b2c;
    }
    goto LAB_0c604b1e;
  }
  goto LAB_0c604b2c;
LAB_0c604b8a:
  iVar13 = 0;
  iVar4 = 0;
  lVar3 = CONCAT44(iVar7,uVar10);
LAB_0c604b98:
  uVar6 = (uint)((ulonglong)lVar3 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(param_2 + iVar13) *
          (ulonglong)*(uint *)((int)auStack_88 + (iVar5 - iVar13));
  uVar12 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar2 = lVar1 + lVar3;
  uVar10 = (undefined4)((ulonglong)lVar2 >> 0x20);
  iVar7 = iVar4 + (uint)(CARRY4(uVar6,uVar12) ||
                        CARRY4(uVar6 + uVar12,(uint)CARRY4((uint)lVar3,(uint)lVar1)));
  iVar13 = iVar13 + 4;
  if (iVar13 == iVar11 || iVar13 + iVar8 * -4 < 0 != SBORROW4(iVar13,iVar11)) goto code_r0x0c604bbc;
  goto LAB_0c604bc0;
code_r0x0c604bbc:
  iVar4 = iVar7;
  lVar3 = lVar2;
  if (iVar5 < iVar13) {
LAB_0c604bc0:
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
      goto LAB_0c604b98;
    }
    goto LAB_0c604b8a;
  }
  goto LAB_0c604b98;
}


