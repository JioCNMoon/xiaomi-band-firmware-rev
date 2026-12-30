// FUN_0c308164 @ 0xc308164  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0c308164(int param_1,uint param_2,int param_3,int param_4,undefined1 *param_5,int param_6)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined1 uVar5;
  undefined1 auStack_2c [8];
  
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = (**(code **)(param_1 + 0x84))();
    return uVar1;
  }
  uVar1 = (**(code **)(param_1 + 0x84))();
  if (param_3 == 0) {
    return uVar1;
  }
  if (param_6 == 0) {
    return uVar1;
  }
  FUN_0c306cd0(param_3,auStack_2c);
  uVar2 = FUN_0c306d90(param_3,param_4 + 8,extraout_r1);
  FUN_0c306cd0(param_3 + 0x100,auStack_2c);
  uVar3 = FUN_0c306d90(param_3 + 0x100,param_4 + 0xd,extraout_r1_00);
  if ((int)uVar2 < 1) {
    if (uVar2 != 0) {
      FUN_0c06b0e8(6,0x2c6f2717,param_2);
      *(int *)(param_1 + 0xe78) = *(int *)(param_1 + 0xe78) + 1;
    }
  }
  else {
    FUN_0c06b0e8(6,_FUN_0c308290,param_2);
    *(int *)(param_1 + 0xe74) = *(int *)(param_1 + 0xe74) + 1;
  }
  if ((int)uVar3 < 1) {
    if (uVar3 != 0) {
      FUN_0c06b0e8(6,0x2c6f2781,param_2);
      *(int *)(param_1 + 0xe78) = *(int *)(param_1 + 0xe78) + 1;
      goto LAB_0c30821e;
    }
    if (uVar2 != 0) goto LAB_0c30821e;
  }
  else {
    FUN_0c06b0e8(6,0x2c6f2749,param_2);
    *(int *)(param_1 + 0xe74) = *(int *)(param_1 + 0xe74) + 1;
LAB_0c30821e:
    param_2 = param_2 / *(uint *)(param_1 + 0xc);
    iVar4 = FUN_0c307ac8(param_1,*(int *)(param_1 + 0xfc) + param_2);
    *(byte *)(iVar4 + 3) = *(byte *)(iVar4 + 3) | 1;
    FUN_0c06b0e8(6,0x2c6f27b3,param_2);
    if ((int)(uVar2 | uVar3) < 0) {
      uVar5 = 3;
      goto LAB_0c30824c;
    }
    if ((uVar2 | uVar3) != 0) {
      uVar5 = 2;
      goto LAB_0c30824c;
    }
  }
  uVar5 = 1;
LAB_0c30824c:
  *param_5 = uVar5;
  return uVar1;
}


