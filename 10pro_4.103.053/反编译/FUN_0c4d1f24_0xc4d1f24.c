// FUN_0c4d1f24 @ 0xc4d1f24  (thumb)

undefined8 FUN_0c4d1f24(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  uint uStack_64;
  uint uStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  int iStack_48;
  undefined1 uStack_44;
  int *apiStack_40 [2];
  uint uStack_38;
  uint uStack_34;
  int iStack_30;
  
  uVar10 = FUN_0c4c1a10();
  if ((*(int *)uVar10 == 0) || (iVar9 = *(int *)(*(int *)uVar10 + 4), iVar9 == 0)) {
    FUN_0ca4ef40(4,0,0x2cc208a4,0x2cc20898,0xd2);
  }
  else if (0 < in_stack_00000000) {
    uVar10 = FUN_0c4c16a4(param_1,(int)((ulonglong)uVar10 >> 0x20),*in_stack_00000004,
                          in_stack_00000004[1],0x2cc1bd54);
    uVar3 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uVar11 = FUN_0c4c16a4(param_1,uVar3,*in_stack_00000004,in_stack_00000004[1],0x2cc1bd64);
    uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar12 = FUN_0c4c16a4(param_1,uVar5,*in_stack_00000004,in_stack_00000004[1],0x2cc20b88);
    uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar13 = FUN_0c9c1e5c(0xc);
    puVar1 = (undefined4 *)uVar13;
    uVar13 = FUN_0c4c261c(param_1,(int)((ulonglong)uVar13 >> 0x20),(int)uVar10,uVar3,0);
    *puVar1 = (int)uVar13;
    uVar13 = FUN_0c4c261c(param_1,(int)((ulonglong)uVar13 >> 0x20),(int)uVar11,uVar5,0);
    puVar1[1] = (int)uVar13;
    uStack_64 = 0;
    uStack_60 = 0;
    iStack_5c = 0;
    iVar2 = FUN_0c4c1968(param_1,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,uVar6);
    if (iVar2 != 0) {
      FUN_0c9c2d70(&uStack_64,iVar2);
      FUN_0c4c19e0(param_1,iVar2);
    }
    iVar2 = (uStack_64 & 0xff) << 0x1f;
    uVar7 = uStack_60;
    if (-1 < iVar2) {
      uVar7 = (uStack_64 & 0xff) >> 1;
    }
    if (uVar7 == 0) {
      FUN_0c9c2d70(&uStack_64,0x2cbc3d68);
      iVar2 = extraout_r1_01;
    }
    FUN_0c4c1044(param_1,iVar2,(int)uVar10,uVar3);
    FUN_0c4c1044(param_1,extraout_r1,(int)uVar11,uVar5);
    FUN_0c4c1044(param_1,extraout_r1_00,(int)uVar12,uVar6);
    uVar3 = FUN_0c5294a4(param_1);
    iVar2 = iStack_5c;
    uVar7 = uStack_60;
    iStack_58 = iVar9;
    puStack_54 = puVar1;
    if ((int)(uStack_64 << 0x1f) < 0) {
      if (uStack_60 < 0xb) {
        uStack_50 = CONCAT31(uStack_50._1_3_,(char)(uStack_60 << 1));
        iVar9 = (int)&uStack_50 + 1;
      }
      else {
        if (0xffffffef < uStack_60) {
          FUN_0ca47fd4();
          return CONCAT44(extraout_r1_02,0x10);
        }
        uVar8 = uStack_60 + 0x10 & 0xfffffff0;
        iVar9 = FUN_0c9c1e5c(uVar8);
        uStack_50 = uVar8 | 1;
        uStack_4c = uVar7;
        iStack_48 = iVar9;
      }
      func_0x0c595c58(iVar9,iVar2,uVar7 + 1);
    }
    else {
      uStack_50 = uStack_64;
      uStack_4c = uStack_60;
      iStack_48 = iStack_5c;
    }
    uStack_44 = 3;
    piVar4 = (int *)FUN_0c9c1e5c(0x1c);
    uVar7 = uStack_50;
    apiStack_40[0] = piVar4;
    if (piVar4 == (int *)0x0) {
      FUN_0c4ede98(uVar3,apiStack_40);
      if (apiStack_40[0] != (int *)0x0) {
        iVar9 = *apiStack_40[0];
        apiStack_40[0] = piVar4;
        (**(code **)(iVar9 + 4))();
        piVar4 = apiStack_40[0];
      }
      apiStack_40[0] = piVar4;
      if ((uVar7 & 1) != 0) {
        FUN_0c9c1eac(iStack_48,uStack_50 & 0xfffffffe);
      }
    }
    else {
      piVar4[1] = iStack_58;
      piVar4[2] = (int)puStack_54;
      *piVar4 = 0x2cdb41b4;
      piVar4[3] = uStack_50;
      piVar4[4] = uStack_4c;
      piVar4[5] = iStack_48;
      uStack_38 = uStack_50;
      uStack_34 = uStack_4c;
      iStack_30 = iStack_48;
      *(undefined1 *)(piVar4 + 6) = 3;
      uStack_50 = 0;
      uStack_4c = 0;
      iStack_48 = 0;
      FUN_0c4ede98(uVar3,apiStack_40);
      piVar4 = apiStack_40[0];
      apiStack_40[0] = (int *)0x0;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
    if ((int)(uStack_64 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_5c,uStack_64 & 0xfffffffe);
    }
    return 0x100000001;
  }
  return 0x100000000;
}


