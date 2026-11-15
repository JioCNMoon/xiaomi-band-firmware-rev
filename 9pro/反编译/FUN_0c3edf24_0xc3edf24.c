//  @ 0xc3edf24  (thumb)

void FUN_0c3edf24(int param_1,undefined4 param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uStack_2c;
  
  iVar3 = func_0x0c0ffea4(param_2,0xffffffff);
  if (iVar3 == 5) {
    func_0x0c10889c(param_2,0xffffffff,0x2c6a2e48);
    iVar3 = func_0x0c0ffea4(param_2,0xffffffff);
    if (iVar3 == 5) {
      func_0x0c108b08(param_2,0xffffffff,1,0);
      sVar2 = func_0x0c1006a4(param_2,0xffffffff,0);
      iVar9 = (int)sVar2;
      func_0x0c0ffd16(param_2,0xfffffffe);
      func_0x0c108b08(param_2,0xffffffff,2,0);
      sVar2 = func_0x0c1006a4(param_2,0xffffffff,0);
      iVar3 = (int)sVar2;
      func_0x0c0ffd16(param_2,0xfffffffe);
    }
    else {
      iVar3 = 0;
      iVar9 = 0;
    }
    func_0x0c0ffd16(param_2,0xfffffffe);
    func_0x0c10889c(param_2,0xffffffff,0x2c6bb34e);
    iVar4 = func_0x0c0ffea4(param_2,0xffffffff);
    if (iVar4 == 5) {
      func_0x0c108b08(param_2,0xffffffff,1,0);
      sVar2 = func_0x0c1006a4(param_2,0xffffffff,0);
      iVar8 = (int)sVar2;
      func_0x0c0ffd16(param_2,0xfffffffe);
      func_0x0c108b08(param_2,0xffffffff,2,0);
      sVar2 = func_0x0c1006a4(param_2,0xffffffff,0);
      iVar4 = (int)sVar2;
      func_0x0c0ffd16(param_2,0xfffffffe);
    }
    else {
      iVar4 = 0;
      iVar8 = 0;
    }
    func_0x0c0ffd16(param_2,0xfffffffe);
    func_0x0c10889c(param_2,0xffffffff,0x2c75c2b0);
    iVar5 = func_0x0c0ffea4(param_2,0xffffffff);
    if (iVar5 == 5) {
      func_0x0c108b08(param_2,0xffffffff,1,0);
      sVar2 = func_0x0c1006a4(param_2,0xffffffff,0);
      uStack_2c = (int)sVar2;
      func_0x0c0ffd16(param_2,0xfffffffe);
      func_0x0c108b08(param_2,0xffffffff,2,0);
      sVar2 = func_0x0c1006a4(param_2,0xffffffff,0);
      iVar5 = (int)sVar2;
      func_0x0c0ffd16(param_2,0xfffffffe);
    }
    else {
      iVar5 = 0;
      uStack_2c = 0;
    }
    func_0x0c0ffd16(param_2,0xfffffffe);
    func_0x0c1bc880(param_1);
    iVar6 = (*(ushort *)(param_1 + 0x18) + 1) - (uint)*(ushort *)(param_1 + 0x14);
    iVar7 = (*(ushort *)(param_1 + 0x1a) + 1) - (uint)*(ushort *)(param_1 + 0x16);
    sVar2 = (short)((int)(short)iVar7 - (iVar7 * 0x10000 >> 0x1f) >> 1);
    sVar1 = (short)((int)(short)iVar6 - (iVar6 * 0x10000 >> 0x1f) >> 1);
    if (*(int *)(param_1 + 0x24) != 0) {
      func_0x0c1baf42(*(int *)(param_1 + 0x24),(int)(short)(sVar1 - (short)iVar9),
                      (int)(short)(sVar2 - (short)iVar3));
      func_0x0c1e067c(*(undefined4 *)(param_1 + 0x24),iVar9,iVar3);
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      func_0x0c1baf42(*(int *)(param_1 + 0x28),(int)(short)(sVar1 - (short)iVar8),
                      (int)(short)(sVar2 - (short)iVar4));
      func_0x0c1e067c(*(undefined4 *)(param_1 + 0x28),iVar8,iVar4);
    }
    if (*(int *)(param_1 + 0x2c) != 0) {
      func_0x0c1baf42(*(int *)(param_1 + 0x2c),(int)(short)(sVar1 - (short)uStack_2c),
                      (int)(short)(sVar2 - (short)iVar5));
      func_0x0c1e067c(*(undefined4 *)(param_1 + 0x2c),uStack_2c,iVar5);
    }
  }
  else {
    func_0x0c105334(param_2,0xffffffff,0x2c759700);
  }
  return;
}


