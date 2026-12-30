// FUN_0c0cd28a @ 0xc0cd28a  (thumb)

undefined4 FUN_0c0cd28a(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  uint uVar9;
  
  puVar8 = (undefined4 *)param_1[6];
  pbVar7 = (byte *)*puVar8;
  iVar5 = puVar8[1];
  param_1[0x37] = param_2;
  param_1[0x38] = param_3;
  if (iVar5 == 0) {
    iVar5 = (*(code *)puVar8[3])();
    if (iVar5 != 0) {
      pbVar7 = (byte *)*puVar8;
      iVar5 = puVar8[1];
      goto LAB_0c0cd2ae;
    }
LAB_0c0cd2a4:
    uVar4 = 0;
  }
  else {
LAB_0c0cd2ae:
    iVar5 = iVar5 + -1;
    bVar1 = *pbVar7;
    if (iVar5 == 0) {
      iVar5 = (*(code *)puVar8[3])(param_1);
      if (iVar5 == 0) goto LAB_0c0cd2a4;
      pbVar7 = (byte *)*puVar8;
      iVar5 = puVar8[1];
    }
    else {
      pbVar7 = pbVar7 + 1;
    }
    iVar5 = iVar5 + -1;
    bVar2 = *pbVar7;
    if (iVar5 == 0) {
      iVar5 = (*(code *)puVar8[3])(param_1);
      if (iVar5 == 0) goto LAB_0c0cd2a4;
      pbVar7 = (byte *)*puVar8;
      iVar5 = puVar8[1];
    }
    else {
      pbVar7 = pbVar7 + 1;
    }
    iVar5 = iVar5 + -1;
    param_1[0x35] = (uint)*pbVar7;
    if (iVar5 == 0) {
      iVar5 = (*(code *)puVar8[3])(param_1);
      if (iVar5 == 0) goto LAB_0c0cd2a4;
      pbVar7 = (byte *)*puVar8;
      iVar5 = puVar8[1];
    }
    else {
      pbVar7 = pbVar7 + 1;
    }
    iVar5 = iVar5 + -1;
    param_1[8] = (uint)*pbVar7 << 8;
    if (iVar5 == 0) {
      iVar5 = (*(code *)puVar8[3])(param_1);
      if (iVar5 == 0) goto LAB_0c0cd2a4;
      pbVar7 = (byte *)*puVar8;
      iVar5 = puVar8[1];
    }
    else {
      pbVar7 = pbVar7 + 1;
    }
    iVar5 = iVar5 + -1;
    param_1[8] = param_1[8] + (uint)*pbVar7;
    if (iVar5 == 0) {
      iVar5 = (*(code *)puVar8[3])(param_1);
      if (iVar5 == 0) goto LAB_0c0cd2a4;
      pbVar7 = (byte *)*puVar8;
      iVar5 = puVar8[1];
    }
    else {
      pbVar7 = pbVar7 + 1;
    }
    iVar5 = iVar5 + -1;
    param_1[7] = (uint)*pbVar7 << 8;
    if (iVar5 == 0) {
      iVar5 = (*(code *)puVar8[3])(param_1);
      if (iVar5 == 0) goto LAB_0c0cd2a4;
      pbVar7 = (byte *)*puVar8;
      iVar5 = puVar8[1];
    }
    else {
      pbVar7 = pbVar7 + 1;
    }
    iVar5 = iVar5 + -1;
    param_1[7] = param_1[7] + (uint)*pbVar7;
    if (iVar5 == 0) {
      iVar5 = (*(code *)puVar8[3])(param_1);
      if (iVar5 == 0) goto LAB_0c0cd2a4;
      pbVar7 = (byte *)*puVar8;
      iVar5 = puVar8[1];
    }
    else {
      pbVar7 = pbVar7 + 1;
    }
    param_1[9] = (uint)*pbVar7;
    iVar6 = *param_1;
    *(int *)(iVar6 + 0x18) = param_1[0x68];
    *(int *)(iVar6 + 0x1c) = param_1[7];
    *(int *)(iVar6 + 0x20) = param_1[8];
    *(int *)(iVar6 + 0x24) = param_1[9];
    *(undefined4 *)(*param_1 + 0x14) = 100;
    (**(code **)(*param_1 + 4))(param_1,1);
    if (*(int *)(param_1[0x6e] + 0x10) != 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x3a;
      (**(code **)*param_1)(param_1);
    }
    if (((param_1[8] == 0) || (param_1[7] == 0)) || (param_1[9] < 1)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x20;
      (**(code **)*param_1)(param_1);
    }
    if (param_1[9] * 3 != (uint)bVar2 + (uint)bVar1 * 0x100 + -8) {
      *(undefined4 *)(*param_1 + 0x14) = 0xb;
      (**(code **)*param_1)(param_1);
    }
    if (param_1[0x36] == 0) {
      iVar6 = (**(code **)param_1[1])(param_1,1,param_1[9] * 0x54);
      param_1[0x36] = iVar6;
    }
    uVar9 = 0;
    puVar3 = (uint *)param_1[0x36];
    while( true ) {
      iVar5 = iVar5 + -1;
      pbVar7 = pbVar7 + 1;
      if (param_1[9] <= (int)uVar9) break;
      puVar3[1] = uVar9;
      if (iVar5 == 0) {
        iVar5 = (*(code *)puVar8[3])(param_1);
        if (iVar5 == 0) goto LAB_0c0cd2a4;
        pbVar7 = (byte *)*puVar8;
        iVar5 = puVar8[1];
      }
      *puVar3 = (uint)*pbVar7;
      iVar5 = iVar5 + -1;
      if (iVar5 == 0) {
        iVar5 = (*(code *)puVar8[3])(param_1);
        if (iVar5 == 0) goto LAB_0c0cd2a4;
        pbVar7 = (byte *)*puVar8;
        iVar5 = puVar8[1];
      }
      else {
        pbVar7 = pbVar7 + 1;
      }
      bVar1 = *pbVar7;
      iVar5 = iVar5 + -1;
      puVar3[2] = (int)(uint)bVar1 >> 4;
      puVar3[3] = bVar1 & 0xf;
      if (iVar5 == 0) {
        iVar5 = (*(code *)puVar8[3])(param_1);
        if (iVar5 == 0) goto LAB_0c0cd2a4;
        pbVar7 = (byte *)*puVar8;
        iVar5 = puVar8[1];
      }
      else {
        pbVar7 = pbVar7 + 1;
      }
      puVar3[4] = (uint)*pbVar7;
      iVar6 = *param_1;
      *(uint *)(iVar6 + 0x18) = *puVar3;
      *(uint *)(iVar6 + 0x1c) = puVar3[2];
      uVar9 = uVar9 + 1;
      *(uint *)(iVar6 + 0x20) = puVar3[3];
      *(uint *)(iVar6 + 0x24) = puVar3[4];
      *(undefined4 *)(*param_1 + 0x14) = 0x65;
      (**(code **)(*param_1 + 4))(param_1,1);
      puVar3 = puVar3 + 0x15;
    }
    uVar4 = 1;
    *(undefined4 *)(param_1[0x6e] + 0x10) = 1;
    *puVar8 = pbVar7;
    puVar8[1] = iVar5;
  }
  return uVar4;
}


