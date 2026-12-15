// FUN_0c4a7624 @ 0xc4a7624  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c4a7624(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbStack_2c;
  
  uVar1 = func_0x0c595c18(*(undefined4 *)(param_1 + 0xac));
  if (uVar1 < 2) {
    uVar3 = *(undefined4 *)(uVar1 * 8 + 0x2cdb1558);
    if (*(int *)(uVar1 * 8 + 0x2cdb155c) == 0) goto LAB_0c4a765c;
  }
  else {
    FUN_0c45f594(1,0x2cc1d698,0x2cc1d67c);
LAB_0c4a765c:
    uVar3 = 0x2ccef414;
  }
  uVar1 = func_0x0cbbb1f8(uVar3);
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    uVar5 = *param_2 & 0xfffffffe;
    uVar7 = uVar5 - 1;
    if (uVar1 <= uVar7) {
      pbVar4 = (byte *)param_2[2];
      if (uVar1 != 0) {
LAB_0c9c2e0e:
        pbVar4 = (byte *)func_0x0cbbb490(pbVar4,uVar3,uVar1);
        if (-1 < (int)((uint)(byte)*param_2 << 0x1f)) goto LAB_0c9c2e08;
      }
      param_2[1] = uVar1;
LAB_0c9c2d9e:
      pbVar4[uVar1] = 0;
      return param_2;
    }
    if (-uVar7 - 0x12 < uVar1 - uVar7) {
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    pbStack_2c = (byte *)param_2[2];
    if (uVar7 < 0x7fffffe7) {
      uVar5 = uVar7 * 2;
      if (uVar7 * 2 < uVar1) {
        uVar5 = uVar1;
      }
      if (10 < uVar5) goto LAB_0c9c2e34;
      uVar2 = FUN_0c9c1e5c(0xb);
      uVar6 = 5;
      goto LAB_0c9c2e48;
    }
    uVar2 = FUN_0c9c1e5c(0xffffffef);
    func_0x0cbbb388(uVar2,uVar3,uVar1);
    uVar6 = 0x7ffffff7;
  }
  else {
    if (uVar1 < 0xb) {
      pbVar4 = (byte *)((int)param_2 + 1);
      if (uVar1 != 0) goto LAB_0c9c2e0e;
LAB_0c9c2e08:
      *(byte *)param_2 = (byte)(uVar1 << 1);
      goto LAB_0c9c2d9e;
    }
    uVar7 = 10;
    uVar5 = uVar1;
    if (uVar1 < 0x14) {
      uVar5 = 0x14;
    }
    pbStack_2c = (byte *)((int)param_2 + 1);
LAB_0c9c2e34:
    uVar6 = uVar5 + 0x10 & 0xfffffff0;
    uVar2 = FUN_0c9c1e5c(uVar6);
    uVar6 = uVar6 >> 1;
LAB_0c9c2e48:
    func_0x0cbbb388(uVar2,uVar3,uVar1);
    if (uVar7 == 10) goto LAB_0c9c2de4;
    uVar5 = uVar7 + 1;
  }
  FUN_0c9c1eac(pbStack_2c,uVar5);
LAB_0c9c2de4:
  *param_2 = uVar6 << 1 | 1;
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  *(undefined1 *)(uVar2 + uVar1) = 0;
  return param_2;
}


