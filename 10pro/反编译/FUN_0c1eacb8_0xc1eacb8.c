// FUN_0c1eacb8 @ 0xc1eacb8  (thumb)

ulonglong FUN_0c1eacb8(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  int iStack_24;
  
  piVar5 = *(int **)(*(int *)(param_1 + 0x28) + 0x10);
  uVar6 = *(uint *)(*(int *)(param_1 + 0x28) + 0x14);
  if (uVar6 < 0xfffffff5) {
    uVar7 = FUN_0c1e167c(param_1,2,piVar5,uVar6,2);
  }
  else {
    *piVar5 = *piVar5 + 1;
    uVar7 = FUN_0c1e167c(param_1,2,piVar5,uVar6,2);
    iVar3 = *piVar5;
    *piVar5 = iVar3 + -1;
    if (iVar3 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)(uVar7 >> 0x20),piVar5,uVar6);
    }
  }
  iVar3 = (int)(uVar7 >> 0x20);
  piVar5 = (int *)uVar7;
  if (iVar3 != 6) {
    piVar2 = (int *)*param_2;
    uVar6 = param_2[1];
    if ((uVar6 == 0) || (0x11 < uVar6 + 0xb)) {
      uVar8 = FUN_0c1cf2b0(param_1,&iStack_24,piVar2,uVar6,1);
      uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 != 0) goto LAB_0c1eada0;
      if (iStack_24 < 0) {
        FUN_0c67ddb8();
      }
      uVar8 = FUN_0c1df45c(param_1,0x32,piVar5,iVar3,0x32);
    }
    else {
      if (0xfffffff4 < uVar6) {
        *piVar2 = *piVar2 + 1;
      }
      uVar8 = FUN_0c1df9b0(param_1,0x4000,piVar5,iVar3,0,0,piVar2,uVar6,0x4000);
    }
    uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
    if ((int)uVar8 < 0) {
LAB_0c1eada0:
      if ((0xfffffff4ffffffff < uVar7) && (iVar4 = *piVar5, *piVar5 = iVar4 + -1, iVar4 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar1,piVar5,iVar3);
      }
      return 0x600000000;
    }
  }
  return uVar7;
}


