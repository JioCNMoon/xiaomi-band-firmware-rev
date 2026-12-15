// watchface_get_resource @ 0xc63a881  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void watchface_get_resource(int *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  uVar4 = _DAT_0c63a9ac;
  uVar3 = _DAT_0c63a9a8;
  uVar2 = _DAT_0c63a9a4;
  iVar9 = *_DAT_0c63a9a0;
  if (iVar9 == 0) {
    return;
  }
  iVar6 = *param_1;
  if (0 < iVar6) {
    iVar7 = 0;
    bVar1 = false;
    do {
      while( true ) {
        iVar8 = param_1[1] + iVar7 * 0x28;
        if (*(int *)(iVar8 + 0x20) != 200) break;
        iVar10 = *(int *)(param_1[1] + iVar7 * 0x28);
        if (iVar10 == 4) {
          iVar5 = func_0x0ca9d96c(*(undefined4 *)(iVar8 + 0x18),*(undefined4 *)(iVar8 + 0x1c));
          iVar10 = *(int *)(iVar8 + 4);
          if (iVar10 != 2) {
LAB_0c63a93e:
            if ((iVar10 == 4) && (*(int *)(iVar8 + 8) == 1)) {
              *(int *)(iVar9 + 0x20) = iVar5;
              iVar10 = *(int *)(param_1[1] + iVar7 * 0x28);
              iVar8 = param_1[1] + iVar7 * 0x28;
              goto LAB_0c63a8d4;
            }
            goto LAB_0c63a8e0;
          }
          if (*(int *)(iVar8 + 8) == 2) {
            *(bool *)(iVar9 + 0x24) = iVar5 == 2;
            iVar10 = *(int *)(param_1[1] + iVar7 * 0x28);
            iVar8 = param_1[1] + iVar7 * 0x28;
            if (iVar10 != 4) goto LAB_0c63a8d4;
            iVar10 = *(int *)(iVar8 + 4);
            goto LAB_0c63a93e;
          }
        }
        else {
LAB_0c63a8d4:
          if ((((iVar10 == 0xe) && (*(int *)(iVar8 + 4) == 2)) && (*(int *)(iVar8 + 8) == 4)) &&
             (*(int *)(iVar8 + 0x18) != 0)) {
            func_0x0ca4ecfc(iVar9 + 0x25,*(int *)(iVar8 + 0x18),0x40);
          }
LAB_0c63a8e0:
          iVar6 = *param_1;
        }
        iVar7 = iVar7 + 1;
        bVar1 = true;
        if (iVar6 <= iVar7) goto LAB_0c63a8ee;
      }
      func_0x0ca4ef40(3,0,uVar4,uVar3,uVar2,*(int *)(iVar8 + 0x20));
      iVar6 = *param_1;
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar6);
LAB_0c63a8ee:
    if (bVar1) {
      *(undefined1 *)(iVar9 + 0x65) = 1;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0c596140. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596144)(iVar9 + 0xe8,iVar9 + 0x20);
  return;
}


