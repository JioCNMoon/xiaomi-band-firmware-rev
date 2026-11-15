// item_list_create @ 0xc157124  (thumb)

undefined8
item_list_create(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 extraout_r1;
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  
  if (param_4 == 3) {
    iVar1 = *(int *)(param_1 + 0x30);
  }
  else {
    uVar6 = 0x3d;
    uVar5 = FUN_0c14ec14();
    uVar3 = (uint)((ulonglong)uVar5 >> 0x20);
    if (uVar3 == 6) {
      return uVar5;
    }
    if (uVar3 == 0xffffffff) goto LAB_0c157152;
    FUN_0c14c0d0(param_1,uVar3,(int)uVar5,uVar3,uVar6);
    uVar5 = go_to_tips_confirm_ecb(param_1,extraout_r1,param_3,param_4);
    param_2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 == 0) {
      return 0x600000000;
    }
    iVar1 = *(int *)((int)uVar5 + 0x30);
  }
  uVar3 = *(uint *)(iVar1 + param_5 * 8 + 4);
  piVar2 = *(int **)(iVar1 + param_5 * 8);
  uVar5 = CONCAT44(param_2,piVar2);
  if (0xfffffff4 < uVar3) {
    *piVar2 = *piVar2 + 1;
    uVar5 = CONCAT44(param_2,piVar2);
  }
LAB_0c157152:
  uVar4 = FUN_0c14dcec(param_1,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5,uVar3,param_5);
  FUN_0c14c0d0(param_1,(int)((ulonglong)uVar4 >> 0x20),(int)uVar5,uVar3);
  return uVar4;
}


