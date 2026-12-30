// FUN_0c8dde2e @ 0xc8dde2e  (thumb)

void FUN_0c8dde2e(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uStack_20;
  
  *param_2 = 0x2cdb3b2c;
  param_2[2] = *(undefined4 *)(param_1 + 8);
  uVar6 = *(undefined4 *)(param_1 + 0x14);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  uVar4 = *(undefined4 *)(param_1 + 0x1c);
  param_2[4] = *(undefined4 *)(param_1 + 0x10);
  param_2[5] = uVar6;
  param_2[6] = uVar2;
  param_2[7] = uVar4;
  uVar7 = (uint)*(byte *)(param_1 + 0x20);
  uStack_20 = param_4;
  if ((int)(uVar7 << 0x1f) < 0) {
    uVar8 = *(uint *)(param_1 + 0x24);
    uVar2 = *(undefined4 *)(param_1 + 0x28);
    if (uVar8 < 0xb) {
      iVar3 = (int)param_2 + 0x21;
      *(char *)(param_2 + 8) = (char)(uVar8 << 1);
    }
    else {
      if (0xffffffef < uVar8) goto LAB_0c8ddf12;
      uVar7 = uVar8 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c689664(uVar7);
      param_2[8] = uVar7 | 1;
      param_2[9] = uVar8;
      param_2[10] = iVar3;
    }
    func_0x0ca00680(iVar3,uVar2,uVar8 + 1);
    bVar1 = *(byte *)(param_1 + 0x2c);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x24);
    uVar4 = *(undefined4 *)(param_1 + 0x28);
    param_2[8] = *(undefined4 *)(param_1 + 0x20);
    param_2[9] = uVar2;
    param_2[10] = uVar4;
    bVar1 = *(byte *)(param_1 + 0x2c);
  }
  uVar7 = (uint)bVar1 << 0x1f;
  if (-1 < (int)uVar7) {
    uVar2 = *(undefined4 *)(param_1 + 0x30);
    uVar4 = *(undefined4 *)(param_1 + 0x34);
    param_2[0xb] = *(undefined4 *)(param_1 + 0x2c);
    param_2[0xc] = uVar2;
    param_2[0xd] = uVar4;
    *(undefined1 *)(param_2 + 0xe) = *(undefined1 *)(param_1 + 0x38);
    return;
  }
  uVar8 = *(uint *)(param_1 + 0x30);
  uVar2 = *(undefined4 *)(param_1 + 0x34);
  if (uVar8 < 0xb) {
    iVar3 = (int)param_2 + 0x2d;
    *(char *)(param_2 + 0xb) = (char)(uVar8 << 1);
  }
  else {
    if (0xffffffef < uVar8) {
LAB_0c8ddf12:
      uVar2 = 0xc8ddf17;
      iVar3 = heapcheck();
      iVar5 = (uint)*(byte *)(iVar3 + 0x2c) << 0x1f;
      if (iVar5 < 0) {
        FUN_0c688864(*(undefined4 *)(iVar3 + 0x34),*(uint *)(iVar3 + 0x2c) & 0xfffffffe,iVar5,
                     (uint)*(byte *)(iVar3 + 0x2c),uVar7 - 0x2c,param_2,&uStack_20,uVar2);
      }
      if ((int)((uint)*(byte *)(iVar3 + 0x20) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(iVar3 + 0x28),*(uint *)(iVar3 + 0x20) & 0xfffffffe);
        return;
      }
      return;
    }
    uVar7 = uVar8 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c689664(uVar7);
    param_2[0xb] = uVar7 | 1;
    param_2[0xc] = uVar8;
    param_2[0xd] = iVar3;
  }
  func_0x0ca00680(iVar3,uVar2,uVar8 + 1);
  *(undefined1 *)(param_2 + 0xe) = *(undefined1 *)(param_1 + 0x38);
  return;
}


