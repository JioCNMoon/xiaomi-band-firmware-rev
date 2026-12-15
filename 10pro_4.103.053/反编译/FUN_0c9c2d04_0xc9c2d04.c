// FUN_0c9c2d04 @ 0xc9c2d04  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c9c2d04(byte *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  byte *pbStack_4c;
  
  uVar2 = func_0x0cbbb1f8(param_4);
  bVar1 = *param_1;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    if (param_2 <= *(uint *)(param_1 + 4)) {
      uVar6 = *(uint *)(param_1 + 4) - param_2;
      if (uVar6 <= param_3) {
        param_3 = uVar6;
      }
      param_1 = *(byte **)(param_1 + 8);
LAB_0c9c2d30:
      uVar6 = uVar2;
      if (param_3 <= uVar2) {
        uVar6 = param_3;
      }
      puVar3 = (uint *)FUN_0ca4ed90(param_1 + param_2,param_4,uVar6);
      if (puVar3 == (uint *)0x0) {
        if (param_3 < uVar2) {
          puVar3 = (uint *)0xffffffff;
        }
        else if (uVar2 < param_3) {
          puVar3 = (uint *)0x1;
        }
        else {
          puVar3 = (uint *)0x0;
        }
      }
      return puVar3;
    }
  }
  else if (param_2 <= bVar1 >> 1) {
    uVar6 = (bVar1 >> 1) - param_2;
    if (uVar6 <= param_3) {
      param_3 = uVar6;
    }
    param_1 = param_1 + 1;
    goto LAB_0c9c2d30;
  }
  uVar10 = FUN_0ca47fd4();
  uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
  puVar3 = (uint *)uVar10;
  uVar2 = func_0x0cbbb1f8(uVar5);
  if ((int)((uint)(byte)*puVar3 << 0x1f) < 0) {
    uVar6 = *puVar3 & 0xfffffffe;
    uVar9 = uVar6 - 1;
    if (uVar2 <= uVar9) {
      pbVar7 = (byte *)puVar3[2];
      if (uVar2 != 0) {
LAB_0c9c2e0e:
        pbVar7 = (byte *)func_0x0cbbb490(pbVar7,uVar5,uVar2);
        if (-1 < (int)((uint)(byte)*puVar3 << 0x1f)) goto LAB_0c9c2e08;
      }
      puVar3[1] = uVar2;
LAB_0c9c2d9e:
      pbVar7[uVar2] = 0;
      return puVar3;
    }
    if (-uVar9 - 0x12 < uVar2 - uVar9) {
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    pbStack_4c = (byte *)puVar3[2];
    if (uVar9 < 0x7fffffe7) {
      uVar6 = uVar9 * 2;
      if (uVar9 * 2 < uVar2) {
        uVar6 = uVar2;
      }
      if (10 < uVar6) goto LAB_0c9c2e34;
      uVar4 = FUN_0c9c1e5c(0xb);
      uVar8 = 5;
      goto LAB_0c9c2e48;
    }
    uVar4 = FUN_0c9c1e5c(0xffffffef);
    func_0x0cbbb388(uVar4,uVar5,uVar2);
    uVar8 = 0x7ffffff7;
  }
  else {
    if (uVar2 < 0xb) {
      pbVar7 = (byte *)((int)puVar3 + 1);
      if (uVar2 != 0) goto LAB_0c9c2e0e;
LAB_0c9c2e08:
      *(byte *)puVar3 = (byte)(uVar2 << 1);
      goto LAB_0c9c2d9e;
    }
    uVar9 = 10;
    uVar6 = uVar2;
    if (uVar2 < 0x14) {
      uVar6 = 0x14;
    }
    pbStack_4c = (byte *)((int)puVar3 + 1);
LAB_0c9c2e34:
    uVar8 = uVar6 + 0x10 & 0xfffffff0;
    uVar4 = FUN_0c9c1e5c(uVar8);
    uVar8 = uVar8 >> 1;
LAB_0c9c2e48:
    func_0x0cbbb388(uVar4,uVar5,uVar2);
    if (uVar9 == 10) goto LAB_0c9c2de4;
    uVar6 = uVar9 + 1;
  }
  FUN_0c9c1eac(pbStack_4c,uVar6);
LAB_0c9c2de4:
  *puVar3 = uVar8 << 1 | 1;
  puVar3[1] = uVar2;
  puVar3[2] = uVar4;
  *(undefined1 *)(uVar4 + uVar2) = 0;
  return puVar3;
}


