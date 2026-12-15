// FUN_0c562174 @ 0xc562174  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c562174(uint *param_1)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uStack_2c;
  
  if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
    uVar4 = param_1[1];
    if (uVar4 == 0) {
      return;
    }
    pbVar6 = (byte *)param_1[2];
    pbVar3 = pbVar6 + uVar4;
    if (pbVar3[-1] == 0x2f) {
      return;
    }
    uVar5 = *param_1 & 0xfffffffe;
    uVar7 = uVar5 - 1;
    if (uVar4 == uVar7) {
      if (uVar4 == 0xffffffef) {
        FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (uVar4 < 0x7fffffe7) {
        uVar8 = uVar4 << 1;
        if (uVar4 << 1 < uVar5) {
          uVar8 = uVar5;
        }
        if (uVar8 < 0xb) {
          uVar8 = 5;
          uVar2 = 0xb;
        }
        else {
          uVar2 = uVar8 + 0x10 & 0xfffffff0;
          uVar8 = uVar2 >> 1;
        }
        goto LAB_0c56222c;
      }
      uStack_2c = FUN_0c9c1e5c(0xffffffef);
      func_0x0c595c58(uStack_2c,pbVar6,uVar4);
      uVar8 = 0x7ffffff7;
      goto LAB_0c562200;
    }
    uVar5 = uVar4 + 1;
  }
  else {
    bVar1 = (byte)*param_1 >> 1;
    uVar8 = (uint)bVar1;
    if (uVar8 == 0) {
      return;
    }
    pbVar6 = (byte *)((int)param_1 + 1);
    pbVar3 = pbVar6 + uVar8;
    if (pbVar3[-1] == 0x2f) {
      return;
    }
    if (uVar8 != 10) {
      *(byte *)param_1 = (bVar1 + 1) * '\x02';
      goto LAB_0c5621d2;
    }
    uVar5 = 0xb;
    uVar8 = 0x10;
    uVar2 = 0x20;
    uVar4 = 10;
    uVar7 = 10;
LAB_0c56222c:
    uStack_2c = FUN_0c9c1e5c(uVar2);
    func_0x0c595c58(uStack_2c,pbVar6,uVar4);
    if (uVar7 != 10) {
LAB_0c562200:
      FUN_0c9c1eac(pbVar6,uVar7 + 1);
    }
    *param_1 = uVar8 << 1 | 1;
    param_1[2] = uStack_2c;
    pbVar3 = (byte *)(uStack_2c + uVar4);
  }
  param_1[1] = uVar5;
LAB_0c5621d2:
  pbVar3[0] = 0x2f;
  pbVar3[1] = 0;
  return;
}


