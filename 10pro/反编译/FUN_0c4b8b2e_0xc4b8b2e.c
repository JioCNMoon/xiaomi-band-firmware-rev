// FUN_0c4b8b2e @ 0xc4b8b2e  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4b8b2e(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar13;
  int aiStack_4c [10];
  int *piVar12;
  
  aiStack_4c[3] = param_1;
  aiStack_4c[4] = param_1;
  aiStack_4c[5] = param_1;
  aiStack_4c[6] = param_1;
  aiStack_4c[7] = param_1;
  aiStack_4c[8] = param_1;
  iVar5 = FUN_0c4cded0();
  aiStack_4c[0] = iVar5;
  uVar6 = FUN_0c4cded0(1);
  aiStack_4c[1] = uVar6;
  iVar7 = FUN_0c4cded0(2);
  aiStack_4c[2] = iVar7;
  iVar8 = FUN_0c4cdf50(2);
  if (((iVar7 == 8) && (iVar8 != 0)) && (*(int *)(iVar8 + 0xc) == 0)) {
    iVar7 = 3;
    aiStack_4c[2] = 3;
  }
  FUN_0c130d20(6,0x2cbb0818,0x2cbb07bc,0x2cd267c4,iVar5,uVar6,iVar7);
  iVar5 = func_0x0c4c81d8(param_2);
  if (iVar5 == 0) {
    uVar6 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c7fa0(uVar6,0x2cbb00dc);
    func_0x0c4c9188(uVar6,9,0,0);
    uVar6 = func_0x0c4c8f30(param_2);
    func_0x0c4c8420(uVar6,0x122);
    FUN_0c3ff898(uVar6,_FUN_0c4b8e80,0xff,0);
    func_0x0c4c8a70(uVar6,0xffffff,0);
    func_0x0c4c8bf8(uVar6,1);
    iVar5 = func_0x0c4c9448(uVar6,0,0x5a);
    func_0x0c4c80e8(uVar6,*(undefined4 *)(iVar5 + 0xc));
    uVar9 = FUN_0c125c38(0x2cbb0840);
    func_0x0c4c9490(uVar6,uVar9);
    func_0x0c4c9188(uVar6,1,0x14);
    piVar10 = aiStack_4c + 6;
    piVar11 = aiStack_4c;
    piVar13 = aiStack_4c + 3;
    do {
      piVar12 = piVar11 + 1;
      iVar7 = *piVar11;
      uVar6 = FUN_0c4cde20(iVar7);
      iVar5 = func_0x0c4c8d58(param_2,0);
      func_0x0c4c8960(iVar5,2);
      func_0x0c4c8960(iVar5,0x4000);
      func_0x0c4c7fa0(iVar5,uVar6);
      func_0x0c4c8628(iVar5,0x54);
      func_0x0c4c81b8(iVar5,0x10c);
      func_0x0c4c9570(iVar5,&UNK_0c578a8d);
      func_0x0c4c83f0(iVar5,&UNK_0c578a8d,4,iVar7);
      *piVar13 = iVar5;
      iVar5 = FUN_0c4b877c(param_2,0,iVar7);
      *piVar10 = iVar5;
      func_0x0c4c8bf8(iVar5,3);
      piVar10 = piVar10 + 1;
      piVar11 = piVar12;
      piVar13 = piVar13 + 1;
    } while (aiStack_4c + 3 != piVar12);
    cVar4 = func_0x0c4c9448(param_2,0,0x27);
    iVar3 = aiStack_4c[8];
    iVar2 = aiStack_4c[7];
    iVar1 = aiStack_4c[6];
    iVar8 = aiStack_4c[5];
    iVar7 = aiStack_4c[4];
    iVar5 = aiStack_4c[3];
    if (cVar4 == '\x01') {
      func_0x0c4c9188(aiStack_4c[5],1,0x16,0x45);
      func_0x0c4c8ef0(iVar3,iVar8,0xe,0,10);
      func_0x0c4c9188(iVar7,2,0,0x45);
      func_0x0c4c8ef0(iVar2,iVar7,0xe,0,10);
      func_0x0c4c9188(iVar5,3,0xffffffea,0x45);
      func_0x0c4c8ef0(iVar1,iVar5,0xe,0,10);
      return;
    }
    func_0x0c4c9188(aiStack_4c[3],1,0x16,0x45);
    func_0x0c4c8ef0(iVar1,iVar5,0xe,0,10);
    func_0x0c4c9188(iVar7,2,0,0x45);
    func_0x0c4c8ef0(iVar2,iVar7,0xe,0,10);
    func_0x0c4c9188(iVar8,3,0xffffffea,0x45);
    func_0x0c4c8ef0(iVar3,iVar8,0xe,0,10);
  }
  else {
    uVar6 = func_0x0c4c86e0(param_2,1);
    uVar9 = FUN_0c125c38(0x2cbb0840);
    func_0x0c4c9490(uVar6,uVar9);
    func_0x0c4c9188(uVar6,1,0x14);
    iVar5 = 2;
    piVar10 = aiStack_4c;
    do {
      iVar7 = func_0x0c4c86e0(param_2,iVar5);
      uVar6 = func_0x0c4c86e0(param_2,iVar5 + 1);
      func_0x0c4c8bf8(uVar6,3);
      iVar8 = *piVar10;
      uVar9 = FUN_0c4cde20(iVar8);
      if (iVar7 == 0) {
        iVar7 = func_0x0c4c8d58(param_2,0);
        func_0x0c4c8960(iVar7,2);
        func_0x0c4c8960(iVar7,0x4000);
        func_0x0c4c7fa0(iVar7,uVar9);
        func_0x0c4c8628(iVar7,0x54);
        func_0x0c4c81b8(iVar7,0x10c);
        func_0x0c4c9570(iVar7,&UNK_0c578a8d);
      }
      else {
        func_0x0c4c7fa0(iVar7,uVar9);
        func_0x0c4c8628(iVar7,0x54);
        func_0x0c4c81b8(iVar7,0x10c);
        func_0x0c4c9570(iVar7,&UNK_0c578a8d);
      }
      func_0x0c4c83f0(iVar7,&UNK_0c578a8d,4,iVar8);
      iVar5 = iVar5 + 2;
      FUN_0c4b877c(param_2,uVar6,iVar8);
      piVar10 = piVar10 + 1;
    } while (iVar5 != 8);
  }
  return;
}


