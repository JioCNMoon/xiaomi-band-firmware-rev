// FUN_0c9c2244 @ 0xc9c2244  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c9c2244(uint *param_1,uint param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  uint uStack_34;
  byte *pbStack_2c;
  
  bVar1 = (byte)*param_1;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    uVar7 = param_1[1];
    if (uVar7 < param_2) {
LAB_0c9c23ca:
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar5 = (*param_1 & 0xfffffffe) - 1;
    if (param_4 <= uVar5 - uVar7) {
      if (param_4 == 0) {
        return param_1;
      }
      pbVar6 = (byte *)param_1[2];
joined_r0x0c9c2362:
      pbVar2 = pbVar6 + param_2;
      if (uVar7 != param_2) {
        if ((pbVar2 <= param_3) && (param_3 < pbVar6 + uVar7)) {
          param_3 = param_3 + param_4;
        }
        func_0x0cbbb490(pbVar6 + param_2 + param_4,pbVar2);
      }
      func_0x0cbbb490(pbVar2,param_3,param_4);
      param_4 = param_4 + uVar7;
      bVar9 = -1 < (int)((uint)(byte)*param_1 << 0x1f);
      if (bVar9) {
        *(char *)param_1 = (char)param_4 * '\x02';
      }
      if (!bVar9) {
        param_1[1] = param_4;
      }
      pbVar6[param_4] = 0;
      return param_1;
    }
    uVar8 = uVar7 + param_4;
    if (-uVar5 - 0x12 < uVar8 - uVar5) goto LAB_0c9c23ca;
    pbStack_2c = (byte *)param_1[2];
    if (uVar5 < 0x7fffffe7) {
      uVar4 = uVar5 * 2;
      if (uVar5 * 2 < uVar8) {
        uVar4 = uVar8;
      }
      if (10 < uVar4) goto LAB_0c9c2382;
      uVar3 = 0xb;
      uStack_34 = 5;
    }
    else {
      uVar3 = 0xffffffef;
      uStack_34 = 0x7ffffff7;
    }
    uVar4 = FUN_0c9c1e5c(uVar3);
  }
  else {
    uVar7 = (uint)(bVar1 >> 1);
    if (bVar1 >> 1 < param_2) goto LAB_0c9c23ca;
    if (param_4 <= 10 - uVar7) {
      if (param_4 == 0) {
        return param_1;
      }
      pbVar6 = (byte *)((int)param_1 + 1);
      goto joined_r0x0c9c2362;
    }
    uVar8 = uVar7 + param_4;
    if (0xffffffe3 < uVar8 - 10 && uVar8 != 0xffffffee) goto LAB_0c9c23ca;
    uVar4 = uVar8;
    if (uVar8 < 0x14) {
      uVar4 = 0x14;
    }
    uVar5 = 10;
    pbStack_2c = (byte *)((int)param_1 + 1);
LAB_0c9c2382:
    uStack_34 = (uVar4 + 0x10 & 0xfffffff0) >> 1;
    uVar4 = FUN_0c9c1e5c();
  }
  if (param_2 != 0) {
    func_0x0cbbb490(uVar4,pbStack_2c,param_2);
  }
  func_0x0cbbb388(uVar4 + param_2,param_3,param_4);
  if (uVar7 != param_2) {
    func_0x0cbbb490(param_2 + param_4 + uVar4,pbStack_2c + param_2);
  }
  if (uVar5 != 10) {
    FUN_0c9c1eac(pbStack_2c,uVar5 + 1);
  }
  *param_1 = uStack_34 << 1 | 1;
  param_1[1] = uVar8;
  param_1[2] = uVar4;
  *(undefined1 *)(uVar4 + uVar8) = 0;
  return param_1;
}


