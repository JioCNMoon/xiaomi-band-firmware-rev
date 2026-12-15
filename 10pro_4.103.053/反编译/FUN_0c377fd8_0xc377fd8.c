// FUN_0c377fd8 @ 0xc377fd8  (thumb)

int FUN_0c377fd8(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  code *pcVar7;
  int iStack_2c;
  
  iVar1 = FUN_0c379090();
  if (iVar1 == 0) {
    return 0x36b3;
  }
  iVar1 = iVar1 + 0x1810;
  FUN_0c279a58(iVar1);
  iVar2 = FUN_0c378b64(param_1);
  if (iVar2 == 0) {
    FUN_0c279a74(iVar1);
    return 0x36b6;
  }
  if (param_2 == 0) {
    iVar3 = FUN_0c378660(iVar2,0,param_3);
    if (iVar3 != 0) {
      FUN_0ca4ef40(4,0,0x2cc08618,0x2cda2d80,0x329,iVar3);
      FUN_0c279a74(iVar1);
      return iVar3;
    }
    FUN_0c279a74(iVar1);
    FUN_0c279a90(iVar1);
    if (*(int *)(iVar2 + 0x48) == 0) {
      FUN_0c279aac(iVar1);
      FUN_0c279a58(iVar1);
    }
    else {
      iVar3 = 0;
      iStack_2c = 0;
LAB_0c378038:
      if (*(int *)(iVar2 + 0x4c) == 1) {
        *(undefined4 *)(iVar2 + 0x4c) = 2;
        FUN_0c370bec();
        *(undefined4 *)(iVar2 + 0x48) = 0;
      }
      FUN_0c279aac(iVar1);
      FUN_0c279a58(iVar1);
      if (param_2 != 0) goto LAB_0c37812a;
    }
    piVar6 = param_3;
    if (param_3 != (int *)0x0) {
      piVar6 = (int *)*param_3;
      param_3 = param_3 + 2;
    }
    uVar4 = FUN_0c378870(iVar2,param_3,piVar6);
    (**(code **)(iVar2 + 0x24))(0,*(undefined4 *)(iVar2 + 0x14),*(undefined4 *)(iVar2 + 0x18),uVar4)
    ;
    FUN_0c279a74(iVar1);
    FUN_0c3788c4(uVar4);
  }
  else {
    iStack_2c = FUN_0ca4e878(*(undefined4 *)(iVar2 + 0x14));
    iVar3 = FUN_0ca4e878(*(undefined4 *)(iVar2 + 0x18));
    iVar5 = FUN_0c378660(iVar2,param_2,param_3);
    if (iVar5 != 0) {
      FUN_0ca4ef40(4,0,0x2cc08618,0x2cda2d80,0x329,iVar5);
      FUN_0c279a74(iVar1);
      if (iStack_2c != 0) {
        FUN_0ca57f88(iStack_2c);
      }
      if (iVar3 == 0) {
        return iVar5;
      }
      FUN_0ca57f88(iVar3);
      return iVar5;
    }
    FUN_0c279a74(iVar1);
    FUN_0c279a90(iVar1);
    if (*(int *)(iVar2 + 0x48) != 0) goto LAB_0c378038;
    FUN_0c279aac(iVar1);
    FUN_0c279a58(iVar1);
LAB_0c37812a:
    pcVar7 = *(code **)(iVar2 + 0x28);
    FUN_0c279a74(iVar1);
    (*pcVar7)(0,iStack_2c,iVar3,param_1,0x36b1);
    FUN_0ca57f88(iVar3);
    FUN_0ca57f88(iStack_2c);
  }
  return 0;
}


