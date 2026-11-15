// sensor_ir @ 0xc025e84  (thumb)

void sensor_ir(short *param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  
  if (param_3 < 1) {
    iVar6 = 0;
    sVar5 = 0;
LAB_0c025e98:
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
LAB_0c025e9e:
    param_1[4] = 0;
    param_1[5] = 0;
LAB_0c025ea2:
    param_1[6] = 0;
    param_1[7] = 0;
    if (0 < iVar6) goto LAB_0c025fde;
LAB_0c025eae:
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
  }
  else {
    sVar2 = hynitron_interrupt(param_2,*(byte *)(param_3 + 0x3c02b2b0) + 0x3c02b218,8);
    sVar5 = (short)param_3 - sVar2;
    iVar6 = (int)sVar5;
    if (sVar2 < 1) goto LAB_0c025e98;
    sVar3 = hynitron_interrupt(param_2,*(byte *)(sVar2 + 0x3c02b2b0) + 0x3c02b180,8);
    sVar2 = sVar2 - sVar3;
    if (sVar3 < 1) {
      param_1[0] = 0;
      param_1[1] = 0;
LAB_0c0260d0:
      param_1[2] = 0;
      param_1[3] = 0;
    }
    else {
      sVar4 = hynitron_interrupt(param_2,*(byte *)(sVar3 + 0x3c02b2b0) + 0x3c02b0e8,8);
      sVar3 = sVar3 - sVar4;
      if (sVar4 < 1) {
        param_1[0] = 0;
        param_1[1] = 0;
      }
      else {
        sVar1 = hynitron_interrupt(param_2,*(byte *)(sVar4 + 0x3c02b2b0) + 0x3c02b050,8);
        *param_1 = sVar1;
        param_1[1] = sVar4 - sVar1;
      }
      if (sVar3 < 1) goto LAB_0c0260d0;
      sVar4 = hynitron_interrupt(param_2,*(byte *)(sVar3 + 0x3c02b2b0) + 0x3c02b050,8);
      param_1[2] = sVar4;
      param_1[3] = sVar3 - sVar4;
    }
    if (sVar2 < 1) goto LAB_0c025e9e;
    sVar3 = hynitron_interrupt(param_2,*(byte *)(sVar2 + 0x3c02b2b0) + 0x3c02b0e8,8);
    sVar2 = sVar2 - sVar3;
    if (sVar3 < 1) {
      param_1[4] = 0;
      param_1[5] = 0;
    }
    else {
      sVar4 = hynitron_interrupt(param_2,*(byte *)(sVar3 + 0x3c02b2b0) + 0x3c02b050,8);
      param_1[4] = sVar4;
      param_1[5] = sVar3 - sVar4;
    }
    if (sVar2 < 1) goto LAB_0c025ea2;
    sVar3 = hynitron_interrupt(param_2,*(byte *)(sVar2 + 0x3c02b2b0) + 0x3c02b050,8);
    param_1[6] = sVar3;
    param_1[7] = sVar2 - sVar3;
    if (iVar6 < 1) goto LAB_0c025eae;
LAB_0c025fde:
    sVar2 = hynitron_interrupt(param_2,*(byte *)(iVar6 + 0x3c02b2b0) + 0x3c02b180,8);
    sVar5 = sVar5 - sVar2;
    if (sVar2 < 1) {
      param_1[8] = 0;
      param_1[9] = 0;
LAB_0c0260e8:
      param_1[10] = 0;
      param_1[0xb] = 0;
    }
    else {
      sVar3 = hynitron_interrupt(param_2,*(byte *)(sVar2 + 0x3c02b2b0) + 0x3c02b0e8,8);
      sVar2 = sVar2 - sVar3;
      if (sVar3 < 1) {
        param_1[8] = 0;
        param_1[9] = 0;
      }
      else {
        sVar4 = hynitron_interrupt(param_2,*(byte *)(sVar3 + 0x3c02b2b0) + 0x3c02b050,8);
        param_1[8] = sVar4;
        param_1[9] = sVar3 - sVar4;
      }
      if (sVar2 < 1) goto LAB_0c0260e8;
      sVar3 = hynitron_interrupt(param_2,*(byte *)(sVar2 + 0x3c02b2b0) + 0x3c02b050,8);
      param_1[10] = sVar3;
      param_1[0xb] = sVar2 - sVar3;
    }
    if (0 < sVar5) {
      sVar2 = hynitron_interrupt(param_2,*(byte *)(sVar5 + 0x3c02b2b0) + 0x3c02b0e8,8);
      sVar5 = sVar5 - sVar2;
      if (sVar2 < 1) {
        param_1[0xc] = 0;
        param_1[0xd] = 0;
      }
      else {
        sVar3 = hynitron_interrupt(param_2,*(byte *)(sVar2 + 0x3c02b2b0) + 0x3c02b050,8);
        param_1[0xc] = sVar3;
        param_1[0xd] = sVar2 - sVar3;
      }
      if (0 < sVar5) {
        sVar2 = hynitron_interrupt(param_2,*(byte *)(sVar5 + 0x3c02b2b0) + 0x3c02b050,8);
        param_1[0xe] = sVar2;
        param_1[0xf] = sVar5 - sVar2;
        return;
      }
      goto LAB_0c025eb8;
    }
  }
  param_1[0xc] = 0;
  param_1[0xd] = 0;
LAB_0c025eb8:
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  return;
}


