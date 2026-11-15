// lvx_page_title_create @ 0xc0e7928  (thumb)

void lvx_page_title_create(undefined4 param_1,int param_2,int param_3,char *param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined4 auStack_68 [17];
  
  uVar4 = 0;
  iVar5 = *param_4 + -1;
  iVar11 = 0;
  iVar7 = 0;
  iVar6 = iVar5 * 4;
LAB_0c0e7940:
  iVar9 = 0;
  iVar8 = iVar7;
  iVar13 = 0;
  lVar3 = CONCAT44(iVar11,uVar4);
LAB_0c0e794e:
  uVar12 = (uint)((ulonglong)lVar3 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(param_2 + iVar9) * (ulonglong)*(uint *)(param_3 + (iVar8 - iVar9));
  uVar10 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar2 = lVar1 + lVar3;
  uVar4 = (undefined4)((ulonglong)lVar2 >> 0x20);
  iVar11 = iVar13 + (uint)(CARRY4(uVar12,uVar10) ||
                          CARRY4(uVar12 + uVar10,(uint)CARRY4((uint)lVar3,(uint)lVar1)));
  iVar9 = iVar9 + 4;
  if (iVar9 == iVar6 || iVar9 + iVar5 * -4 < 0 != SBORROW4(iVar9,iVar6)) goto code_r0x0c0e7972;
  goto LAB_0c0e7976;
code_r0x0c0e7972:
  iVar13 = iVar11;
  lVar3 = lVar2;
  if (iVar8 < iVar9) {
LAB_0c0e7976:
    *(int *)((int)auStack_68 + iVar8) = (int)lVar2;
    iVar13 = 0;
    iVar7 = iVar8 + 4;
    if (iVar7 != iVar6 && iVar7 + iVar5 * -4 < 0 == SBORROW4(iVar7,iVar6)) {
      if (iVar7 != iVar5 * 8 && iVar7 + iVar5 * -8 < 0 == SBORROW4(iVar7,iVar5 * 8)) {
        *(undefined4 *)((int)auStack_68 + iVar8 + 4) = uVar4;
        (**(code **)(param_4 + 0xac))(param_1,auStack_68);
        return;
      }
      iVar9 = iVar7 + iVar5 * -4;
      iVar8 = iVar7;
      lVar3 = CONCAT44(iVar11,uVar4);
      goto LAB_0c0e794e;
    }
    goto LAB_0c0e7940;
  }
  goto LAB_0c0e794e;
}


