// FUN_0c9c273c @ 0xc9c273c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c9c273c(uint *param_1,uint param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  undefined8 uVar13;
  uint uStack_4c;
  byte *pbStack_44;
  
  if (param_2 < 0xfffffff0) {
    if (param_2 < 0xb) {
      puVar6 = (uint *)((int)param_1 + 1);
      *(char *)param_1 = (char)(param_2 << 1);
      if (param_2 == 0) goto LAB_0c9c2768;
    }
    else {
      uVar7 = param_2 + 0x10 & 0xfffffff0;
      puVar6 = (uint *)FUN_0c9c1e5c(uVar7);
      *param_1 = uVar7 | 1;
      param_1[1] = param_2;
      param_1[2] = (uint)puVar6;
    }
    param_1 = (uint *)func_0x0cbbb510(puVar6,param_3,param_2);
    puVar6 = param_1;
LAB_0c9c2768:
    *(undefined1 *)((int)puVar6 + param_2) = 0;
    return param_1;
  }
  uVar13 = FUN_0ca47fd4();
  uVar5 = (uint)((ulonglong)uVar13 >> 0x20);
  puVar6 = (uint *)uVar13;
  uVar7 = func_0x0cbbb1f8(param_3);
  bVar1 = (byte)*puVar6;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    uVar10 = puVar6[1];
    if (uVar10 < uVar5) {
LAB_0c9c291c:
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar8 = (*puVar6 & 0xfffffffe) - 1;
    if (uVar7 <= uVar8 - uVar10) {
      if (uVar7 == 0) {
        return puVar6;
      }
      pbVar9 = (byte *)puVar6[2];
joined_r0x0c9c28b4:
      pbVar2 = pbVar9 + uVar5;
      if (uVar10 != uVar5) {
        if ((pbVar2 <= param_3) && (param_3 < pbVar9 + uVar10)) {
          param_3 = param_3 + uVar7;
        }
        func_0x0cbbb490(pbVar9 + uVar7 + uVar5,pbVar2);
      }
      func_0x0cbbb490(pbVar2,param_3,uVar7);
      uVar7 = uVar7 + uVar10;
      bVar12 = -1 < (int)((uint)(byte)*puVar6 << 0x1f);
      if (bVar12) {
        *(char *)puVar6 = (char)uVar7 * '\x02';
      }
      if (!bVar12) {
        puVar6[1] = uVar7;
      }
      pbVar9[uVar7] = 0;
      return puVar6;
    }
    uVar11 = uVar7 + uVar10;
    if (-uVar8 - 0x12 < uVar11 - uVar8) goto LAB_0c9c291c;
    pbStack_44 = (byte *)puVar6[2];
    if (uVar8 < 0x7fffffe7) {
      uVar4 = uVar8 * 2;
      if (uVar8 * 2 < uVar11) {
        uVar4 = uVar11;
      }
      if (10 < uVar4) goto LAB_0c9c28d4;
      uVar3 = 0xb;
      uStack_4c = 5;
    }
    else {
      uVar3 = 0xffffffef;
      uStack_4c = 0x7ffffff7;
    }
    uVar4 = FUN_0c9c1e5c(uVar3);
  }
  else {
    uVar10 = (uint)(bVar1 >> 1);
    if (bVar1 >> 1 < uVar5) goto LAB_0c9c291c;
    if (uVar7 <= 10 - uVar10) {
      if (uVar7 == 0) {
        return puVar6;
      }
      pbVar9 = (byte *)((int)puVar6 + 1);
      goto joined_r0x0c9c28b4;
    }
    uVar11 = uVar7 + uVar10;
    if (0xffffffe3 < uVar11 - 10 && uVar11 != 0xffffffee) goto LAB_0c9c291c;
    uVar4 = uVar11;
    if (uVar11 < 0x14) {
      uVar4 = 0x14;
    }
    uVar8 = 10;
    pbStack_44 = (byte *)((int)puVar6 + 1);
LAB_0c9c28d4:
    uStack_4c = (uVar4 + 0x10 & 0xfffffff0) >> 1;
    uVar4 = FUN_0c9c1e5c();
  }
  if (uVar5 != 0) {
    func_0x0cbbb490(uVar4,pbStack_44,uVar5);
  }
  func_0x0cbbb388(uVar4 + uVar5,param_3,uVar7);
  if (uVar10 != uVar5) {
    func_0x0cbbb490(uVar7 + uVar5 + uVar4,pbStack_44 + uVar5);
  }
  if (uVar8 != 10) {
    FUN_0c9c1eac(pbStack_44,uVar8 + 1);
  }
  *puVar6 = uStack_4c << 1 | 1;
  puVar6[1] = uVar11;
  puVar6[2] = uVar4;
  *(undefined1 *)(uVar4 + uVar11) = 0;
  return puVar6;
}


