// FUN_0c1c7e24 @ 0xc1c7e24  (thumb)

undefined4 FUN_0c1c7e24(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint unaff_r4;
  int *unaff_r5;
  longlong *unaff_r6;
  undefined4 uVar3;
  int iVar4;
  int unaff_r10;
  ulonglong uVar5;
  longlong lVar6;
  
  uVar5 = CONCAT44(unaff_r4,param_3);
  do {
    iVar4 = (int)(uVar5 >> 0x20);
    iVar2 = (int)uVar5;
    if (0x11 < iVar4 + 0xbU) {
      iVar4 = iVar4 + 0x7ff8000c;
      iVar1 = FUN_0c67e3e0(iVar2,iVar4,iVar2,iVar4);
      if ((iVar1 == 0) && (iVar1 = FUN_0c67e390(iVar2,iVar4,0,0xc3e00000), iVar1 == 0)) {
        iVar1 = FUN_0c67e3cc(iVar2,iVar4,0,0x43e00000);
        if (iVar1 == 0) {
          lVar6 = _fusion_center_update_device(iVar2,iVar4);
          *unaff_r6 = lVar6;
          if (lVar6 < 0) goto LAB_0c1c7e76;
          if ((int)((ulonglong)lVar6 >> 0x20) < 0x200000) goto LAB_0c1c7e7e;
        }
        *(int *)unaff_r6 = -1;
        *(int *)((int)unaff_r6 + 4) = 0x1fffff;
      }
      else {
LAB_0c1c7e76:
        *(int *)unaff_r6 = 0;
        *(int *)((int)unaff_r6 + 4) = 0;
      }
LAB_0c1c7e7e:
      uVar3 = 0;
      goto LAB_0c1c7e4c;
    }
    if (uVar5 < 0x400000000) {
      *(int *)unaff_r6 = iVar2;
      *(int *)((int)unaff_r6 + 4) = iVar2 >> 0x1f;
      if (iVar2 >> 0x1f < 0) goto LAB_0c1c7e76;
      goto LAB_0c1c7e7e;
    }
    uVar5 = FUN_0c1c4fdc();
  } while ((int)(uVar5 >> 0x20) != 6);
  uVar3 = 0xffffffff;
  *(int *)unaff_r6 = 0;
  *(int *)((int)unaff_r6 + 4) = 0;
LAB_0c1c7e4c:
  if ((0xfffffff4 < unaff_r4) && (iVar2 = *unaff_r5, *unaff_r5 = iVar2 + -1, iVar2 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r10 + 0x10));
    return uVar3;
  }
  return uVar3;
}


