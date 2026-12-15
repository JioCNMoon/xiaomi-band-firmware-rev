// FUN_0c3c0800 @ 0xc3c0800  (thumb)

undefined4 FUN_0c3c0800(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  int **ppiVar9;
  undefined8 uVar10;
  int *apiStack_80 [4];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  int aiStack_5c [2];
  uint uStack_54;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined1 *puStack_24;
  
  uVar4 = (int)param_4 - (int)param_3;
  if (0xffffffef < uVar4) {
    FUN_0ca47fd4();
    ppiVar9 = apiStack_80;
    uStack_54 = uVar4;
    iStack_60 = FUN_0c3a11b8(param_4[3]);
    if (iStack_60 == 0) {
      aiStack_5c[0] = iStack_60;
      uVar1 = FUN_0c3a09f4(param_4[3]);
      FUN_0c3a0218(&uStack_68,uVar1);
      FUN_0c3a0270(&uStack_70,uVar1);
      uVar8 = uStack_6c;
      uVar2 = uStack_70;
      if (*(char *)(param_4 + 5) == '\0') {
        apiStack_80[0] = (int *)0x1;
        FUN_0c3a0170(&uStack_70,uVar1,*param_3,param_3[1]);
        uVar10 = CONCAT44(extraout_r1_01,iStack_60);
        uVar2 = uStack_70;
        uVar8 = uStack_6c;
      }
      else {
        uVar4 = param_3[1];
        iVar5 = (uVar4 / 3) * 4;
        if (uVar4 == (uVar4 / 3) * 3) {
          iVar5 = iVar5 + 1;
        }
        else {
          iVar5 = iVar5 + 5;
        }
        aiStack_5c[0] = iVar5;
        uVar10 = FUN_0ca57fd4(iVar5);
        iStack_60 = (int)uVar10;
        ppiVar9 = apiStack_80;
        if (iStack_60 != 0) {
          apiStack_80[0] = aiStack_5c;
          FUN_0c282708(*param_3,uVar4,iStack_60,iVar5);
          iVar5 = -(aiStack_5c[0] + 8U & 0xfffffff8);
          ppiVar9 = (int **)((int)apiStack_80 + iVar5);
          iVar5 = (int)&uStack_70 + iVar5;
          func_0x0c596e18(iVar5,0,aiStack_5c[0] + 1);
          func_0x0c595e30(iVar5,iStack_60,aiStack_5c[0]);
          FUN_0c3a0150(&uStack_70,uVar1,iVar5);
          uVar10 = CONCAT44(extraout_r1,iStack_60);
          uVar2 = uStack_70;
          uVar8 = uStack_6c;
        }
      }
      iStack_60 = (int)uVar10;
      uVar3 = param_4[4];
      ppiVar9[2] = (int *)uVar2;
      ppiVar9[3] = (int *)uVar8;
      *ppiVar9 = (int *)uVar3;
      FUN_0c3a0240(uVar1,(int)((ulonglong)uVar10 >> 0x20),uStack_68,uStack_64);
      FUN_0c3a0bd0(param_4[3],*param_4,&uStack_68);
      FUN_0c3a0250(uVar1,extraout_r1_00,uStack_68,uStack_64);
      if (param_4[4] != 0) {
        FUN_0ca57f88();
      }
      if (iStack_60 != 0) {
        FUN_0ca57f88();
      }
      FUN_0c3a0bd0(param_4[3],param_4[2]);
      FUN_0c3a0c34(param_4[3],*param_4);
      FUN_0c3a0c34(param_4[3],param_4[1]);
      FUN_0c3a0c34(param_4[3],param_4[2]);
      FUN_0c3a1188(param_4[3]);
      uVar2 = FUN_0ca57f88(param_4);
      return uVar2;
    }
    FUN_0c3a1188(param_4[3]);
    FUN_0ca57f88(param_4[4]);
    uVar2 = FUN_0ca57f88(param_4);
    return uVar2;
  }
  if (uVar4 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)uVar4 * '\x02');
    puVar6 = (undefined1 *)((int)&uStack_2c + 1);
  }
  else {
    uVar7 = uVar4 + 0x10 & 0xfffffff0;
    puVar6 = (undefined1 *)FUN_0c9c1e5c(uVar7);
    uStack_2c = uVar7 | 1;
    uStack_28 = uVar4;
    puStack_24 = puVar6;
  }
  if (param_3 != param_4) {
    func_0x0c595e30(puVar6,param_3,uVar4);
    puVar6 = puVar6 + uVar4;
  }
  *puVar6 = 0;
  puVar6 = puStack_24;
  uVar4 = uStack_28;
  if (-1 < (int)(uStack_2c << 0x1f)) {
    puVar6 = (undefined1 *)((int)&uStack_2c + 1);
    uVar4 = uStack_2c >> 1 & 0x7f;
  }
  (**(code **)(**(int **)(param_2 + 8) + 0x10))
            (param_1,*(int **)(param_2 + 8),puVar6,puVar6 + uVar4);
  if (-1 < (int)(uStack_2c << 0x1f)) {
    return param_1;
  }
  FUN_0c9c1eac(puStack_24,uStack_2c & 0xfffffffe);
  return param_1;
}


