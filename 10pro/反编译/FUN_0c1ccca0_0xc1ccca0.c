// FUN_0c1ccca0 @ 0xc1ccca0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0c1ccca0(void)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int unaff_r6;
  int unaff_r7;
  longlong *unaff_r8;
  int *piVar10;
  int iVar11;
  ulonglong uVar12;
  longlong lVar13;
  
  uVar12 = FUN_0c1bdc28();
  iVar5 = (int)(uVar12 >> 0x20);
  piVar2 = (int *)uVar12;
  if (iVar5 == 6) {
    return piVar2;
  }
  uVar8 = *(uint *)((int)unaff_r8 + 4);
  lVar13 = *unaff_r8;
  lVar1 = *unaff_r8;
  if (uVar8 < 0xfffffff5) {
    uVar7 = uVar8 + 0xb;
    lVar1 = *unaff_r8;
    if (uVar7 < 0x12) {
      if (3 < (int)uVar8) {
        if (uVar8 != 6) goto LAB_0c1ccd44;
LAB_0c1ccd64:
        if ((0xfffffff4ffffffff < uVar12) && (iVar9 = *piVar2, *piVar2 = iVar9 + -1, iVar9 + -1 < 1)
           ) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),uVar7,piVar2,iVar5);
        }
        return (int *)0x0;
      }
      goto LAB_0c1cccbc;
    }
LAB_0c1cccf6:
    uVar6 = (undefined4)lVar1;
    iVar11 = (int)((ulonglong)lVar1 >> 0x20) + 0x7ff8000c;
    iVar3 = FUN_0c67e3e0(uVar6,iVar11,uVar6,iVar11);
    iVar9 = 0;
    if (iVar3 != 0) goto LAB_0c1cccc4;
    iVar9 = FUN_0c67e390(uVar6,iVar11,0,0xc1e00000);
    if ((iVar9 == 0) && (iVar9 = FUN_0c67e3cc(uVar6,iVar11,_FUN_0c1cce08,0x41dfffff), iVar9 == 0)) {
      iVar9 = FUN_0c67e40c(uVar6,iVar11);
      goto LAB_0c1cccc0;
    }
  }
  else {
    **(int **)unaff_r8 = **(int **)unaff_r8 + 1;
    lVar13 = lVar1;
LAB_0c1cccbc:
    while (iVar9 = (int)lVar13, lVar13 < 0) {
LAB_0c1ccd44:
      do {
        lVar13 = FUN_0c1c4fdc();
        iVar9 = (int)((ulonglong)lVar13 >> 0x20);
        uVar7 = iVar9 + 0xb;
        if (iVar9 == 6) goto LAB_0c1ccd64;
        lVar1 = lVar13;
        if (0x11 < uVar7) goto LAB_0c1cccf6;
      } while (0x3ffffffff < lVar13);
    }
LAB_0c1cccc0:
    if (-1 < iVar9) {
LAB_0c1cccc4:
      if (iVar9 < (int)(piVar2[1] & 0x7fffffffU)) {
        if (*(char *)((int)piVar2 + 7) < '\0') {
          piVar10 = (int *)(uint)*(ushort *)((int)piVar2 + iVar9 * 2 + 0x10);
          if (((piVar10 + -0x3600 < (int *)0x400) && (iVar9 + 1 < (int)(piVar2[1] & 0x7fffffffU)))
             && (uVar8 = (uint)*(ushort *)((int)piVar2 + iVar9 * 2 + 0x12), uVar8 - 0xdc00 < 0x400))
          {
            piVar10 = (int *)((uVar8 & 0x3ff | ((uint)piVar10 & 0x3ff) << 10) + 0x10000);
          }
        }
        else {
          piVar10 = (int *)(uint)*(byte *)((int)piVar2 + iVar9 + 0x10);
        }
        uVar6 = 0;
        goto LAB_0c1cccd4;
      }
    }
  }
  piVar10 = (int *)0x0;
  uVar6 = 3;
LAB_0c1cccd4:
  if ((0xfffffff4ffffffff < uVar12) && (iVar9 = *piVar2, *piVar2 = iVar9 + -1, iVar9 + -1 < 1)) {
    uVar4 = *(undefined4 *)(unaff_r6 + 0x10);
    *(undefined4 *)(unaff_r7 + 4) = uVar6;
    FUN_0c1b81e0(uVar4,uVar6,piVar2,iVar5);
    return piVar10;
  }
  return piVar10;
}


