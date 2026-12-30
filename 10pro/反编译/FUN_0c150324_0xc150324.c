// FUN_0c150324 @ 0xc150324  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c150324(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbStack_2c;
  
  uVar1 = func_0x0c4c85b0(param_2);
  if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
    uVar4 = *param_1 & 0xfffffffe;
    uVar6 = uVar4 - 1;
    if (uVar1 <= uVar6) {
      pbVar3 = (byte *)param_1[2];
      if (uVar1 != 0) {
LAB_0c1503be:
        pbVar3 = (byte *)func_0x0c4c7d80(pbVar3,param_2,uVar1);
        if (-1 < (int)((uint)(byte)*param_1 << 0x1f)) goto LAB_0c1503b8;
      }
      param_1[1] = uVar1;
LAB_0c150352:
      pbVar3[uVar1] = 0;
      return;
    }
    if (-uVar6 - 0x12 < uVar1 - uVar6) {
      heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    pbStack_2c = (byte *)param_1[2];
    if (uVar6 < 0x7fffffe7) {
      uVar4 = uVar6 * 2;
      if (uVar6 * 2 < uVar1) {
        uVar4 = uVar1;
      }
      if (10 < uVar4) goto LAB_0c1503e4;
      uVar2 = FUN_0c689664(0xb);
      uVar5 = 5;
      goto LAB_0c1503f8;
    }
    uVar2 = FUN_0c689664(0xffffffef);
    func_0x0c4c8db0(uVar2,param_2,uVar1);
    uVar5 = 0x7ffffff7;
  }
  else {
    if (uVar1 < 0xb) {
      pbVar3 = (byte *)((int)param_1 + 1);
      if (uVar1 != 0) goto LAB_0c1503be;
LAB_0c1503b8:
      *(byte *)param_1 = (byte)(uVar1 << 1);
      goto LAB_0c150352;
    }
    uVar6 = 10;
    uVar4 = uVar1;
    if (uVar1 < 0x14) {
      uVar4 = 0x14;
    }
    pbStack_2c = (byte *)((int)param_1 + 1);
LAB_0c1503e4:
    uVar5 = uVar4 + 0x10 & 0xfffffff0;
    uVar2 = FUN_0c689664(uVar5);
    uVar5 = uVar5 >> 1;
LAB_0c1503f8:
    func_0x0c4c8db0(uVar2,param_2,uVar1);
    if (uVar6 == 10) goto LAB_0c150396;
    uVar4 = uVar6 + 1;
  }
  FUN_0c688864(pbStack_2c,uVar4);
LAB_0c150396:
  *param_1 = uVar5 << 1 | 1;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  *(undefined1 *)(uVar2 + uVar1) = 0;
  return;
}


