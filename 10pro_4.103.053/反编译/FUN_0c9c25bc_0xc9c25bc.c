// FUN_0c9c25bc @ 0xc9c25bc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c9c25bc(uint *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  byte *pbStack_30;
  uint uStack_2c;
  
  if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
    uVar2 = param_1[1];
    uVar3 = *param_1 & 0xfffffffe;
    uVar5 = uVar3 - 1;
    if (param_3 <= uVar5 - uVar2) {
      if (param_3 == 0) {
        return param_1;
      }
      pbVar4 = (byte *)param_1[2];
LAB_0c9c25ea:
      func_0x0cbbb490(pbVar4 + uVar2,param_2,param_3);
      uVar2 = uVar2 + param_3;
      bVar7 = -1 < (int)((uint)(byte)*param_1 << 0x1f);
      if (bVar7) {
        *(char *)param_1 = (char)uVar2 * '\x02';
      }
      if (!bVar7) {
        param_1[1] = uVar2;
      }
      pbVar4[uVar2] = 0;
      return param_1;
    }
    uVar6 = uVar2 + param_3;
    if (-uVar5 - 0x12 < uVar6 - uVar5) {
LAB_0c9c2702:
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    pbStack_30 = (byte *)param_1[2];
    if (uVar5 < 0x7fffffe7) {
      uVar1 = uVar5 * 2;
      if (uVar5 * 2 < uVar6) {
        uVar1 = uVar6;
      }
      if (10 < uVar1) goto LAB_0c9c26b2;
      uVar1 = 0xb;
      uStack_2c = 5;
      goto LAB_0c9c26bc;
    }
    uVar1 = FUN_0c9c1e5c(0xffffffef);
    if (uVar2 != 0) {
      uStack_2c = 0x7ffffff7;
      goto LAB_0c9c26de;
    }
    func_0x0cbbb388(uVar1,param_2,uVar6);
    uStack_2c = 0x7ffffff7;
  }
  else {
    uVar2 = (uint)(byte)((byte)*param_1 >> 1);
    if (param_3 <= 10 - uVar2) {
      if (param_3 == 0) {
        return param_1;
      }
      pbVar4 = (byte *)((int)param_1 + 1);
      goto LAB_0c9c25ea;
    }
    uVar6 = param_3 + uVar2;
    if (0xffffffe3 < uVar6 - 10 && uVar6 != 0xffffffee) goto LAB_0c9c2702;
    uVar1 = uVar6;
    if (uVar6 < 0x14) {
      uVar1 = 0x14;
    }
    uVar5 = 10;
    uVar3 = 0xb;
    pbStack_30 = (byte *)((int)param_1 + 1);
LAB_0c9c26b2:
    uVar1 = uVar1 + 0x10 & 0xfffffff0;
    uStack_2c = uVar1 >> 1;
LAB_0c9c26bc:
    uVar1 = FUN_0c9c1e5c(uVar1);
    if (uVar2 != 0) {
LAB_0c9c26de:
      uVar1 = func_0x0cbbb490(uVar1,pbStack_30,uVar2);
    }
    func_0x0cbbb388(uVar1 + uVar2,param_2,param_3);
    if (uVar5 == 10) goto LAB_0c9c2674;
  }
  FUN_0c9c1eac(pbStack_30,uVar3);
LAB_0c9c2674:
  *param_1 = uStack_2c << 1 | 1;
  param_1[1] = uVar6;
  param_1[2] = uVar1;
  *(undefined1 *)(uVar1 + uVar6) = 0;
  return param_1;
}


