// FUN_0c3c0898 @ 0xc3c0898  (thumb)

void FUN_0c3c0898(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int **ppiVar7;
  undefined8 uVar8;
  int *apiStack_50 [4];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  ppiVar7 = apiStack_50;
  iStack_30 = FUN_0c3a11b8(param_4[3]);
  if (iStack_30 != 0) {
    FUN_0c3a1188(param_4[3]);
    FUN_0ca57f88(param_4[4]);
    FUN_0ca57f88(param_4);
    return;
  }
  aiStack_2c[0] = iStack_30;
  uVar1 = FUN_0c3a09f4(param_4[3]);
  FUN_0c3a0218(&uStack_38,uVar1);
  FUN_0c3a0270(&uStack_40,uVar1);
  uVar6 = uStack_3c;
  uVar5 = uStack_40;
  if (*(char *)(param_4 + 5) == '\0') {
    apiStack_50[0] = (int *)0x1;
    FUN_0c3a0170(&uStack_40,uVar1,*param_3,param_3[1]);
    uVar8 = CONCAT44(extraout_r1_01,iStack_30);
    uVar5 = uStack_40;
    uVar6 = uStack_3c;
  }
  else {
    uVar4 = param_3[1];
    iVar3 = (uVar4 / 3) * 4;
    if (uVar4 == (uVar4 / 3) * 3) {
      iVar3 = iVar3 + 1;
    }
    else {
      iVar3 = iVar3 + 5;
    }
    aiStack_2c[0] = iVar3;
    uVar8 = FUN_0ca57fd4(iVar3);
    iStack_30 = (int)uVar8;
    ppiVar7 = apiStack_50;
    if (iStack_30 != 0) {
      apiStack_50[0] = aiStack_2c;
      FUN_0c282708(*param_3,uVar4,iStack_30,iVar3);
      iVar3 = -(aiStack_2c[0] + 8U & 0xfffffff8);
      ppiVar7 = (int **)((int)apiStack_50 + iVar3);
      iVar3 = (int)&uStack_40 + iVar3;
      func_0x0c596e18(iVar3,0,aiStack_2c[0] + 1);
      func_0x0c595e30(iVar3,iStack_30,aiStack_2c[0]);
      FUN_0c3a0150(&uStack_40,uVar1,iVar3);
      uVar8 = CONCAT44(extraout_r1,iStack_30);
      uVar5 = uStack_40;
      uVar6 = uStack_3c;
    }
  }
  iStack_30 = (int)uVar8;
  uVar2 = param_4[4];
  ppiVar7[2] = (int *)uVar5;
  ppiVar7[3] = (int *)uVar6;
  *ppiVar7 = (int *)uVar2;
  FUN_0c3a0240(uVar1,(int)((ulonglong)uVar8 >> 0x20),uStack_38,uStack_34);
  FUN_0c3a0bd0(param_4[3],*param_4,&uStack_38);
  FUN_0c3a0250(uVar1,extraout_r1_00,uStack_38,uStack_34);
  if (param_4[4] != 0) {
    FUN_0ca57f88();
  }
  if (iStack_30 != 0) {
    FUN_0ca57f88();
  }
  FUN_0c3a0bd0(param_4[3],param_4[2]);
  FUN_0c3a0c34(param_4[3],*param_4);
  FUN_0c3a0c34(param_4[3],param_4[1]);
  FUN_0c3a0c34(param_4[3],param_4[2]);
  FUN_0c3a1188(param_4[3]);
  FUN_0ca57f88(param_4);
  return;
}


