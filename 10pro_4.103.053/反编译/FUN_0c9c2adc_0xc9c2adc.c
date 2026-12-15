// FUN_0c9c2adc @ 0xc9c2adc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c9c2adc(uint *param_1,byte param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  
  if (-1 < (int)((uint)(byte)*param_1 << 0x1f)) {
    bVar1 = (byte)*param_1 >> 1;
    if (bVar1 != 10) {
      pbVar5 = (byte *)((int)param_1 + bVar1 + 1);
      *(byte *)param_1 = (bVar1 + 1) * '\x02';
      goto LAB_0c9c2afe;
    }
    pbVar2 = (byte *)FUN_0c9c1e5c(0x20);
    uVar8 = 0x10;
    pbVar7 = (byte *)((int)param_1 + 1);
    uVar4 = 10;
    uVar6 = 10;
    goto LAB_0c9c2b5a;
  }
  uVar6 = param_1[1];
  uVar3 = *param_1 & 0xfffffffe;
  uVar4 = uVar3 - 1;
  if (uVar6 == uVar4) {
    if (uVar6 == 0xffffffef) {
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    pbVar7 = (byte *)param_1[2];
    if (uVar6 < 0x7fffffe7) {
      if (uVar3 < uVar6 << 1) {
        uVar3 = uVar6 << 1;
      }
      if (uVar3 < 0xb) {
        uVar8 = 5;
        uVar3 = 0xb;
      }
      else {
        uVar3 = uVar3 + 0x10 & 0xfffffff0;
        uVar8 = uVar3 >> 1;
      }
      pbVar2 = (byte *)FUN_0c9c1e5c(uVar3);
      if (uVar6 != 0) goto LAB_0c9c2b5a;
      uVar3 = 1;
      pbVar5 = pbVar2;
    }
    else {
      pbVar2 = (byte *)FUN_0c9c1e5c(0xffffffef);
      uVar8 = 0x7ffffff7;
LAB_0c9c2b5a:
      pbVar2 = (byte *)func_0x0cbbb490(pbVar2,pbVar7,uVar6);
      uVar3 = uVar6 + 1;
      pbVar5 = pbVar2 + uVar6;
    }
    if (uVar4 != 10) {
      FUN_0c9c1eac(pbVar7,uVar4 + 1);
    }
    param_1[2] = (uint)pbVar2;
    *param_1 = uVar8 << 1 | 1;
  }
  else {
    uVar3 = uVar6 + 1;
    pbVar5 = (byte *)(param_1[2] + uVar6);
  }
  param_1[1] = uVar3;
LAB_0c9c2afe:
  *pbVar5 = param_2;
  pbVar5[1] = 0;
  return;
}


