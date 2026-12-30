// FUN_0c15d5f8 @ 0xc15d5f8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c15d5f8(uint *param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6,
                 int param_7,undefined4 param_8)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  int in_r12;
  int iVar6;
  
  if (in_r12 - param_2 < param_3) {
    heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
    pbVar5 = (byte *)param_1[2];
  }
  else {
    pbVar5 = (byte *)((int)param_1 + 1);
  }
  iVar6 = param_4;
  if (param_2 < 0x7fffffe7) {
    uVar4 = param_3 + param_2;
    if (param_3 + param_2 < param_2 << 1) {
      uVar4 = param_2 << 1;
    }
    if (10 < uVar4) {
      uVar4 = (uVar4 + 0x10 & 0xfffffff0) >> 1;
      uVar1 = FUN_0c689664();
      goto joined_r0x0c15d692;
    }
    uVar4 = 5;
    uVar2 = 0xb;
  }
  else {
    uVar2 = 0xffffffef;
    uVar4 = 0x7ffffff7;
  }
  uVar1 = FUN_0c689664(uVar2);
joined_r0x0c15d692:
  if (param_5 != 0) {
    func_0x0c4c7d80(uVar1,pbVar5,param_5);
  }
  if (param_7 != 0) {
    func_0x0c4c8db0(uVar1 + param_5,param_8,param_7,param_7,iVar6);
  }
  if (param_4 - param_6 != param_5) {
    func_0x0c4c7d80(param_5 + param_7 + uVar1,pbVar5 + param_5 + param_6);
  }
  if (param_2 != 10) {
    FUN_0c688864(pbVar5,param_2 + 1);
  }
  uVar3 = (param_4 - param_6) + param_7;
  *param_1 = uVar4 << 1 | 1;
  param_1[1] = uVar3;
  param_1[2] = uVar1;
  *(undefined1 *)(uVar1 + uVar3) = 0;
  return;
}


