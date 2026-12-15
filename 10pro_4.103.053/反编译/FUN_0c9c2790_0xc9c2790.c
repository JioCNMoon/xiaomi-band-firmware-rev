// FUN_0c9c2790 @ 0xc9c2790  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c9c2790(uint *param_1,uint param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  uint uStack_34;
  byte *pbStack_2c;
  
  uVar3 = func_0x0cbbb1f8(param_3);
  bVar1 = (byte)*param_1;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    uVar8 = param_1[1];
    if (uVar8 < param_2) {
LAB_0c9c291c:
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar6 = (*param_1 & 0xfffffffe) - 1;
    if (uVar3 <= uVar6 - uVar8) {
      if (uVar3 == 0) {
        return param_1;
      }
      pbVar7 = (byte *)param_1[2];
joined_r0x0c9c28b4:
      pbVar2 = pbVar7 + param_2;
      if (uVar8 != param_2) {
        if ((pbVar2 <= param_3) && (param_3 < pbVar7 + uVar8)) {
          param_3 = param_3 + uVar3;
        }
        func_0x0cbbb490(pbVar7 + uVar3 + param_2,pbVar2);
      }
      func_0x0cbbb490(pbVar2,param_3,uVar3);
      uVar3 = uVar3 + uVar8;
      bVar10 = -1 < (int)((uint)(byte)*param_1 << 0x1f);
      if (bVar10) {
        *(char *)param_1 = (char)uVar3 * '\x02';
      }
      if (!bVar10) {
        param_1[1] = uVar3;
      }
      pbVar7[uVar3] = 0;
      return param_1;
    }
    uVar9 = uVar3 + uVar8;
    if (-uVar6 - 0x12 < uVar9 - uVar6) goto LAB_0c9c291c;
    pbStack_2c = (byte *)param_1[2];
    if (uVar6 < 0x7fffffe7) {
      uVar5 = uVar6 * 2;
      if (uVar6 * 2 < uVar9) {
        uVar5 = uVar9;
      }
      if (10 < uVar5) goto LAB_0c9c28d4;
      uVar4 = 0xb;
      uStack_34 = 5;
    }
    else {
      uVar4 = 0xffffffef;
      uStack_34 = 0x7ffffff7;
    }
    uVar5 = FUN_0c9c1e5c(uVar4);
  }
  else {
    uVar8 = (uint)(bVar1 >> 1);
    if (bVar1 >> 1 < param_2) goto LAB_0c9c291c;
    if (uVar3 <= 10 - uVar8) {
      if (uVar3 == 0) {
        return param_1;
      }
      pbVar7 = (byte *)((int)param_1 + 1);
      goto joined_r0x0c9c28b4;
    }
    uVar9 = uVar3 + uVar8;
    if (0xffffffe3 < uVar9 - 10 && uVar9 != 0xffffffee) goto LAB_0c9c291c;
    uVar5 = uVar9;
    if (uVar9 < 0x14) {
      uVar5 = 0x14;
    }
    uVar6 = 10;
    pbStack_2c = (byte *)((int)param_1 + 1);
LAB_0c9c28d4:
    uStack_34 = (uVar5 + 0x10 & 0xfffffff0) >> 1;
    uVar5 = FUN_0c9c1e5c();
  }
  if (param_2 != 0) {
    func_0x0cbbb490(uVar5,pbStack_2c,param_2);
  }
  func_0x0cbbb388(uVar5 + param_2,param_3,uVar3);
  if (uVar8 != param_2) {
    func_0x0cbbb490(uVar3 + param_2 + uVar5,pbStack_2c + param_2);
  }
  if (uVar6 != 10) {
    FUN_0c9c1eac(pbStack_2c,uVar6 + 1);
  }
  *param_1 = uStack_34 << 1 | 1;
  param_1[1] = uVar9;
  param_1[2] = uVar5;
  *(undefined1 *)(uVar5 + uVar9) = 0;
  return param_1;
}


