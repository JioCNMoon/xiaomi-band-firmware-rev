// FUN_0c1c7df4 @ 0xc1c7df4  (thumb)

undefined4 FUN_0c1c7df4(int param_1,longlong *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined4 uVar10;
  
  uVar10 = 0x32;
  uVar6 = FUN_0c1c7794();
  iVar2 = (int)(uVar6 >> 0x20);
  piVar1 = (int *)uVar6;
  if (iVar2 == 6) {
    *(int *)param_2 = 0;
    *(int *)((int)param_2 + 4) = 0;
    return 0xffffffff;
  }
  uVar7 = uVar6;
  if (0xfffffff4ffffffff < uVar6) {
    *piVar1 = *piVar1 + 1;
  }
  do {
    iVar5 = (int)(uVar7 >> 0x20);
    iVar4 = (int)uVar7;
    uVar3 = iVar5 + 0xb;
    if (0x11 < uVar3) {
      iVar5 = iVar5 + 0x7ff8000c;
      uVar8 = FUN_0c67e3e0(iVar4,iVar5,iVar4,iVar5,uVar10);
      uVar3 = (uint)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 == 0) {
        uVar8 = FUN_0c67e390(iVar4,iVar5,0,0xc3e00000);
        uVar3 = (uint)((ulonglong)uVar8 >> 0x20);
        if ((int)uVar8 == 0) {
          uVar8 = FUN_0c67e3cc(iVar4,iVar5,0,0x43e00000);
          uVar3 = (uint)((ulonglong)uVar8 >> 0x20);
          if ((int)uVar8 == 0) {
            lVar9 = _fusion_center_update_device(iVar4,iVar5);
            uVar3 = (uint)((ulonglong)lVar9 >> 0x20);
            *param_2 = lVar9;
            if (lVar9 < 0) goto LAB_0c1c7e76;
            if ((int)uVar3 < 0x200000) goto LAB_0c1c7e7e;
          }
          *(int *)param_2 = -1;
          *(int *)((int)param_2 + 4) = 0x1fffff;
          goto LAB_0c1c7e7e;
        }
      }
LAB_0c1c7e76:
      *(int *)param_2 = 0;
      *(int *)((int)param_2 + 4) = 0;
LAB_0c1c7e7e:
      uVar10 = 0;
      goto LAB_0c1c7e4c;
    }
    if (uVar7 < 0x400000000) {
      *(int *)param_2 = iVar4;
      *(int *)((int)param_2 + 4) = iVar4 >> 0x1f;
      if (iVar4 >> 0x1f < 0) goto LAB_0c1c7e76;
      goto LAB_0c1c7e7e;
    }
    uVar7 = FUN_0c1c4fdc(param_1);
  } while ((int)(uVar7 >> 0x20) != 6);
  uVar10 = 0xffffffff;
  *(int *)param_2 = 0;
  *(int *)((int)param_2 + 4) = 0;
  uVar3 = 6;
LAB_0c1c7e4c:
  if ((0xfffffff4ffffffff < uVar6) && (iVar4 = *piVar1, *piVar1 = iVar4 + -1, iVar4 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar3,piVar1,iVar2);
    return uVar10;
  }
  return uVar10;
}


