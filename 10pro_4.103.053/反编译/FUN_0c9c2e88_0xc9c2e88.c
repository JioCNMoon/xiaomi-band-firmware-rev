// FUN_0c9c2e88 @ 0xc9c2e88  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c9c2e88(byte *param_1,uint param_2,uint param_3,undefined4 param_4,uint param_5)

{
  byte bVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  undefined8 uVar11;
  
  bVar1 = *param_1;
  uVar4 = (uint)bVar1;
  uVar6 = uVar4 << 0x1f;
  if ((int)uVar6 < 0) {
    uVar4 = *(uint *)(param_1 + 4);
    if ((param_2 <= uVar4) && (uVar6 = param_5 + 1, uVar6 != 0)) {
      uVar8 = uVar4 - param_2;
      if (param_3 <= uVar4 - param_2) {
        uVar8 = param_3;
      }
      param_1 = *(byte **)(param_1 + 8);
LAB_0c9c2eb0:
      uVar4 = param_5;
      if (uVar8 <= param_5) {
        uVar4 = uVar8;
      }
      puVar2 = (uint *)FUN_0ca4ed90(param_1 + param_2,param_4,uVar4);
      if (puVar2 == (uint *)0x0) {
        if (uVar8 < param_5) {
          return (uint *)0xffffffff;
        }
        if (param_5 < uVar8) {
          puVar2 = (uint *)0x1;
        }
        else {
          puVar2 = (uint *)0x0;
        }
      }
      return puVar2;
    }
  }
  else {
    uVar6 = (uint)(bVar1 >> 1);
    if ((param_2 <= bVar1 >> 1) && (uVar4 = param_5 + 1, uVar4 != 0)) {
      uVar8 = uVar6 - param_2;
      if (param_3 <= uVar6 - param_2) {
        uVar8 = param_3;
      }
      param_1 = param_1 + 1;
      goto LAB_0c9c2eb0;
    }
  }
  uVar11 = FUN_0ca47fd4(param_1,param_4);
  puVar3 = (uint *)((ulonglong)uVar11 >> 0x20);
  puVar2 = (uint *)uVar11;
  if (puVar2 == puVar3) {
    return puVar2;
  }
  uVar8 = *puVar2;
  bVar1 = (byte)*puVar3;
  if (((byte)uVar8 & 1) == 0) {
    if ((bVar1 & 1) == 0) {
      uVar4 = puVar3[1];
      uVar6 = puVar3[2];
      *puVar2 = *puVar3;
      puVar2[1] = uVar4;
      puVar2[2] = uVar6;
      return puVar2;
    }
    uVar7 = puVar3[1];
    uVar10 = puVar3[2];
    if (10 < uVar7) {
      if (uVar7 - 10 < 0xffffffe4 || uVar7 == 0xffffffee) {
        uVar4 = uVar7;
        if (uVar7 < 0x14) {
          uVar4 = 0x14;
        }
        uVar6 = uVar4 + 0x10 & 0xfffffff0;
        uVar4 = FUN_0c9c1e5c(uVar6);
        func_0x0cbbb388(uVar4,uVar10,uVar7);
        *puVar2 = uVar6 | 1;
        puVar2[1] = uVar7;
        puVar2[2] = uVar4;
        *(byte *)(uVar4 + uVar7) = (byte)uVar8 & 1;
        return puVar2;
      }
      goto LAB_0c9c302e;
    }
    pbVar5 = (byte *)((int)puVar2 + 1);
    *(byte *)puVar2 = (byte)(uVar7 << 1);
    if (uVar7 != 0) {
      pbVar5 = (byte *)func_0x0cbbb490(pbVar5,uVar10,uVar7,pbVar5,uVar4,uVar6,param_5);
    }
    goto LAB_0c9c2f34;
  }
  if ((bVar1 & 1) == 0) {
    uVar7 = (uint)(bVar1 >> 1);
    uVar8 = *puVar2 & 0xfffffffe;
    pbVar9 = (byte *)((int)puVar3 + 1);
    if (uVar8 <= uVar7) {
LAB_0c9c2f4c:
      uVar6 = uVar8 - 1;
      uVar4 = (1 - uVar8) + uVar7;
      if (uVar4 <= -uVar6 - 0x12) {
        uVar10 = puVar2[2];
        if (uVar6 < 0x7fffffe7) {
          uVar4 = uVar4 + uVar6;
          if (uVar4 < uVar6 * 2) {
            uVar4 = uVar6 * 2;
          }
          if (uVar4 < 0xb) {
            uVar4 = 5;
            uVar6 = 0xb;
          }
          else {
            uVar6 = uVar4 + 0x10 & 0xfffffff0;
            uVar4 = uVar6 >> 1;
          }
        }
        else {
          uVar6 = 0xffffffef;
          uVar4 = 0x7ffffff7;
        }
        uVar6 = FUN_0c9c1e5c(uVar6);
        if (uVar7 != 0) {
          func_0x0cbbb388(uVar6,pbVar9,uVar7);
        }
        FUN_0c9c1eac(uVar10,uVar8);
        *puVar2 = uVar4 << 1 | 1;
        puVar2[1] = uVar7;
        puVar2[2] = uVar6;
        *(undefined1 *)(uVar6 + uVar7) = 0;
        return puVar2;
      }
LAB_0c9c302e:
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    uVar7 = puVar3[1];
    pbVar9 = (byte *)puVar3[2];
    uVar8 = *puVar2 & 0xfffffffe;
    if (uVar8 <= uVar7) goto LAB_0c9c2f4c;
  }
  pbVar5 = (byte *)puVar2[2];
  puVar2[1] = uVar7;
  if (uVar7 != 0) {
    pbVar5 = (byte *)func_0x0cbbb490(pbVar5,pbVar9,uVar7,pbVar5,uVar4,uVar6,param_5);
  }
LAB_0c9c2f34:
  pbVar5[uVar7] = 0;
  return puVar2;
}


