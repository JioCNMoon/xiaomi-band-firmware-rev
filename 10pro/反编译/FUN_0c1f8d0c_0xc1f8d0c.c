// FUN_0c1f8d0c @ 0xc1f8d0c  (thumb)

int * FUN_0c1f8d0c(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r7;
  ulonglong uVar6;
  undefined8 uVar7;
  
  uVar6 = FUN_0c1e452c();
  iVar3 = (int)(uVar6 >> 0x20);
  piVar1 = (int *)uVar6;
  if (iVar3 == 6) {
    return piVar1;
  }
  uVar7 = FUN_0c1f8348(param_1,iVar3,piVar1,iVar3);
  uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
  if ((0xfffffff4ffffffff < uVar6) && (iVar5 = *piVar1, *piVar1 = iVar5 + -1, iVar5 + -1 < 1)) {
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(unaff_r7 + 4) = uVar4;
    FUN_0c1b81e0(uVar2,uVar4,piVar1,iVar3);
    return (int *)uVar7;
  }
  return (int *)uVar7;
}


