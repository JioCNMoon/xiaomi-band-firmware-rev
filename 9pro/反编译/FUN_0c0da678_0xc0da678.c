// FUN_0c0da678 @ 0xc0da678  (thumb)

void FUN_0c0da678(int *param_1,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  uint *puStack_534;
  byte abStack_530 [260];
  int aiStack_42c [258];
  
  if (3 < param_3) {
    *(undefined4 *)(*param_1 + 0x14) = 0x32;
    *(uint *)(*param_1 + 0x18) = param_3;
    (**(code **)*param_1)();
  }
  if (param_2 == 0) {
    pbVar4 = (byte *)param_1[param_3 + 0x31];
  }
  else {
    pbVar4 = (byte *)param_1[param_3 + 0x2d];
  }
  if (pbVar4 == (byte *)0x0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x32;
    *(uint *)(*param_1 + 0x18) = param_3;
    (**(code **)*param_1)(param_1);
  }
  if (*param_4 == 0) {
    iVar1 = (**(code **)param_1[1])(param_1,1,0x494);
    *param_4 = iVar1;
  }
  iVar7 = 1;
  param_4 = (int *)*param_4;
  param_4[0x24] = (int)pbVar4;
  iVar1 = 0;
  do {
    uVar8 = (uint)pbVar4[iVar7];
    iVar6 = iVar1 + uVar8;
    if (0x100 < iVar6) {
      *(undefined4 *)(*param_1 + 0x14) = 8;
      (**(code **)*param_1)(param_1);
    }
    pbVar5 = abStack_530 + iVar1;
    while (bVar10 = uVar8 != 0, uVar8 = uVar8 - 1, bVar10) {
      *pbVar5 = (byte)iVar7;
      pbVar5 = pbVar5 + 1;
    }
    iVar7 = iVar7 + 1;
    iVar1 = iVar6;
  } while (iVar7 != 0x11);
  iVar7 = 0;
  iVar1 = 0;
  abStack_530[iVar6] = 0;
  uVar8 = (uint)abStack_530[0];
  while( true ) {
    if (abStack_530[iVar1] == 0) break;
    iVar7 = iVar7 - iVar1;
    for (; iVar9 = iVar7 + iVar1, abStack_530[iVar1] == uVar8; iVar1 = iVar1 + 1) {
      aiStack_42c[iVar1] = iVar9;
    }
    if (1 << (uVar8 & 0xff) <= iVar9) {
      *(undefined4 *)(*param_1 + 0x14) = 8;
      (**(code **)*param_1)(param_1);
    }
    iVar7 = iVar9 * 2;
    uVar8 = uVar8 + 1;
  }
  iVar1 = 0;
  pbVar5 = pbVar4;
  piVar3 = param_4;
  do {
    pbVar5 = pbVar5 + 1;
    if (*pbVar5 == 0) {
      iVar7 = -1;
    }
    else {
      piVar3[0x13] = iVar1 - aiStack_42c[iVar1];
      iVar1 = iVar1 + (uint)*pbVar5;
      iVar7 = aiStack_42c[iVar1 + -1];
    }
    piVar3 = piVar3 + 1;
    *piVar3 = iVar7;
  } while (pbVar5 != pbVar4 + 0x10);
  param_4[0x23] = 0;
  param_4[0x11] = 0xfffff;
  piVar3 = param_4 + 0x24;
  do {
    piVar3 = piVar3 + 1;
    *piVar3 = 0x900;
  } while (param_4 + 0x124 != piVar3);
  iVar1 = 1;
  iVar7 = 0;
  do {
    iVar9 = 1 - iVar7;
    for (; iVar9 + iVar7 <= (int)(uint)pbVar4[iVar1]; iVar7 = iVar7 + 1) {
      puStack_534 = (uint *)(param_4 + (aiStack_42c[iVar7] << (8U - iVar1 & 0xff)) + 0x40000024);
      iVar2 = 1 << (8U - iVar1 & 0xff);
      do {
        iVar2 = iVar2 + -1;
        puStack_534 = puStack_534 + 1;
        *puStack_534 = (uint)pbVar4[iVar7 + 0x11] | iVar1 << 8;
      } while (iVar2 != 0);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 9);
  if (param_2 != 0) {
    pbVar5 = pbVar4 + 0x10;
    while (pbVar5 != pbVar4 + 0x10 + iVar6) {
      pbVar5 = pbVar5 + 1;
      if (0xf < *pbVar5) {
        *(undefined4 *)(*param_1 + 0x14) = 8;
        (**(code **)*param_1)(param_1);
      }
    }
  }
  return;
}


