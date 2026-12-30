// FUN_0c22e3f0 @ 0xc22e3f0  (thumb)

undefined4 FUN_0c22e3f0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r5;
  int unaff_r6;
  int iVar5;
  int unaff_r8;
  int iVar6;
  uint uVar7;
  int in_lr;
  char in_ZR;
  
  if (((in_ZR == '\0') &&
      (*(undefined1 *)(param_3 + unaff_r8 * 4) = *(undefined1 *)(param_1 + unaff_r8 * 4),
      unaff_r6 - in_lr != 1)) &&
     (*(undefined1 *)(param_3 + in_lr + 1) = *(undefined1 *)(param_4 + 1), unaff_r6 - in_lr != 2)) {
    *(undefined1 *)(param_3 + in_lr + 2) = *(undefined1 *)(param_4 + 2);
  }
  iVar5 = *(int *)(unaff_r5 + 0x70);
  uVar4 = 0;
  iVar6 = *(int *)(unaff_r5 + 0x24);
  uVar7 = *(int *)(unaff_r5 + 0x1c) - iVar5;
  while( true ) {
    uVar3 = uVar7 - uVar4;
    if (0x3fffffff < uVar3) {
      uVar3 = 0x40000000;
    }
    iVar1 = FUN_0c11129c(*(undefined4 *)(unaff_r5 + 0x14),iVar5 + uVar4 + iVar6,uVar3);
    if (iVar1 < 1) break;
    uVar4 = uVar4 + iVar1;
    if (uVar7 <= uVar4) {
LAB_0c22ea70:
      *(undefined4 *)(unaff_r5 + 0x6c) = *(undefined4 *)(unaff_r5 + 0x24);
      *(uint *)(unaff_r5 + 0x70) = *(int *)(unaff_r5 + 0x70) + uVar4;
      return 0;
    }
  }
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c1306fc(*puVar2);
    FUN_0c22e958();
    return 0xffffffff;
  }
  *(undefined4 *)(unaff_r5 + 0x40) = 1;
  goto LAB_0c22ea70;
}


