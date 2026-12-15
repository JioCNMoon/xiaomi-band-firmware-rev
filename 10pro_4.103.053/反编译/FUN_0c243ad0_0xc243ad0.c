// FUN_0c243ad0 @ 0xc243ad0  (thumb)

ulonglong FUN_0c243ad0(int param_1,undefined4 param_2,int *param_3,uint param_4)

{
  int *piVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  
  uVar5 = FUN_0c23c92c(param_1,1,*(undefined4 *)(*(int *)(param_1 + 0x28) + 8),
                       *(undefined4 *)(*(int *)(param_1 + 0x28) + 0xc),1);
  iVar4 = (int)(uVar5 >> 0x20);
  piVar1 = (int *)uVar5;
  if (iVar4 == 6) {
    if ((0xfffffff4 < param_4) && (iVar4 = *param_3, *param_3 = iVar4 + -1, iVar4 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),6,param_3,param_4);
    }
    return uVar5;
  }
  uVar6 = FUN_0c224d80(param_1,iVar4,piVar1,iVar4,0x42);
  uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
  if ((0xfffffff4 < param_4) && (iVar3 = *param_3, *param_3 = iVar3 + -1, iVar3 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar2,param_3,param_4);
    uVar2 = extraout_r1;
  }
  if (-1 < (int)uVar6) {
    uVar6 = FUN_0c224d80(param_1,0x2707,piVar1,iVar4,0x6b);
    uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if (-1 < (int)uVar6) {
      return uVar5;
    }
  }
  if ((0xfffffff4ffffffff < uVar5) && (iVar3 = *piVar1, *piVar1 = iVar3 + -1, iVar3 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar2,piVar1,iVar4);
  }
  return 0;
}


