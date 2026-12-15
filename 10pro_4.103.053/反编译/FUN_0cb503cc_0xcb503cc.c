// FUN_0cb503cc @ 0xcb503cc  (thumb)

undefined4 FUN_0cb503cc(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  short *psVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  short sStack_40;
  short sStack_3e;
  short sStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  iVar2 = FUN_0cb53846(param_1 + 0x78,param_1 + 0x100,param_1 + 0x58,0x341,&sStack_40);
  if (iVar2 != 0) {
    psVar4 = *(short **)(param_1 + 0x3e0);
    fStack_38 = (float)(longlong)(int)sStack_40;
    fStack_34 = (float)(longlong)(int)sStack_3e;
    fStack_30 = (float)(longlong)(int)sStack_3c;
    fStack_2c = (float)(longlong)(int)*(short *)(param_1 + 0xe6);
    fStack_28 = (float)(longlong)(int)*(short *)(param_1 + 0xe8);
    fStack_24 = (float)(longlong)(int)*(short *)(param_1 + 0xea);
    sVar1 = *(short *)(param_1 + 0x37c);
    *psVar4 = sVar1;
    iVar2 = FUN_0cb589cc(psVar4 + 2,(int)sVar1,&fStack_38,&fStack_2c,param_1 + 0x9e,param_1 + 0xb0,
                         psVar4 + 0xc,psVar4 + 0x254,psVar4 + 0x266,psVar4 + 0x25a,psVar4 + 0x260);
    if (iVar2 == 1) {
      iVar2 = *(int *)(param_1 + 0x3e0);
      fVar8 = *(float *)(iVar2 + 0x4d0);
      fVar9 = *(float *)(iVar2 + 0x4b4);
      fVar10 = -*(float *)(iVar2 + 0x4ac);
      fVar5 = *(float *)(iVar2 + 0x4a8);
      *(float *)(iVar2 + 0x4a8) = fVar10;
      *(float *)(iVar2 + 0x4ac) = fVar5;
      *(float *)(iVar2 + 0x4d0) = *(float *)(iVar2 + 0x4d4);
      *(float *)(iVar2 + 0x4d4) = -fVar8;
      *(float *)(iVar2 + 0x4d8) = -*(float *)(iVar2 + 0x4d8);
      fVar8 = *(float *)(iVar2 + 0x4c0);
      *(float *)(iVar2 + 0x4b4) = *(float *)(iVar2 + 0x4b8);
      *(float *)(iVar2 + 0x4b8) = -fVar9;
      *(float *)(iVar2 + 0x4bc) = -*(float *)(iVar2 + 0x4bc);
      *(float *)(iVar2 + 0x4c0) = -*(float *)(iVar2 + 0x4c4);
      *(float *)(iVar2 + 0x4c4) = fVar8;
      *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(iVar2 + 0x4b0);
      *(float *)(param_1 + 0xf4) = fVar10;
      *(float *)(param_1 + 0xf8) = fVar5;
      FUN_0cb50e68(param_1 + 0xf4,param_1 + 0xf8,param_1 + 0xfc);
      FUN_0cb50f00(param_1 + 0xf4,param_1 + 0xf8,param_1 + 0xfc);
      iVar2 = *(int *)(param_1 + 0x3e0);
      uVar3 = *(undefined4 *)(iVar2 + 0x4b8);
      uVar7 = *(undefined4 *)(iVar2 + 0x4bc);
      *(undefined4 *)(param_1 + 0x364) = *(undefined4 *)(iVar2 + 0x4b4);
      *(undefined4 *)(param_1 + 0x36c) = uVar7;
      *(undefined4 *)(param_1 + 0x368) = uVar3;
      uVar3 = *(undefined4 *)(iVar2 + 0x4c4);
      uVar7 = *(undefined4 *)(iVar2 + 0x4c8);
      *(undefined4 *)(param_1 + 0x370) = *(undefined4 *)(iVar2 + 0x4c0);
      *(undefined4 *)(param_1 + 0x378) = uVar7;
      *(undefined4 *)(param_1 + 0x374) = uVar3;
      uVar3 = *(undefined4 *)(iVar2 + 0x4d0);
      uVar7 = *(undefined4 *)(iVar2 + 0x4d4);
      uVar6 = *(undefined4 *)(iVar2 + 0x4cc);
      *(undefined4 *)(param_1 + 0x360) = *(undefined4 *)(iVar2 + 0x4d8);
      *(undefined4 *)(param_1 + 0x354) = uVar6;
      *(undefined4 *)(param_1 + 0x358) = uVar3;
      *(undefined4 *)(param_1 + 0x35c) = uVar7;
      FUN_0cb50a8c(param_1 + 0x354);
      return 0;
    }
  }
  return 0xffffffff;
}


