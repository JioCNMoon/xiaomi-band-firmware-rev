// FUN_0ca2096c @ 0xca2096c  (thumb)

int FUN_0ca2096c(int *param_1,int param_2,uint param_3)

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
      iVar1 = (**(code **)(*(int *)(*param_1 + 0x14) + 8))
                        (*param_1,*(undefined4 *)(param_2 + 0x14),param_3,0,iVar5);
      if (iVar1 < 0) {
LAB_0ca209d2:
        FUN_0ca4ef40(0xa03,0,0x2ccf9ad8,0x2ce27178,iVar1);
        return iVar1;
      }
      if (iVar1 != iVar5) {
        iVar1 = -0x16;
        goto LAB_0ca209d2;
      }
    }
    else {
      *(uint *)(param_2 + 0x14) = param_3 * *(ushort *)((int)param_1 + 10) + param_1[0xc];
    }
    *(uint *)(param_2 + 0xc) = param_3;
  }
  return 0;
}


