// FUN_0c88949a @ 0xc88949a  (thumb)

void FUN_0c88949a(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  
  iVar5 = (int)*(char *)(param_1 + 0x122);
  if ((iVar5 < 0) || ((int)(uint)*(ushort *)(param_1 + 0xe0) <= iVar5)) {
    return;
  }
  uVar7 = iVar5 * 3;
  param_3 = param_3 + iVar5 * 0x18;
  iVar8 = *(int *)(param_1 + 0x128);
  func_0x0c597338(0);
  iVar5 = func_0x0c596728(*(undefined4 *)(param_3 + 0xc),0x20);
  if (iVar5 != 0) {
    func_0x0c595f40(*(undefined4 *)(param_3 + 0xc),0x20);
    func_0x0c596930(*(undefined4 *)(param_3 + 0xc),0x20116ba8,0);
  }
  if (param_2 != 0) {
    uVar7 = *(int *)(param_1 + 0x134) + (iVar8 - *(int *)(param_1 + 0x138));
    FUN_0c888ad4(param_1,param_3,*(undefined4 *)(param_1 + 0x124));
  }
  iVar5 = func_0x0c596100(param_1,0,0x14);
  uVar1 = func_0x0c597298(*(undefined4 *)(param_3 + 0xc));
  iVar8 = func_0x0c596100(uVar1,0,0x10);
  iVar2 = func_0x0c596100(*(undefined4 *)(param_3 + 0xc),0,9);
  iVar8 = iVar8 + iVar2;
  if (0 < *(char *)(param_1 + 0x122)) {
    bVar11 = false;
    iVar2 = *(char *)(param_1 + 0x122) + -1;
LAB_0c889594:
    do {
      iVar9 = iVar2 * 0x18;
      if (bVar11) {
        iVar6 = *(int *)(param_1 + 0xdc) + iVar9;
        *(byte *)(iVar6 + 0x14) = *(byte *)(iVar6 + 0x14) | 1;
        iVar9 = iVar9 + *(int *)(param_1 + 0xdc);
        uVar7 = (uint)*(byte *)(iVar9 + 0x14);
        if ((int)(uVar7 << 0x1f) < 0) {
          func_0x0c596cf0(*(undefined4 *)(iVar9 + 0xc),1);
          bVar12 = iVar2 == 0;
          iVar2 = iVar2 + -1;
          if (bVar12) break;
          goto LAB_0c889594;
        }
        func_0x0c5964b8(*(undefined4 *)(iVar9 + 0xc),1);
        func_0x0c596038(*(undefined4 *)(iVar9 + 0xc));
      }
      else {
        iVar6 = func_0x0c596100(*(undefined4 *)(param_3 + 0xc),0,0x18);
        param_3 = *(int *)(param_1 + 0xdc) + iVar9;
        iVar3 = func_0x0c596100(*(undefined4 *)(param_3 + 0xc),0,0x19);
        iVar8 = ((iVar8 - iVar6) - iVar5) - iVar3;
        FUN_0c888ad4(param_1,*(int *)(param_1 + 0xdc) + iVar9,0x100,iVar8);
        uVar7 = *(int *)(param_1 + 0xdc) + iVar9;
        if ((*(ushort *)(uVar7 + 0x10) < 3) ||
           (iVar6 = *(int *)(uVar7 + 8) * (uint)*(ushort *)(uVar7 + 0x10),
           iVar8 = iVar8 - (iVar6 >> 8), iVar6 < 0x100)) {
          *(byte *)(uVar7 + 0x14) = *(byte *)(uVar7 + 0x14) | 1;
          iVar9 = iVar9 + *(int *)(param_1 + 0xdc);
          uVar7 = (uint)*(byte *)(iVar9 + 0x14);
          if ((int)(uVar7 << 0x1f) < 0) {
            func_0x0c596cf0(*(undefined4 *)(iVar9 + 0xc),1);
          }
          else {
            func_0x0c5964b8(*(undefined4 *)(iVar9 + 0xc),1);
            func_0x0c596038(*(undefined4 *)(iVar9 + 0xc));
          }
          bVar11 = true;
        }
      }
      bVar12 = iVar2 != 0;
      iVar2 = iVar2 + -1;
    } while (bVar12);
  }
  do {
    iVar2 = func_0x0c596100(param_1,0,0x14);
    iVar9 = *(int *)(param_1 + 0xdc);
    uVar10 = (uint)*(ushort *)(iVar9 + 0x10);
    if (2 < uVar10) {
      uVar7 = *(uint *)(iVar9 + 8);
    }
    if (uVar10 < 3) {
      iVar6 = 0;
    }
    else {
      iVar6 = (int)(uVar7 * uVar10) >> 8;
    }
    uVar1 = func_0x0c597298(*(undefined4 *)(iVar9 + 0xc));
    iVar3 = func_0x0c596100(uVar1,0,0x10);
    iVar9 = func_0x0c596100(*(undefined4 *)(iVar9 + 0xc),0,9);
    if (iVar3 + iVar9 + iVar6 < 0) goto LAB_0c88969a;
    iVar9 = *(int *)(param_1 + 0xdc);
    if (*(int *)(param_1 + 0xb4) < 1) goto LAB_0c88969e;
    iVar9 = func_0x0c596100(*(undefined4 *)(iVar9 + 0xc),0,0x18);
    iVar6 = *(int *)(param_1 + 0xb4) + -1;
    *(int *)(param_1 + 0xb4) = iVar6;
    FUN_0c888490(param_1,iVar6,0);
    iVar3 = *(int *)(param_1 + 0xdc);
    iVar6 = func_0x0c596100(*(undefined4 *)(iVar3 + 0xc),0,0x19);
    iVar6 = ((iVar8 - iVar9) - iVar2) - iVar6;
    FUN_0c888ad4(param_1,iVar3,0x100,iVar6);
    if ((*(ushort *)(iVar3 + 0x10) < 3) ||
       (uVar7 = (int)(*(int *)(iVar3 + 8) * (uint)*(ushort *)(iVar3 + 0x10)) >> 8, (int)uVar7 < 1))
    break;
    iVar8 = iVar6 - uVar7;
  } while( true );
  *(byte *)(iVar3 + 0x14) = *(byte *)(iVar3 + 0x14) | 1;
  func_0x0c596cf0(*(undefined4 *)(iVar3 + 0xc));
LAB_0c88969a:
  iVar9 = *(int *)(param_1 + 0xdc);
LAB_0c88969e:
  iVar9 = iVar9 + *(char *)(param_1 + 0x122) * 0x18;
  uVar1 = func_0x0c597298(*(undefined4 *)(iVar9 + 0xc));
  iVar8 = func_0x0c596100(uVar1,0,0x10);
  iVar2 = func_0x0c596100(*(undefined4 *)(iVar9 + 0xc),0,9);
  iVar8 = iVar8 + iVar2;
  if ((int)*(char *)(param_1 + 0x122) < (int)(*(ushort *)(param_1 + 0xe0) - 1)) {
    if (2 < *(ushort *)(iVar9 + 0x10)) {
      iVar8 = iVar8 + ((int)(*(int *)(iVar9 + 8) * (uint)*(ushort *)(iVar9 + 0x10)) >> 8);
    }
    iVar2 = *(char *)(param_1 + 0x122) + 1;
    if (iVar2 < (int)(uint)*(ushort *)(param_1 + 0xe0)) {
      bVar11 = false;
LAB_0c889766:
      do {
        iVar6 = iVar2 * 0x18;
        if (bVar11) {
          iVar3 = *(int *)(param_1 + 0xdc) + iVar6;
          *(byte *)(iVar3 + 0x14) = *(byte *)(iVar3 + 0x14) | 1;
          iVar6 = iVar6 + *(int *)(param_1 + 0xdc);
          if ((int)((uint)*(byte *)(iVar6 + 0x14) << 0x1f) < 0) {
            func_0x0c596cf0(*(undefined4 *)(iVar6 + 0xc),1);
            iVar2 = iVar2 + 1;
            if ((int)(uint)*(ushort *)(param_1 + 0xe0) <= iVar2) break;
            goto LAB_0c889766;
          }
          func_0x0c5964b8(*(undefined4 *)(iVar6 + 0xc),1);
          func_0x0c596038(*(undefined4 *)(iVar6 + 0xc));
        }
        else {
          iVar3 = func_0x0c596100(*(undefined4 *)(iVar9 + 0xc),0,0x19);
          iVar9 = *(int *)(param_1 + 0xdc) + iVar6;
          iVar4 = func_0x0c596100(*(undefined4 *)(iVar9 + 0xc),0,0x18);
          iVar8 = iVar8 + iVar3 + iVar5 + iVar4;
          FUN_0c888ad4(param_1,*(int *)(param_1 + 0xdc) + iVar6,0,iVar8);
          iVar3 = *(int *)(param_1 + 0xdc) + iVar6;
          if ((*(ushort *)(iVar3 + 0x10) < 3) ||
             (iVar4 = *(int *)(iVar3 + 8) * (uint)*(ushort *)(iVar3 + 0x10),
             iVar8 = iVar8 + (iVar4 >> 8), iVar4 < 0x100)) {
            *(byte *)(iVar3 + 0x14) = *(byte *)(iVar3 + 0x14) | 1;
            iVar6 = iVar6 + *(int *)(param_1 + 0xdc);
            if ((int)((uint)*(byte *)(iVar6 + 0x14) << 0x1f) < 0) {
              func_0x0c596cf0(*(undefined4 *)(iVar6 + 0xc),1);
            }
            else {
              func_0x0c5964b8(*(undefined4 *)(iVar6 + 0xc),1);
              func_0x0c596038(*(undefined4 *)(iVar6 + 0xc));
            }
            bVar11 = true;
          }
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0xe0));
    }
  }
  do {
    iVar5 = func_0x0c596100(param_1,0,0x14);
    iVar9 = *(int *)(param_1 + 0xdc) + (uint)*(ushort *)(param_1 + 0xe0) * 0x18 + -0x18;
    uVar1 = func_0x0c597298(*(undefined4 *)(iVar9 + 0xc));
    iVar2 = func_0x0c596100(uVar1,0,0x10);
    iVar9 = func_0x0c596100(*(undefined4 *)(iVar9 + 0xc),0,9);
    iVar6 = func_0x0c596fa0(param_1);
    if ((iVar6 < iVar2 + iVar9) || (*(int *)(param_1 + 0xbc) + -1 <= *(int *)(param_1 + 0xb8)))
    goto LAB_0c889888;
    iVar2 = func_0x0c596100(*(undefined4 *)
                             (*(int *)(param_1 + 0xdc) + (uint)*(ushort *)(param_1 + 0xe0) * 0x18 +
                             -0xc),0,0x19);
    *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
    FUN_0c888490(param_1);
    iVar6 = (uint)*(ushort *)(param_1 + 0xe0) * 0x18 + -0x18 + *(int *)(param_1 + 0xdc);
    iVar9 = func_0x0c596100(*(undefined4 *)(iVar6 + 0xc),0,0x18);
    iVar9 = iVar8 + iVar2 + iVar5 + iVar9;
    FUN_0c888ad4(param_1,iVar6,0,iVar9);
    if ((*(ushort *)(iVar6 + 0x10) < 3) ||
       (iVar8 = (int)(*(int *)(iVar6 + 8) * (uint)*(ushort *)(iVar6 + 0x10)) >> 8, iVar8 < 1)) {
      *(byte *)(iVar6 + 0x14) = *(byte *)(iVar6 + 0x14) | 1;
      func_0x0c596cf0(*(undefined4 *)(iVar6 + 0xc));
LAB_0c889888:
      func_0x0c597338(1);
      func_0x0c596038(param_1);
      (*(code *)0x1c02b969)(param_1);
      return;
    }
    iVar8 = iVar9 + iVar8;
  } while( true );
}


