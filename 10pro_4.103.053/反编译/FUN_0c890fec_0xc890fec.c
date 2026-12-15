// FUN_0c890fec @ 0xc890fec  (thumb)

void FUN_0c890fec(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int aiStack_a8 [8];
  undefined4 uStack_88;
  float fStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  
  func_0x0c5972f0();
  iVar1 = func_0x0c5964c8();
  if (0 < *(int *)(param_1 + 0x90)) {
    iVar4 = 0;
    do {
      while( true ) {
        iVar2 = func_0x0c596100(*(undefined4 *)
                                 (*(int *)(*(int *)(param_1 + 0xb0) + 0xe4) + iVar4 * 4),0,0x6a);
        aiStack_a8[0] = iVar2;
        iVar3 = func_0x0c596100(*(undefined4 *)
                                 (*(int *)(*(int *)(param_1 + 0xb0) + 0xe4) + iVar4 * 4),0,0x6b);
        iVar5 = iVar4 * 4;
        aiStack_a8[0] = iVar3;
        if (iVar2 != 0) break;
        if (iVar3 != 0) goto LAB_0c891156;
LAB_0c891054:
        iVar4 = iVar4 + 1;
        if (*(int *)(param_1 + 0x90) <= iVar4) goto LAB_0c89105e;
      }
      iVar7 = *(int *)(param_1 + 0xb0);
      iVar6 = *(int *)(*(int *)(iVar7 + 0xe4) + iVar4 * 4);
      func_0x0c595d30(aiStack_a8);
      fStack_80 = (float)(longlong)iVar2;
      uStack_7c = 0xcf000000;
      uStack_78 = 0;
      uStack_74 = *(undefined4 *)(iVar7 + 0x2c);
      aiStack_a8[1] = 0xc890135;
      aiStack_a8[0] = iVar6;
      FUN_0c38ee18(*(undefined4 *)(iVar7 + 0x34),*(undefined4 *)(iVar7 + 0x38),0,0x3f000000,
                   aiStack_a8);
      uStack_88 = 0xc89014d;
      uStack_74 = 1000;
      func_0x0c597680(aiStack_a8);
      if (iVar3 == 0) goto LAB_0c891054;
LAB_0c891156:
      iVar2 = *(int *)(param_1 + 0xb0);
      iVar4 = iVar4 + 1;
      iVar5 = *(int *)(*(int *)(iVar2 + 0xe4) + iVar5);
      func_0x0c595d30(aiStack_a8);
      fStack_80 = (float)(longlong)iVar3;
      uStack_7c = 0xcf000000;
      uStack_78 = 0;
      uStack_74 = *(undefined4 *)(iVar2 + 0x2c);
      aiStack_a8[1] = 0xc89011d;
      aiStack_a8[0] = iVar5;
      FUN_0c38ee18(*(undefined4 *)(iVar2 + 0x34),*(undefined4 *)(iVar2 + 0x38),0,0x3f000000,
                   aiStack_a8);
      uStack_74 = 1000;
      uStack_88 = 0xc89014d;
      func_0x0c597680(aiStack_a8);
    } while (iVar4 < *(int *)(param_1 + 0x90));
  }
LAB_0c89105e:
  iVar4 = *(int *)(param_1 + 0xb0);
  if (*(int *)(iVar4 + 0xc4) != 0) {
    func_0x0c595d30(aiStack_a8);
    fStack_80 = (float)(longlong)-iVar1;
    uStack_78 = 0;
    uStack_7c = 0xcf000000;
    uStack_74 = *(undefined4 *)(iVar4 + 0x2c);
    aiStack_a8[1] = 0xc88fb5d;
    aiStack_a8[0] = param_1;
    FUN_0c38ee18(*(undefined4 *)(iVar4 + 0x34),*(undefined4 *)(iVar4 + 0x38),0,0x3f000000,aiStack_a8
                );
    uStack_88 = 0xc89014d;
    uStack_74 = 1000;
    func_0x0c597680(aiStack_a8);
  }
  FUN_0ca4ef40(6,0,0x2ccc1c4c,0x2ccbe4d8,0x2cdfa958);
  *(undefined1 *)(*(int *)(param_1 + 0xb0) + 0x140) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0xb0) + 0x141) = 0;
  return;
}


