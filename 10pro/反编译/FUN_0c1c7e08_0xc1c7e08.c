// FUN_0c1c7e08 @ 0xc1c7e08  (thumb)

undefined4 FUN_0c1c7e08(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  longlong *unaff_r6;
  undefined4 uVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined4 uStack00000010;
  
  uStack00000010 = param_2;
  uVar7 = FUN_0c1c7794();
  iVar2 = (int)(uVar7 >> 0x20);
  piVar1 = (int *)uVar7;
  if (iVar2 == 6) {
    *(int *)unaff_r6 = 0;
    *(int *)((int)unaff_r6 + 4) = 0;
    return 0xffffffff;
  }
  uVar8 = uVar7;
  if (0xfffffff4ffffffff < uVar7) {
    *piVar1 = *piVar1 + 1;
  }
  do {
    iVar6 = (int)(uVar8 >> 0x20);
    iVar4 = (int)uVar8;
    uVar3 = iVar6 + 0xb;
    if (0x11 < uVar3) {
      iVar6 = iVar6 + 0x7ff8000c;
      uVar9 = FUN_0c67e3e0(iVar4,iVar6,iVar4,iVar6);
      uVar3 = (uint)((ulonglong)uVar9 >> 0x20);
      if ((int)uVar9 == 0) {
        uVar9 = FUN_0c67e390(iVar4,iVar6,0,0xc3e00000);
        uVar3 = (uint)((ulonglong)uVar9 >> 0x20);
        if ((int)uVar9 == 0) {
          uVar9 = FUN_0c67e3cc(iVar4,iVar6,0,0x43e00000);
          uVar3 = (uint)((ulonglong)uVar9 >> 0x20);
          if ((int)uVar9 == 0) {
            lVar10 = _fusion_center_update_device(iVar4,iVar6);
            uVar3 = (uint)((ulonglong)lVar10 >> 0x20);
            *unaff_r6 = lVar10;
            if (lVar10 < 0) goto LAB_0c1c7e76;
            if ((int)uVar3 < 0x200000) goto LAB_0c1c7e7e;
          }
          *(int *)unaff_r6 = -1;
          *(int *)((int)unaff_r6 + 4) = 0x1fffff;
          goto LAB_0c1c7e7e;
        }
      }
LAB_0c1c7e76:
      *(int *)unaff_r6 = 0;
      *(int *)((int)unaff_r6 + 4) = 0;
LAB_0c1c7e7e:
      uVar5 = 0;
      goto LAB_0c1c7e4c;
    }
    if (uVar8 < 0x400000000) {
      *(int *)unaff_r6 = iVar4;
      *(int *)((int)unaff_r6 + 4) = iVar4 >> 0x1f;
      if (iVar4 >> 0x1f < 0) goto LAB_0c1c7e76;
      goto LAB_0c1c7e7e;
    }
    uVar8 = FUN_0c1c4fdc(param_1);
  } while ((int)(uVar8 >> 0x20) != 6);
  uVar5 = 0xffffffff;
  *(int *)unaff_r6 = 0;
  *(int *)((int)unaff_r6 + 4) = 0;
  uVar3 = 6;
LAB_0c1c7e4c:
  if ((0xfffffff4ffffffff < uVar7) && (iVar4 = *piVar1, *piVar1 = iVar4 + -1, iVar4 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar3,piVar1,iVar2);
    return uVar5;
  }
  return uVar5;
}


