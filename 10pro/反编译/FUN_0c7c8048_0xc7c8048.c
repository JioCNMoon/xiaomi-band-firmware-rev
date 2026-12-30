// FUN_0c7c8048 @ 0xc7c8048  (thumb)

void FUN_0c7c8048(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  
  uVar1 = param_1[3];
  uVar2 = param_1[2];
  uVar3 = param_1[1];
  FUN_0c7c8024(1,0x2cc9287c,0x2cc92870,100,0x2cc928d0,*param_1,uVar3,uVar2,uVar1);
  piVar5 = (int *)param_1[2];
  if (piVar5 != (int *)0x0) {
    FUN_0c7c8024(1,0x2cc928f0,0x2cc92870,0x68,0x2cc928d0,*piVar5,uVar3,uVar2,uVar1);
    if (0 < *piVar5) {
      iVar4 = 0;
      do {
        FUN_0c7c8024(1,0x2cc92924,0x2cc92870,0x6c,iVar4,*(undefined4 *)(piVar5[1] + iVar4 * 4),uVar3
                     ,uVar2,uVar1);
        iVar4 = iVar4 + 1;
      } while (iVar4 < *piVar5);
    }
  }
  piVar5 = (int *)param_1[3];
  if (piVar5 != (int *)0x0) {
    iVar4 = *piVar5;
    uVar6 = 0x2cc928d0;
    FUN_0c7c8024(1,0x2cc92948,0x2cc92870,0x74,0x2cc928d0,iVar4,uVar3,uVar2,uVar1);
    if ((0 < *piVar5) &&
       (FUN_0c7c8024(1,0x2cc92974,0x2cc92870,0x76,uVar6,iVar4,uVar3,uVar2,uVar1), 0 < *piVar5)) {
      iVar4 = 0;
      do {
        FUN_0c7c8024(1,0x2cc92998,0x2cc92870,0x78,iVar4,*(undefined4 *)(piVar5[1] + iVar4 * 4));
        iVar4 = iVar4 + 1;
      } while (iVar4 < *piVar5);
      return;
    }
  }
  return;
}


