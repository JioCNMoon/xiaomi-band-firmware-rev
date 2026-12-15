// FUN_0c88a010 @ 0xc88a010  (thumb)

void FUN_0c88a010(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  
  if (*(char *)(param_1 + 0xd8) != '\x01') {
    return;
  }
  if (0xff < param_2) {
    param_2 = 0x100;
  }
  *(short *)(param_1 + 0xe8) = (short)param_2;
  if (*(short *)(param_1 + 0xe0) == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(uint *)(param_1 + 0x128) = (uint)*(ushort *)(param_1 + 0xee);
  *(undefined1 *)(param_1 + 0x122) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0x80;
  if (*(int *)(param_1 + 0xdc) == 0) {
    return;
  }
  iVar4 = (int)*(char *)(param_1 + 0x122);
  if ((iVar4 < 0) || ((int)(uint)*(ushort *)(param_1 + 0xe0) <= iVar4)) {
    return;
  }
  iVar9 = *(int *)(param_1 + 0xdc) + iVar4 * 0x18;
  iVar7 = *(int *)(param_1 + 0x128);
  func_0x0c597338(0);
  iVar4 = func_0x0c596728(*(undefined4 *)(iVar9 + 0xc),0x20);
  if (iVar4 != 0) {
    func_0x0c595f40(*(undefined4 *)(iVar9 + 0xc),0x20);
    func_0x0c596930(*(undefined4 *)(iVar9 + 0xc),0x20116ba8,0);
  }
  uVar6 = *(int *)(param_1 + 0x134) + (iVar7 - *(int *)(param_1 + 0x138));
  FUN_0c888ad4(param_1,iVar9,*(undefined4 *)(param_1 + 0x124));
  iVar4 = func_0x0c596100(param_1,0,0x14);
  uVar1 = func_0x0c597298(*(undefined4 *)(iVar9 + 0xc));
  iVar7 = func_0x0c596100(uVar1,0,0x10);
  iVar2 = func_0x0c596100(*(undefined4 *)(iVar9 + 0xc),0,9);
  iVar7 = iVar7 + iVar2;
  if (0 < *(char *)(param_1 + 0x122)) {
    bVar11 = false;
    iVar2 = *(char *)(param_1 + 0x122) + -1;
    do {
      while (iVar8 = iVar2 * 0x18, !bVar11) {
        iVar5 = func_0x0c596100(*(undefined4 *)(iVar9 + 0xc),0,0x18);
        iVar9 = *(int *)(param_1 + 0xdc) + iVar8;
        iVar3 = func_0x0c596100(*(undefined4 *)(iVar9 + 0xc),0,0x19);
        iVar7 = ((iVar7 - iVar5) - iVar4) - iVar3;
        FUN_0c888ad4(param_1,*(int *)(param_1 + 0xdc) + iVar8,0x100,iVar7);
        uVar6 = *(int *)(param_1 + 0xdc) + iVar8;
        if ((*(ushort *)(uVar6 + 0x10) < 3) ||
           (iVar5 = *(int *)(uVar6 + 8) * (uint)*(ushort *)(uVar6 + 0x10),
           iVar7 = iVar7 - (iVar5 >> 8), iVar5 < 0x100)) {
          *(byte *)(uVar6 + 0x14) = *(byte *)(uVar6 + 0x14) | 1;
          iVar8 = iVar8 + *(int *)(param_1 + 0xdc);
          uVar6 = (uint)*(byte *)(iVar8 + 0x14);
          if ((int)(uVar6 << 0x1f) < 0) {
            func_0x0c596cf0(*(undefined4 *)(iVar8 + 0xc),1);
          }
          else {
            func_0x0c5964b8(*(undefined4 *)(iVar8 + 0xc),1);
            func_0x0c596038(*(undefined4 *)(iVar8 + 0xc));
          }
          bVar11 = true;
        }
LAB_0c88958e:
        bVar12 = iVar2 == 0;
        iVar2 = iVar2 + -1;
        if (bVar12) goto LAB_0c8895ca;
      }
      iVar5 = *(int *)(param_1 + 0xdc) + iVar8;
      *(byte *)(iVar5 + 0x14) = *(byte *)(iVar5 + 0x14) | 1;
      iVar8 = iVar8 + *(int *)(param_1 + 0xdc);
      uVar6 = (uint)*(byte *)(iVar8 + 0x14);
      if (-1 < (int)(uVar6 << 0x1f)) {
        func_0x0c5964b8(*(undefined4 *)(iVar8 + 0xc),1);
        func_0x0c596038(*(undefined4 *)(iVar8 + 0xc));
        goto LAB_0c88958e;
      }
      func_0x0c596cf0(*(undefined4 *)(iVar8 + 0xc),1);
      bVar12 = iVar2 != 0;
      iVar2 = iVar2 + -1;
    } while (bVar12);
  }
LAB_0c8895ca:
  do {
    iVar9 = func_0x0c596100(param_1,0,0x14);
    iVar2 = *(int *)(param_1 + 0xdc);
    uVar10 = (uint)*(ushort *)(iVar2 + 0x10);
    if (2 < uVar10) {
      uVar6 = *(uint *)(iVar2 + 8);
    }
    if (uVar10 < 3) {
      iVar8 = 0;
    }
    else {
      iVar8 = (int)(uVar6 * uVar10) >> 8;
    }
    uVar1 = func_0x0c597298(*(undefined4 *)(iVar2 + 0xc));
    iVar5 = func_0x0c596100(uVar1,0,0x10);
    iVar2 = func_0x0c596100(*(undefined4 *)(iVar2 + 0xc),0,9);
    if (iVar5 + iVar2 + iVar8 < 0) goto LAB_0c88969a;
    iVar2 = *(int *)(param_1 + 0xdc);
    if (*(int *)(param_1 + 0xb4) < 1) goto LAB_0c88969e;
    iVar2 = func_0x0c596100(*(undefined4 *)(iVar2 + 0xc),0,0x18);
    iVar8 = *(int *)(param_1 + 0xb4) + -1;
    *(int *)(param_1 + 0xb4) = iVar8;
    FUN_0c888490(param_1,iVar8,0);
    iVar5 = *(int *)(param_1 + 0xdc);
    iVar8 = func_0x0c596100(*(undefined4 *)(iVar5 + 0xc),0,0x19);
    iVar8 = ((iVar7 - iVar2) - iVar9) - iVar8;
    FUN_0c888ad4(param_1,iVar5,0x100,iVar8);
    if ((*(ushort *)(iVar5 + 0x10) < 3) ||
       (uVar6 = (int)(*(int *)(iVar5 + 8) * (uint)*(ushort *)(iVar5 + 0x10)) >> 8, (int)uVar6 < 1))
    break;
    iVar7 = iVar8 - uVar6;
  } while( true );
  *(byte *)(iVar5 + 0x14) = *(byte *)(iVar5 + 0x14) | 1;
  func_0x0c596cf0(*(undefined4 *)(iVar5 + 0xc));
LAB_0c88969a:
  iVar2 = *(int *)(param_1 + 0xdc);
LAB_0c88969e:
  iVar2 = iVar2 + *(char *)(param_1 + 0x122) * 0x18;
  uVar1 = func_0x0c597298(*(undefined4 *)(iVar2 + 0xc));
  iVar7 = func_0x0c596100(uVar1,0,0x10);
  iVar9 = func_0x0c596100(*(undefined4 *)(iVar2 + 0xc),0,9);
  iVar7 = iVar7 + iVar9;
  if ((int)*(char *)(param_1 + 0x122) < (int)(*(ushort *)(param_1 + 0xe0) - 1)) {
    if (2 < *(ushort *)(iVar2 + 0x10)) {
      iVar7 = iVar7 + ((int)(*(int *)(iVar2 + 8) * (uint)*(ushort *)(iVar2 + 0x10)) >> 8);
    }
    iVar9 = *(char *)(param_1 + 0x122) + 1;
    if (iVar9 < (int)(uint)*(ushort *)(param_1 + 0xe0)) {
      bVar11 = false;
      do {
        while (iVar8 = iVar9 * 0x18, !bVar11) {
          iVar5 = func_0x0c596100(*(undefined4 *)(iVar2 + 0xc),0,0x19);
          iVar2 = *(int *)(param_1 + 0xdc) + iVar8;
          iVar3 = func_0x0c596100(*(undefined4 *)(iVar2 + 0xc),0,0x18);
          iVar7 = iVar7 + iVar5 + iVar4 + iVar3;
          FUN_0c888ad4(param_1,*(int *)(param_1 + 0xdc) + iVar8,0,iVar7);
          iVar5 = *(int *)(param_1 + 0xdc) + iVar8;
          if ((*(ushort *)(iVar5 + 0x10) < 3) ||
             (iVar3 = *(int *)(iVar5 + 8) * (uint)*(ushort *)(iVar5 + 0x10),
             iVar7 = iVar7 + (iVar3 >> 8), iVar3 < 0x100)) {
            *(byte *)(iVar5 + 0x14) = *(byte *)(iVar5 + 0x14) | 1;
            iVar8 = iVar8 + *(int *)(param_1 + 0xdc);
            if ((int)((uint)*(byte *)(iVar8 + 0x14) << 0x1f) < 0) {
              func_0x0c596cf0(*(undefined4 *)(iVar8 + 0xc),1);
            }
            else {
              func_0x0c5964b8(*(undefined4 *)(iVar8 + 0xc),1);
              func_0x0c596038(*(undefined4 *)(iVar8 + 0xc));
            }
            bVar11 = true;
          }
LAB_0c88975a:
          iVar9 = iVar9 + 1;
          if ((int)(uint)*(ushort *)(param_1 + 0xe0) <= iVar9) goto LAB_0c8897a2;
        }
        iVar5 = *(int *)(param_1 + 0xdc) + iVar8;
        *(byte *)(iVar5 + 0x14) = *(byte *)(iVar5 + 0x14) | 1;
        iVar8 = iVar8 + *(int *)(param_1 + 0xdc);
        if (-1 < (int)((uint)*(byte *)(iVar8 + 0x14) << 0x1f)) {
          func_0x0c5964b8(*(undefined4 *)(iVar8 + 0xc),1);
          func_0x0c596038(*(undefined4 *)(iVar8 + 0xc));
          goto LAB_0c88975a;
        }
        func_0x0c596cf0(*(undefined4 *)(iVar8 + 0xc),1);
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 0xe0));
    }
  }
LAB_0c8897a2:
  do {
    iVar4 = func_0x0c596100(param_1,0,0x14);
    iVar2 = *(int *)(param_1 + 0xdc) + (uint)*(ushort *)(param_1 + 0xe0) * 0x18 + -0x18;
    uVar1 = func_0x0c597298(*(undefined4 *)(iVar2 + 0xc));
    iVar9 = func_0x0c596100(uVar1,0,0x10);
    iVar2 = func_0x0c596100(*(undefined4 *)(iVar2 + 0xc),0,9);
    iVar8 = func_0x0c596fa0(param_1);
    if ((iVar8 < iVar9 + iVar2) || (*(int *)(param_1 + 0xbc) + -1 <= *(int *)(param_1 + 0xb8)))
    goto LAB_0c889888;
    iVar9 = func_0x0c596100(*(undefined4 *)
                             (*(int *)(param_1 + 0xdc) + (uint)*(ushort *)(param_1 + 0xe0) * 0x18 +
                             -0xc),0,0x19);
    *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
    FUN_0c888490(param_1);
    iVar8 = (uint)*(ushort *)(param_1 + 0xe0) * 0x18 + -0x18 + *(int *)(param_1 + 0xdc);
    iVar2 = func_0x0c596100(*(undefined4 *)(iVar8 + 0xc),0,0x18);
    iVar2 = iVar7 + iVar9 + iVar4 + iVar2;
    FUN_0c888ad4(param_1,iVar8,0,iVar2);
    if ((*(ushort *)(iVar8 + 0x10) < 3) ||
       (iVar7 = (int)(*(int *)(iVar8 + 8) * (uint)*(ushort *)(iVar8 + 0x10)) >> 8, iVar7 < 1)) {
      *(byte *)(iVar8 + 0x14) = *(byte *)(iVar8 + 0x14) | 1;
      func_0x0c596cf0(*(undefined4 *)(iVar8 + 0xc));
LAB_0c889888:
      func_0x0c597338(1);
      func_0x0c596038(param_1);
      (*(code *)0x1c02b969)(param_1);
      return;
    }
    iVar7 = iVar2 + iVar7;
  } while( true );
}


