// FUN_0c24b3a0 @ 0xc24b3a0  (thumb)

int FUN_0c24b3a0(int *param_1,int param_2,int *param_3,uint *param_4,uint param_5,int param_6,
                undefined4 param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 unaff_r4;
  int iVar6;
  int iVar7;
  uint uStack_38;
  uint auStack_2c [2];
  
  *(undefined4 *)((int)param_4 * 2) = unaff_r4;
  iVar6 = *(int *)(param_2 + 0x18);
  iVar1 = FUN_0c240e68();
  uVar2 = FUN_0c240e88(param_1);
  uStack_38 = uVar2;
  if (((*(int *)(*(int *)(iVar6 + 0x1c4) + 0x4c) << 0x1f < 0) || (*(byte *)(iVar6 + 0xa4) - 2 < 2))
     && (*(byte *)(iVar6 + 0x311) < 0x14)) {
    uVar3 = *(uint *)(param_2 + 0x1f0);
    iVar6 = *(int *)(param_2 + 500);
    if ((uVar3 != 0 || iVar6 != 0) &&
       ((int)((iVar6 - param_6) - (uint)(uVar3 < param_5)) < 0 !=
        (SBORROW4(iVar6,param_6) != SBORROW4(iVar6 - param_6,(uint)(uVar3 < param_5))))) {
      uStack_38 = uVar2 - (param_5 - uVar3);
    }
    iVar6 = FUN_0c26181c(param_2);
    if (iVar6 != 0) {
      FUN_0c240c54(param_1);
      return iVar6;
    }
    if (*(uint *)(param_2 + 0x46c) <= uStack_38) {
      uStack_38 = *(uint *)(param_2 + 0x46c);
    }
    func_0x0c4c8db0(*(undefined4 *)(param_2 + 0x83c),iVar1,uStack_38);
    iVar1 = *(int *)(param_2 + 0x83c);
  }
  else {
    uVar3 = *(uint *)(param_2 + 0x1f0);
    iVar6 = *(int *)(param_2 + 500);
    if ((uVar3 != 0 || iVar6 != 0) &&
       ((int)((iVar6 - param_6) - (uint)(uVar3 < param_5)) < 0 !=
        (SBORROW4(iVar6,param_6) != SBORROW4(iVar6 - param_6,(uint)(uVar3 < param_5))))) {
      uStack_38 = uVar2 - (param_5 - uVar3);
    }
    if ((param_3 != (int *)0x0) && (*(uint *)(param_2 + 0x46c) <= uStack_38)) {
      uStack_38 = *(uint *)(param_2 + 0x46c);
    }
  }
  iVar6 = FUN_0c25c638(param_2,param_7,iVar1,uStack_38,auStack_2c);
  if (iVar6 == 0) {
    param_5 = uVar2 - param_5;
    uVar3 = param_5;
    if (auStack_2c[0] <= param_5) {
      uVar3 = auStack_2c[0];
    }
    uVar4 = auStack_2c[0] - uVar3;
    FUN_0c23f6cc(param_2,2,iVar1,uVar3);
    if (uVar4 != 0) {
      FUN_0c23f6cc(param_2,4,iVar1 + uVar3);
    }
    uVar5 = *param_4;
    *param_4 = uVar5 + auStack_2c[0];
    param_4[1] = param_4[1] + ((int)auStack_2c[0] >> 0x1f) + (uint)CARRY4(uVar5,auStack_2c[0]);
    if (param_3 == (int *)0x0) {
      if (auStack_2c[0] != uVar2) {
        return 0x37;
      }
    }
    else {
      uVar5 = *(uint *)(param_2 + 0xa0);
      *(uint *)(param_2 + 0xa0) = uVar4 + uVar5;
      *(uint *)(param_2 + 0xa4) = *(int *)(param_2 + 0xa4) + (uint)CARRY4(uVar4,uVar5);
      FUN_0c25b0f8(param_2);
      if (auStack_2c[0] != uVar2) {
        iVar7 = uVar2 - auStack_2c[0];
        iVar1 = FUN_0c240e68(param_1);
        param_3[4] = *(int *)(param_2 + 0xc08);
        iVar6 = *(int *)(param_2 + 0xc0c);
        *(undefined8 *)(param_3 + 8) = *(undefined8 *)param_3;
        param_3[5] = iVar6;
        param_3[10] = param_2;
        param_3[6] = param_3[2];
        *(int **)(param_2 + 0xc0c) = param_3;
        *(undefined **)(param_2 + 0xc08) = &UNK_0c30a43d;
        *param_3 = iVar7;
        param_3[1] = 0;
        param_3[2] = iVar1 + auStack_2c[0];
        *(uint *)(param_2 + 0xa8) = param_5 - uVar3;
        *(undefined4 *)(param_2 + 0xac) = 0;
        iVar1 = param_1[1];
        iVar6 = param_1[2];
        iVar7 = param_1[3];
        param_3[0xf] = *param_1;
        param_3[0x10] = iVar1;
        param_3[0x11] = iVar6;
        param_3[0x12] = iVar7;
        *(undefined1 *)(param_3 + 0xc) = 1;
        return 0;
      }
      *(undefined1 *)(param_3 + 0xc) = 2;
    }
  }
  FUN_0c240c54(param_1);
  *(undefined4 *)(param_2 + 0xa8) = 0;
  *(undefined4 *)(param_2 + 0xac) = 0;
  return iVar6;
}


