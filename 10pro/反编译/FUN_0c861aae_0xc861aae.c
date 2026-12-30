// FUN_0c861aae @ 0xc861aae  (thumb)

void FUN_0c861aae(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uStack_20;
  
  *param_2 = 0x2cdb0f00;
  param_2[1] = *(undefined4 *)(param_1 + 4);
  uVar5 = (uint)*(byte *)(param_1 + 8);
  uStack_20 = param_4;
  if ((int)(uVar5 << 0x1f) < 0) {
    uVar6 = *(uint *)(param_1 + 0xc);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    if (uVar6 < 0xb) {
      iVar2 = (int)param_2 + 9;
      *(char *)(param_2 + 2) = (char)(uVar6 << 1);
    }
    else {
      if (0xffffffef < uVar6) goto LAB_0c861b66;
      uVar5 = uVar6 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar5);
      param_2[2] = uVar5 | 1;
      param_2[3] = uVar6;
      param_2[4] = iVar2;
    }
    func_0x0c4c7d80(iVar2,uVar3,uVar6 + 1);
    bVar1 = *(byte *)(param_1 + 0x14);
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    param_2[2] = *(undefined4 *)(param_1 + 8);
    param_2[3] = uVar3;
    param_2[4] = uVar4;
    bVar1 = *(byte *)(param_1 + 0x14);
  }
  uVar5 = (uint)bVar1 << 0x1f;
  if (-1 < (int)uVar5) {
    uVar3 = *(undefined4 *)(param_1 + 0x18);
    uVar4 = *(undefined4 *)(param_1 + 0x1c);
    param_2[5] = *(undefined4 *)(param_1 + 0x14);
    param_2[6] = uVar3;
    param_2[7] = uVar4;
    return;
  }
  uVar6 = *(uint *)(param_1 + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  if (uVar6 < 0xb) {
    iVar2 = (int)param_2 + 0x15;
    *(char *)(param_2 + 5) = (char)(uVar6 << 1);
  }
  else {
    if (0xffffffef < uVar6) {
LAB_0c861b66:
      uVar3 = 0xc861b6b;
      uVar6 = heapcheck();
      uVar6 = uVar6 >> 0x1c;
      iVar2 = (uint)*(byte *)(uVar6 + 0x14) << 0x1f;
      if (iVar2 < 0) {
        FUN_0c688864(*(undefined4 *)(uVar6 + 0x1c),*(uint *)(uVar6 + 0x14) & 0xfffffffe,iVar2,
                     (uint)*(byte *)(uVar6 + 0x14),uVar5,param_2,&uStack_20,uVar3);
      }
      if ((int)((uint)*(byte *)(uVar6 + 8) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(uVar6 + 0x10),*(uint *)(uVar6 + 8) & 0xfffffffe);
        return;
      }
      return;
    }
    uVar5 = uVar6 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar5);
    param_2[5] = uVar5 | 1;
    param_2[6] = uVar6;
    param_2[7] = iVar2;
  }
  func_0x0c4c7d80(iVar2,uVar3,uVar6 + 1);
  return;
}


