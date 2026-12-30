// FUN_0c15dd98 @ 0xc15dd98  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c15de82) */

void FUN_0c15dd98(uint *param_1,uint param_2,undefined4 param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  byte *pbStack_2c;
  
  bVar1 = (byte)*param_1;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    uVar4 = param_1[1];
    if (param_2 <= uVar4) {
      pbVar5 = (byte *)param_1[2];
      param_1[1] = param_2;
LAB_0c15ddb6:
      pbVar5[param_2] = 0;
      return;
    }
    uVar6 = param_2 - uVar4;
    uVar3 = *param_1 & 0xfffffffe;
    uVar8 = uVar3 - 1;
    if (uVar6 <= uVar8 - uVar4) {
      pbVar5 = (byte *)param_1[2];
      goto LAB_0c15ddf0;
    }
    if (-uVar8 - 0x11 < param_2 - uVar8) {
LAB_0c15deda:
      heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    pbStack_2c = (byte *)param_1[2];
    if (uVar8 < 0x7fffffe7) {
      uVar3 = uVar8 * 2;
      if (uVar8 * 2 < param_2) {
        uVar3 = param_2;
      }
      if (10 < uVar3) goto LAB_0c15de9a;
      uVar7 = 5;
      uVar3 = 0xb;
      goto LAB_0c15de5c;
    }
    uVar2 = FUN_0c689664();
    uVar7 = 0x7ffffff7;
    if (uVar4 != 0) goto LAB_0c15dec6;
LAB_0c15deba:
    FUN_0c688864(pbStack_2c,uVar3);
LAB_0c15de6e:
    *param_1 = uVar7 << 1 | 1;
    param_1[1] = uVar4;
    param_1[2] = uVar2;
  }
  else {
    uVar4 = (uint)(bVar1 >> 1);
    if (param_2 <= bVar1 >> 1) {
      pbVar5 = (byte *)((int)param_1 + 1);
      *(byte *)param_1 = (byte)(param_2 << 1);
      goto LAB_0c15ddb6;
    }
    uVar6 = param_2 - uVar4;
    if (10 - uVar4 < uVar6) {
      if (0xffffffe4 < param_2 - 10 && param_2 != 0xffffffef) goto LAB_0c15deda;
      uVar3 = param_2;
      if (param_2 < 0x14) {
        uVar3 = 0x14;
      }
      uVar8 = 10;
      pbStack_2c = (byte *)((int)param_1 + 1);
LAB_0c15de9a:
      uVar3 = uVar3 + 0x10 & 0xfffffff0;
      uVar7 = uVar3 >> 1;
LAB_0c15de5c:
      uVar2 = FUN_0c689664(uVar3);
      if (uVar4 != 0) {
LAB_0c15dec6:
        func_0x0c4c7d80(uVar2,pbStack_2c);
      }
      if (uVar8 != 10) {
        uVar3 = uVar8 + 1;
        goto LAB_0c15deba;
      }
      goto LAB_0c15de6e;
    }
  }
  pbVar5 = (byte *)((int)param_1 + 1);
LAB_0c15ddf0:
  func_0x0c4c8980(pbVar5 + uVar4,param_3,uVar6);
  bVar9 = -1 < (int)((uint)(byte)*param_1 << 0x1f);
  if (bVar9) {
    *(byte *)param_1 = (byte)(param_2 << 1);
  }
  if (!bVar9) {
    param_1[1] = param_2;
  }
  pbVar5[param_2] = 0;
  return;
}


