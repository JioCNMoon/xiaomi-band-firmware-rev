// FUN_0c88ab72 @ 0xc88ab72  (thumb)

void FUN_0c88ab72(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 unaff_r6;
  uint uVar5;
  undefined3 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined3 in_lr;
  undefined4 uStack_20;
  byte bVar6;
  byte bVar7;
  
  *param_2 = 0x2cdb1df8;
  param_2[1] = *(undefined4 *)(param_1 + 4);
  uVar4 = (uint)*(byte *)(param_1 + 8);
  uStack_20 = param_4;
  if ((int)(uVar4 << 0x1f) < 0) {
    uVar5 = *(uint *)(param_1 + 0xc);
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    if (uVar5 < 0xb) {
      iVar1 = (int)param_2 + 9;
      *(char *)(param_2 + 2) = (char)(uVar5 << 1);
    }
    else {
      if (0xffffffef < uVar5) goto LAB_0c88ac2a;
      uVar4 = uVar5 + 0x10 & 0xfffffff0;
      iVar1 = FUN_0c689664(uVar4);
      param_2[2] = uVar4 | 1;
      param_2[3] = uVar5;
      param_2[4] = iVar1;
    }
    func_0x0c4c7d80(iVar1,uVar2,uVar5 + 1);
    bVar6 = *(byte *)(param_1 + 0x14);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    param_2[2] = *(undefined4 *)(param_1 + 8);
    param_2[3] = uVar2;
    param_2[4] = uVar3;
    bVar6 = *(byte *)(param_1 + 0x14);
  }
  uVar4 = (uint)bVar6 << 0x1f;
  if (-1 < (int)uVar4) {
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    param_2[5] = *(undefined4 *)(param_1 + 0x14);
    param_2[6] = uVar2;
    param_2[7] = uVar3;
    return;
  }
  uVar5 = *(uint *)(param_1 + 0x18);
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  if (uVar5 < 0xb) {
    iVar1 = (int)param_2 + 0x15;
    *(char *)(param_2 + 5) = (char)(uVar5 << 1);
  }
  else {
    if (0xffffffef < uVar5) {
LAB_0c88ac2a:
      bVar6 = (byte)((uint)unaff_r6 >> 0x18);
      uVar2 = 0xc88ac2f;
      heapcheck();
      bVar7 = (byte)((uint)unaff_r9 >> 0x18);
      iVar1 = (uint)bVar7 << 0x1f;
      if (iVar1 < 0) {
        FUN_0c688864(param_5._3_4_,CONCAT31(in_lr,bVar7) & 0xfffffffe,iVar1,(uint)bVar7,uVar4,
                     param_2,&uStack_20,uVar2);
      }
      if ((int)((uint)bVar6 << 0x1f) < 0) {
        FUN_0c688864(CONCAT31((int3)unaff_r9,(char)((uint)unaff_r8 >> 0x18)),
                     CONCAT31(unaff_r7,bVar6) & 0xfffffffe);
        return;
      }
      return;
    }
    uVar4 = uVar5 + 0x10 & 0xfffffff0;
    iVar1 = FUN_0c689664(uVar4);
    param_2[5] = uVar4 | 1;
    param_2[6] = uVar5;
    param_2[7] = iVar1;
  }
  func_0x0c4c7d80(iVar1,uVar2,uVar5 + 1);
  return;
}


