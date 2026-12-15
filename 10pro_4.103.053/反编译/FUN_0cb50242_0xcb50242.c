// FUN_0cb50242 @ 0xcb50242  (thumb)

undefined4 FUN_0cb50242(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined1 auStack_40 [2];
  undefined1 auStack_3e [2];
  undefined1 auStack_3c [2];
  undefined1 auStack_3a [2];
  undefined1 auStack_38 [2];
  undefined1 auStack_36 [2];
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined1 auStack_2c [20];
  
  uStack_30 = (undefined2)param_4;
  psVar1 = (short *)(param_1 + 0xda);
  sVar3 = *psVar1;
  uStack_34 = param_4;
  iVar5 = FUN_0cb53760(param_1 + 8,param_1 + 0x19,param_1 + 0x2a,param_1 + 0xe0,param_1 + 0xe6,
                       &uStack_34,param_1 + 0x9e,param_1 + 0xb0,psVar1,auStack_40,auStack_3e,
                       auStack_3c,auStack_3a,param_1 + 0xdc,auStack_38,auStack_36,param_1 + 0xde,
                       auStack_2c,param_1 + 0x34c);
  uVar4 = FUN_0cb532b8((int)*(short *)(param_1 + 0xda),(int)sVar3,0x1020);
  *(undefined2 *)(param_1 + 0xda) = uVar4;
  if (iVar5 == 3) {
    *(short *)(param_1 + 0xde) = -*(short *)(param_1 + 0xde);
    sVar3 = *(short *)(param_1 + 0x34e);
    sVar2 = *(short *)(param_1 + 0x350);
    *(float *)(param_1 + 0x354) = (float)(longlong)(int)*(short *)(param_1 + 0x34c) * 6.1035156e-05;
    *(short *)(param_1 + 0x350) = -sVar3;
    *(short *)(param_1 + 0x34e) = sVar2;
    *(float *)(param_1 + 0x35c) = (float)(longlong)(int)-sVar3 * 6.1035156e-05;
    *(float *)(param_1 + 0x360) = (float)(longlong)(int)-*(short *)(param_1 + 0x352) * 6.1035156e-05
    ;
    *(float *)(param_1 + 0x358) = (float)(longlong)(int)sVar2 * 6.1035156e-05;
    *(short *)(param_1 + 0x352) = -*(short *)(param_1 + 0x352);
    FUN_0cb50818(psVar1,param_1 + 0xdc,param_1 + 0xde);
    uVar6 = *(uint *)(param_1 + 0x3a8);
    iVar8 = *(int *)(param_1 + 0x3ac);
    uVar9 = *(uint *)(param_1 + 0x3b0);
    iVar5 = *(int *)(param_1 + 0x3b4);
    if ((int)((iVar5 - iVar8) - (uint)(uVar9 < uVar6)) < 0 !=
        (SBORROW4(iVar5,iVar8) != SBORROW4(iVar5 - iVar8,(uint)(uVar9 < uVar6)))) {
      iVar5 = iVar8;
      uVar9 = uVar6;
    }
    uVar7 = 0;
    *(uint *)(param_1 + 0x3a0) = uVar9;
    *(int *)(param_1 + 0x3a4) = iVar5;
  }
  else {
    uVar7 = 0xffffffff;
  }
  return uVar7;
}


