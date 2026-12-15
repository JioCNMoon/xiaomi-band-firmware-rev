// FUN_0c9c24dc @ 0xc9c24dc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c9c24dc(uint *param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  bool bVar10;
  undefined8 uVar11;
  byte *pbStack_58;
  uint uStack_54;
  
  if (0xffffffef < param_2) {
    uVar11 = FUN_0ca47fd4();
    uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
    puVar1 = (uint *)uVar11;
    if ((int)((uint)(byte)*puVar1 << 0x1f) < 0) {
      uVar5 = puVar1[1];
      uVar8 = *puVar1 & 0xfffffffe;
      uVar3 = uVar8 - 1;
      if (param_3 <= uVar3 - uVar5) {
        if (param_3 == 0) {
          return puVar1;
        }
        pbVar2 = (byte *)puVar1[2];
LAB_0c9c25ea:
        func_0x0cbbb490(pbVar2 + uVar5,uVar4,param_3);
        uVar5 = uVar5 + param_3;
        bVar10 = -1 < (int)((uint)(byte)*puVar1 << 0x1f);
        if (bVar10) {
          *(char *)puVar1 = (char)uVar5 * '\x02';
        }
        if (!bVar10) {
          puVar1[1] = uVar5;
        }
        pbVar2[uVar5] = 0;
        return puVar1;
      }
      uVar6 = uVar5 + param_3;
      if (-uVar3 - 0x12 < uVar6 - uVar3) {
LAB_0c9c2702:
        FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      pbStack_58 = (byte *)puVar1[2];
      if (uVar3 < 0x7fffffe7) {
        uVar7 = uVar3 * 2;
        if (uVar3 * 2 < uVar6) {
          uVar7 = uVar6;
        }
        if (10 < uVar7) goto LAB_0c9c26b2;
        uVar7 = 0xb;
        uStack_54 = 5;
        goto LAB_0c9c26bc;
      }
      uVar7 = FUN_0c9c1e5c(0xffffffef);
      if (uVar5 != 0) {
        uStack_54 = 0x7ffffff7;
        goto LAB_0c9c26de;
      }
      func_0x0cbbb388(uVar7,uVar4,uVar6);
      uStack_54 = 0x7ffffff7;
    }
    else {
      uVar5 = (uint)(byte)((byte)*puVar1 >> 1);
      if (param_3 <= 10 - uVar5) {
        if (param_3 == 0) {
          return puVar1;
        }
        pbVar2 = (byte *)((int)puVar1 + 1);
        goto LAB_0c9c25ea;
      }
      uVar6 = param_3 + uVar5;
      if (0xffffffe3 < uVar6 - 10 && uVar6 != 0xffffffee) goto LAB_0c9c2702;
      uVar7 = uVar6;
      if (uVar6 < 0x14) {
        uVar7 = 0x14;
      }
      uVar3 = 10;
      uVar8 = 0xb;
      pbStack_58 = (byte *)((int)puVar1 + 1);
LAB_0c9c26b2:
      uVar7 = uVar7 + 0x10 & 0xfffffff0;
      uStack_54 = uVar7 >> 1;
LAB_0c9c26bc:
      uVar7 = FUN_0c9c1e5c(uVar7);
      if (uVar5 != 0) {
LAB_0c9c26de:
        uVar7 = func_0x0cbbb490(uVar7,pbStack_58,uVar5);
      }
      func_0x0cbbb388(uVar7 + uVar5,uVar4,param_3);
      if (uVar3 == 10) goto LAB_0c9c2674;
    }
    FUN_0c9c1eac(pbStack_58,uVar8);
LAB_0c9c2674:
    *puVar1 = uStack_54 << 1 | 1;
    puVar1[1] = uVar6;
    puVar1[2] = uVar7;
    *(undefined1 *)(uVar7 + uVar6) = 0;
    return puVar1;
  }
  if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
    uVar6 = (int)(*param_1 & 0xfffffffe) - 1;
    if (param_2 <= uVar6) {
      return param_1;
    }
    uVar5 = param_1[1];
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    uVar8 = uVar5;
    if (10 < param_2) {
      puVar1 = (uint *)(param_2 + 0x10 & 0xfffffff0);
      uVar7 = (int)puVar1 - 1;
      if ((uint *)(*param_1 & 0xfffffffe) == puVar1) {
        return puVar1;
      }
      if (uVar6 < uVar7) goto LAB_0c9c2568;
      pbVar2 = (byte *)FUN_0c9c1e5c();
      if (pbVar2 == (byte *)0x0) {
        return (uint *)0x0;
      }
      bVar9 = (byte)*param_1;
      goto joined_r0x0c9c2574;
    }
    uVar7 = 10;
    bVar9 = 0;
    uVar3 = param_1[2];
    pbVar2 = (byte *)((int)param_1 + 1);
  }
  else {
    if (param_2 < 0xb) {
      return param_1;
    }
    uVar5 = (uint)(byte)((byte)*param_1 >> 1);
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    uVar6 = 10;
    uVar7 = (param_2 + 0x10 & 0xfffffff0) - 1;
LAB_0c9c2568:
    pbVar2 = (byte *)FUN_0c9c1e5c();
    bVar9 = (byte)*param_1;
    uVar8 = uVar5;
joined_r0x0c9c2574:
    if ((bVar9 & 1) == 0) {
      puVar1 = (uint *)func_0x0cbbb388(pbVar2,(byte *)((int)param_1 + 1),(bVar9 >> 1) + 1);
      goto LAB_0c9c2538;
    }
    bVar9 = bVar9 & 1;
    uVar5 = param_1[1];
    uVar3 = param_1[2];
  }
  if (uVar5 != 0xffffffff) {
    func_0x0cbbb490(pbVar2);
  }
  puVar1 = (uint *)FUN_0c9c1eac(uVar3,uVar6 + 1);
  if (bVar9 == 0) {
    *(byte *)param_1 = (byte)(uVar8 << 1);
    return puVar1;
  }
LAB_0c9c2538:
  *param_1 = uVar7 + 1 | 1;
  param_1[1] = uVar8;
  param_1[2] = (uint)pbVar2;
  return puVar1;
}


