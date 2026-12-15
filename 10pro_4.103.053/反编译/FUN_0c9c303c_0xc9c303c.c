// FUN_0c9c303c @ 0xc9c303c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c9c303c(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  byte *pbStack_30;
  uint uStack_2c;
  
  uVar1 = func_0x0cbbb1f8(param_2);
  if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
    uVar3 = param_1[1];
    uVar4 = *param_1 & 0xfffffffe;
    uVar6 = uVar4 - 1;
    if (uVar1 <= uVar6 - uVar3) {
      if (uVar1 == 0) {
        return param_1;
      }
      pbVar5 = (byte *)param_1[2];
LAB_0c9c3070:
      func_0x0cbbb490(pbVar5 + uVar3,param_2,uVar1);
      uVar3 = uVar3 + uVar1;
      bVar8 = -1 < (int)((uint)(byte)*param_1 << 0x1f);
      if (bVar8) {
        *(char *)param_1 = (char)uVar3 * '\x02';
      }
      if (!bVar8) {
        param_1[1] = uVar3;
      }
      pbVar5[uVar3] = 0;
      return param_1;
    }
    uVar7 = uVar1 + uVar3;
    if (-uVar6 - 0x12 < uVar7 - uVar6) {
LAB_0c9c3188:
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    pbStack_30 = (byte *)param_1[2];
    if (uVar6 < 0x7fffffe7) {
      uVar2 = uVar6 * 2;
      if (uVar6 * 2 < uVar7) {
        uVar2 = uVar7;
      }
      if (10 < uVar2) goto LAB_0c9c3138;
      uVar2 = 0xb;
      uStack_2c = 5;
      goto LAB_0c9c3142;
    }
    uVar2 = FUN_0c9c1e5c(0xffffffef);
    if (uVar3 != 0) {
      uStack_2c = 0x7ffffff7;
      goto LAB_0c9c3164;
    }
    func_0x0cbbb388(uVar2,param_2,uVar7);
    uStack_2c = 0x7ffffff7;
  }
  else {
    uVar3 = (uint)(byte)((byte)*param_1 >> 1);
    if (uVar1 <= 10 - uVar3) {
      if (uVar1 == 0) {
        return param_1;
      }
      pbVar5 = (byte *)((int)param_1 + 1);
      goto LAB_0c9c3070;
    }
    uVar7 = uVar1 + uVar3;
    if (0xffffffe3 < uVar7 - 10 && uVar7 != 0xffffffee) goto LAB_0c9c3188;
    uVar2 = uVar7;
    if (uVar7 < 0x14) {
      uVar2 = 0x14;
    }
    uVar6 = 10;
    uVar4 = 0xb;
    pbStack_30 = (byte *)((int)param_1 + 1);
LAB_0c9c3138:
    uVar2 = uVar2 + 0x10 & 0xfffffff0;
    uStack_2c = uVar2 >> 1;
LAB_0c9c3142:
    uVar2 = FUN_0c9c1e5c(uVar2);
    if (uVar3 != 0) {
LAB_0c9c3164:
      uVar2 = func_0x0cbbb490(uVar2,pbStack_30,uVar3);
    }
    func_0x0cbbb388(uVar2 + uVar3,param_2,uVar1);
    if (uVar6 == 10) goto LAB_0c9c30fa;
  }
  FUN_0c9c1eac(pbStack_30,uVar4);
LAB_0c9c30fa:
  *param_1 = uStack_2c << 1 | 1;
  param_1[1] = uVar7;
  param_1[2] = uVar2;
  *(undefined1 *)(uVar2 + uVar7) = 0;
  return param_1;
}


