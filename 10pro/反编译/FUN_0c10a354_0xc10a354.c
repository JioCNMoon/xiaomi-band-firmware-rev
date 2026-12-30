// FUN_0c10a354 @ 0xc10a354  (thumb)

int FUN_0c10a354(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  if ((param_3 < *(uint *)(param_2 + 0xc)) ||
     (*(uint *)(param_2 + 0xc) + *(int *)(param_2 + 0x10) <= param_3)) {
    if (param_1[0xc] == 0) {
      iVar5 = *(int *)(param_2 + 0x10);
      uVar2 = *(uint *)(param_2 + 4);
      uVar4 = (param_3 - 1) + iVar5;
      uVar3 = uVar2;
      if (uVar2 < uVar4) {
        uVar3 = uVar2 + 1;
      }
      if (uVar2 < uVar4) {
        param_3 = uVar3 - iVar5;
      }
      iVar1 = (**(code **)(*(int *)(*param_1 + 0x10) + 8))
                        (*param_1,*(undefined4 *)(param_2 + 0x14),param_3,0,iVar5);
      if (iVar1 < 0) {
LAB_0c10a3ba:
        FUN_0c130d20(3,0x2cb26d10,0x2ccbfc6c,iVar1);
        return iVar1;
      }
      if (iVar1 != iVar5) {
        iVar1 = -0x16;
        goto LAB_0c10a3ba;
      }
    }
    else {
      *(uint *)(param_2 + 0x14) = param_3 * *(ushort *)((int)param_1 + 10) + param_1[0xc];
    }
    *(uint *)(param_2 + 0xc) = param_3;
  }
  return 0;
}


