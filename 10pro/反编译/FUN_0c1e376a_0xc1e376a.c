// FUN_0c1e376a @ 0xc1e376a  (thumb)

ulonglong FUN_0c1e376a(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  bool bVar9;
  ulonglong uVar10;
  uint in_stack_00000000;
  int in_stack_00000004;
  
  uVar4 = 0;
  uVar10 = FUN_0c1e3518();
  iVar3 = (int)(uVar10 >> 0x20);
  piVar1 = (int *)uVar10;
  if ((iVar3 != 6) && (0 < (int)in_stack_00000000)) {
    iVar5 = 0;
    puVar6 = (undefined4 *)(in_stack_00000004 + -8);
    do {
      piVar8 = (int *)puVar6[2];
      uVar7 = puVar6[3];
      if (0xfffffff4 < uVar7) {
        *piVar8 = *piVar8 + 1;
      }
      iVar2 = FUN_0c1df9b0(param_1,0x4000,piVar1,iVar3,uVar4,iVar5,piVar8,uVar7,0x4000);
      if (iVar2 < 0) {
        if ((0xfffffff4ffffffff < uVar10) && (iVar5 = *piVar1, *piVar1 = iVar5 + -1, iVar5 + -1 < 1)
           ) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),param_1,piVar1,iVar3);
        }
        return 0x600000000;
      }
      bVar9 = 0xfffffffe < uVar4;
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + (uint)bVar9;
      puVar6 = puVar6 + 2;
    } while (iVar5 != (int)in_stack_00000000 >> 0x1f || uVar4 != in_stack_00000000);
  }
  return uVar10;
}


