// FUN_0ca1fc50 @ 0xca1fc50  (thumb)

undefined8 FUN_0ca1fc50(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  ushort uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 extraout_r1;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;
  int in_stack_000002d8;
  
  iVar5 = *(int *)(param_1 + 0x14);
  if (iVar5 == 0) {
    FUN_0ca3dfe4(0x2ccf987c,0x202,0);
  }
  else {
    if (*(int *)(*(int *)(param_1 + 0x10) + 0x20) == 0) {
      uVar7 = FUN_0ca3dfe4(0x2ccf987c,0x209,0);
      puVar3 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
      *(char *)((int)uVar7 + 2) = (char)param_1;
      if ((in_stack_000002d8 == 0) || (iVar5 = *(int *)(in_stack_000002d8 + 0x20), iVar5 == 0)) {
        FUN_0ca3dfe4(0x2ccf987c,0x52c,0);
      }
      else {
        param_4 = iVar5 + 0xc;
        uVar7 = FUN_0ca42594(param_4);
        if ((int)uVar7 < 0) {
          return uVar7;
        }
        param_1 = FUN_0ca20ac4(iVar5);
        if (-1 < param_1) {
          *puVar3 = 0x7275;
          puVar3[2] = (uint)*(ushort *)(iVar5 + 10);
          iVar4 = *(int *)(iVar5 + 0x28);
          uVar1 = *(ushort *)(iVar5 + 10);
          puVar3[5] = 0;
          puVar3[1] = 0x60;
          puVar3[6] = 0;
          puVar3[7] = 0;
          puVar3[8] = 0;
          puVar3[9] = 0;
          puVar3[4] = (iVar4 + -1 + (uint)uVar1) / (uint)uVar1;
          goto LAB_0ca1fd70;
        }
      }
      FUN_0ca4ef40(0xa03,0,0x2ccf98c0,0x2ce270d8,param_1);
LAB_0ca1fd70:
      FUN_0ca42720(param_4);
      return CONCAT44(extraout_r1,param_1);
    }
    if (param_5 == 1) {
      bVar6 = CARRY4(param_3,*(uint *)(param_1 + 8));
      param_3 = param_3 + *(uint *)(param_1 + 8);
      param_4 = param_4 + *(int *)(param_1 + 0xc) + (uint)bVar6;
    }
    else if (param_5 == 2) {
      bVar6 = CARRY4(*(uint *)(iVar5 + 8),param_3);
      param_3 = *(uint *)(iVar5 + 8) + param_3;
      param_4 = param_4 + (uint)bVar6;
    }
    else if (param_5 != 0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf989c,0x2ce27084,param_5);
      param_5 = -0x16;
      iVar5 = -1;
      goto LAB_0ca1fc94;
    }
    param_5 = FUN_0ca20ac4();
    if (-1 < param_5) {
      iVar4 = 0;
      uVar2 = *(uint *)(iVar5 + 8);
      if (param_4 < (int)(uint)(param_3 < *(uint *)(iVar5 + 8))) {
        iVar4 = param_4;
        uVar2 = param_3;
      }
      *(uint *)(param_1 + 8) = uVar2;
      *(int *)(param_1 + 0xc) = iVar4;
      return CONCAT44(iVar4,uVar2);
    }
  }
  FUN_0ca4ef40(0xa03,0,0x2ccf98c0,0x2ce27084,param_5);
  iVar5 = param_5 >> 0x1f;
LAB_0ca1fc94:
  return CONCAT44(iVar5,param_5);
}


