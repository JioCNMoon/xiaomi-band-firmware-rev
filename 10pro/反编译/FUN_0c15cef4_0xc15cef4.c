// FUN_0c15cef4 @ 0xc15cef4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c15cef4(uint *param_1,undefined4 param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  byte *pbVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  undefined8 uVar13;
  uint uStack_4c;
  byte *pbStack_44;
  
  if (param_3 < (byte *)0xfffffff0) {
    if (param_3 < (byte *)0xb) {
      puVar7 = (undefined1 *)((int)param_1 + 1);
      *(char *)param_1 = (char)((int)param_3 << 1);
      if (param_3 == (byte *)0x0) {
        *puVar7 = 0;
        return param_1;
      }
    }
    else {
      puVar7 = (undefined1 *)FUN_0c689664((uint)(param_3 + 0x10) & 0xfffffff0);
      *param_1 = (uint)(param_3 + 0x10) & 0xfffffff0 | 1;
      param_1[1] = (uint)param_3;
      param_1[2] = (uint)puVar7;
    }
    puVar3 = (uint *)func_0x0c4c7d80(puVar7,param_2,param_3);
    *(byte *)((int)puVar3 + (int)param_3) = 0;
    return puVar3;
  }
  uVar13 = heapcheck();
  uVar6 = (uint)((ulonglong)uVar13 >> 0x20);
  puVar3 = (uint *)uVar13;
  bVar1 = (byte)*puVar3;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    uVar10 = puVar3[1];
    if (uVar10 < uVar6) {
LAB_0c15d0d6:
      heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar8 = (*puVar3 & 0xfffffffe) - 1;
    if (param_4 <= uVar8 - uVar10) {
      if (param_4 == 0) {
        return puVar3;
      }
      pbVar9 = (byte *)puVar3[2];
joined_r0x0c15d06e:
      pbVar2 = pbVar9 + uVar6;
      if (uVar10 != uVar6) {
        if ((pbVar2 <= param_3) && (param_3 < pbVar9 + uVar10)) {
          param_3 = param_3 + param_4;
        }
        func_0x0c4c7d80(pbVar9 + uVar6 + param_4,pbVar2);
      }
      func_0x0c4c7d80(pbVar2,param_3,param_4);
      param_4 = param_4 + uVar10;
      bVar12 = -1 < (int)((uint)(byte)*puVar3 << 0x1f);
      if (bVar12) {
        *(char *)puVar3 = (char)param_4 * '\x02';
      }
      if (!bVar12) {
        puVar3[1] = param_4;
      }
      pbVar9[param_4] = 0;
      return puVar3;
    }
    uVar11 = uVar10 + param_4;
    if (-uVar8 - 0x12 < uVar11 - uVar8) goto LAB_0c15d0d6;
    pbStack_44 = (byte *)puVar3[2];
    if (uVar8 < 0x7fffffe7) {
      uVar5 = uVar8 * 2;
      if (uVar8 * 2 < uVar11) {
        uVar5 = uVar11;
      }
      if (10 < uVar5) goto LAB_0c15d08e;
      uVar4 = 0xb;
      uStack_4c = 5;
    }
    else {
      uVar4 = 0xffffffef;
      uStack_4c = 0x7ffffff7;
    }
    uVar5 = FUN_0c689664(uVar4);
  }
  else {
    uVar10 = (uint)(bVar1 >> 1);
    if (bVar1 >> 1 < uVar6) goto LAB_0c15d0d6;
    if (param_4 <= 10 - uVar10) {
      if (param_4 == 0) {
        return puVar3;
      }
      pbVar9 = (byte *)((int)puVar3 + 1);
      goto joined_r0x0c15d06e;
    }
    uVar11 = uVar10 + param_4;
    if (0xffffffe3 < uVar11 - 10 && uVar11 != 0xffffffee) goto LAB_0c15d0d6;
    uVar5 = uVar11;
    if (uVar11 < 0x14) {
      uVar5 = 0x14;
    }
    uVar8 = 10;
    pbStack_44 = (byte *)((int)puVar3 + 1);
LAB_0c15d08e:
    uStack_4c = (uVar5 + 0x10 & 0xfffffff0) >> 1;
    uVar5 = FUN_0c689664();
  }
  if (uVar6 != 0) {
    func_0x0c4c7d80(uVar5,pbStack_44,uVar6);
  }
  func_0x0c4c8db0(uVar5 + uVar6,param_3,param_4);
  if (uVar10 != uVar6) {
    func_0x0c4c7d80(uVar6 + param_4 + uVar5,pbStack_44 + uVar6);
  }
  if (uVar8 != 10) {
    FUN_0c688864(pbStack_44,uVar8 + 1);
  }
  *puVar3 = uStack_4c << 1 | 1;
  puVar3[1] = uVar11;
  puVar3[2] = uVar5;
  *(undefined1 *)(uVar5 + uVar11) = 0;
  return puVar3;
}


