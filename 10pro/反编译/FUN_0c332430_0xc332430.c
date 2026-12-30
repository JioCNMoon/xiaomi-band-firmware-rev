// FUN_0c332430 @ 0xc332430  (thumb)

int FUN_0c332430(int param_1,int param_2,uint *param_3,int param_4,int *param_5,undefined1 param_6,
                undefined4 param_7)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iStack_34;
  int aiStack_2c [2];
  
  iStack_34 = *param_5;
  uVar7 = *param_3;
  *param_3 = 0;
  *param_5 = 0;
  do {
    uVar8 = *(uint *)(param_1 + 0x18);
    uVar3 = *(uint *)(param_1 + 0x14);
    aiStack_2c[0] = iStack_34;
    if (uVar8 == uVar3) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      uVar5 = uVar8;
      uVar8 = 0;
    }
    else {
      uVar5 = uVar3 - uVar8;
    }
    if (uVar5 < uVar7) {
      uVar1 = 0;
    }
    else {
      uVar3 = uVar7 + uVar8;
      uVar1 = param_6;
    }
    iVar2 = FUN_0c332104(param_1,uVar3,param_4,aiStack_2c,uVar1,param_7);
    iStack_34 = iStack_34 - aiStack_2c[0];
    *param_5 = *param_5 + aiStack_2c[0];
    iVar6 = *(int *)(param_1 + 0x18);
    param_4 = param_4 + aiStack_2c[0];
    iVar4 = iVar6 - uVar8;
    func_0x0c4c8db0(param_2,*(int *)(param_1 + 0x10) + uVar8);
    uVar7 = (uVar7 - iVar6) + uVar8;
    param_2 = param_2 + iVar4;
    *param_3 = *param_3 + iVar4;
  } while (((iVar2 == 0) && (iVar4 != 0)) && (uVar7 != 0));
  return iVar2;
}


