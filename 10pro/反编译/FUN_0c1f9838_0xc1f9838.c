// FUN_0c1f9838 @ 0xc1f9838  (thumb)

undefined8 FUN_0c1f9838(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  uint unaff_r8;
  uint uVar4;
  int *piVar5;
  undefined8 uVar6;
  
  iVar1 = activity_service_boot_ready();
  if (iVar1 != 0) {
    uVar2 = (uint)*(ushort *)(unaff_r5 * 2 + 0x2cce9444);
    uVar4 = *(uint *)(*(int *)(iVar1 + 0x28) + uVar2 * 8 + 4);
    piVar5 = *(int **)(*(int *)(iVar1 + 0x28) + uVar2 * 8);
    if (uVar4 < 0xfffffff5) {
      iVar1 = FUN_0c1f9154();
    }
    else {
      *piVar5 = *piVar5 + 1;
      uVar6 = FUN_0c1f9154();
      iVar1 = (int)uVar6;
      iVar3 = *piVar5;
      *piVar5 = iVar3 + -1;
      if (iVar3 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),(int)((ulonglong)uVar6 >> 0x20),piVar5,uVar4);
      }
    }
    if (-1 < iVar1) goto LAB_0c1f9530;
  }
  if ((0xfffffff4 < unaff_r8) && (iVar1 = *unaff_r6, *unaff_r6 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  }
  unaff_r6 = (int *)0x0;
  unaff_r8 = 6;
LAB_0c1f9530:
  return CONCAT44(unaff_r8,unaff_r6);
}


