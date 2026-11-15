//  @ 0xc3bb1dc  (thumb)

void FUN_0c3bb1dc(int param_1,undefined4 param_2,short *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  short *psVar3;
  uint uVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_c8;
  int iStack_c4;
  int aiStack_c0 [3];
  undefined4 uStack_b4;
  undefined *puStack_b0;
  undefined4 *puStack_a8;
  undefined *puStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  uint uStack_94;
  int iStack_90;
  int iStack_74;
  undefined *puStack_70;
  undefined4 uStack_68;
  undefined *puStack_64;
  undefined4 *puStack_5c;
  undefined *puStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  
  if (param_3 == (short *)0x0) {
    uVar5 = 200;
    iVar9 = 0xcc;
    iVar8 = 0x100;
    iVar7 = 0xff;
    psVar3 = (short *)0x0;
    uVar4 = 0;
    iStack_c8 = 0;
    iStack_c4 = 0;
  }
  else {
    iVar7 = (int)*param_3;
    iStack_c4 = (int)param_3[1];
    iVar8 = (int)param_3[2];
    if (iStack_c4 == 0x7fff) {
      iStack_c4 = 0;
    }
    iVar9 = (int)param_3[3];
    iVar6 = *(int *)(param_3 + 10);
    uVar4 = *(uint *)(param_3 + 0xc);
    if (iVar7 == 0x7fff) {
      iVar7 = 0xff;
    }
    if (iVar8 == 0x7fff) {
      iVar8 = 0x100;
    }
    if (iVar9 == 0x7fff) {
      iVar9 = 0xcc;
    }
    if (iVar6 == 0x7fff) {
      iVar6 = 200;
    }
    uVar5 = (ushort)iVar6;
    if (uVar4 == 0x7fff) {
      uVar4 = 0;
    }
    if ((param_3[7] == 0x7fff) || (param_3[8] == 0x7fff)) {
      psVar3 = (short *)0x0;
    }
    else {
      psVar3 = param_3 + 7;
    }
    iStack_c8 = *(int *)(param_3 + 0xe);
  }
  puVar1 = (undefined4 *)func_0x0c071170(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c6a911d,0x2c6d86f8,0x2c74c3e0);
  }
  else {
    func_0x0c066740(puVar1,0xc);
    if (param_1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 4);
    }
    FUN_0c3baf4c(uVar2,param_1,puVar1,psVar3);
    func_0x0c1bba44(param_1,1);
    *puVar1 = param_2;
    puVar1[2] = 2;
    func_0x0c1d9218(aiStack_c0);
    puStack_a4 = &UNK_0c258359;
    aiStack_c0[1] = 0xc433601;
    puStack_b0 = &UNK_0c436431;
    uStack_b4 = 0;
    aiStack_c0[0] = param_1;
    puStack_a8 = puVar1;
    iStack_a0 = iVar8;
    iStack_9c = iVar8;
    iStack_98 = iVar9;
    uStack_94 = (uint)uVar5;
    iStack_90 = -(uVar4 & 0xffff);
    healthStepCountDigit2();
    func_0x0c1d9218(&iStack_74);
    iStack_4c = iStack_c4;
    puStack_58 = &UNK_0c258359;
    uStack_68 = 0;
    puStack_64 = &UNK_0c436431;
    puStack_70 = &UNK_0c433649;
    iStack_74 = param_1;
    puStack_5c = puVar1;
    iStack_54 = iVar7;
    iStack_50 = iVar7;
    uStack_48 = (uint)uVar5;
    iStack_44 = -(uVar4 & 0xffff);
    healthStepCountDigit2();
    if (iStack_c8 == 0) {
      func_0x0c1dbb58(&iStack_74);
      func_0x0c1dbb58(aiStack_c0);
    }
    else {
      func_0x0c46e680(iStack_c8,&iStack_74);
      func_0x0c46e680(iStack_c8,aiStack_c0);
    }
  }
  return;
}


