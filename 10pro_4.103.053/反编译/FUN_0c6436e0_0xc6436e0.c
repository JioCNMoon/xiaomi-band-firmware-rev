// FUN_0c6436e0 @ 0xc6436e0  (thumb)

void FUN_0c6436e0(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int unaff_r6;
  uint uVar7;
  int *piStack_28;
  undefined4 auStack_24 [2];
  
  iVar3 = param_1[0x1b8];
  if (iVar3 < 1) {
    unaff_r6 = 0;
  }
  iVar2 = *param_1;
  if (0 < iVar3) {
    iVar5 = 0;
    unaff_r6 = 0;
    do {
      while( true ) {
        if (param_1[0x1b7] == 0) goto LAB_0c64374c;
        cVar1 = *(char *)(param_1[0x1b7] + iVar5);
        if ((cVar1 != '\x11') && (iVar2 != 0)) break;
LAB_0c64371c:
        iVar5 = iVar5 + 1;
        if (iVar3 <= iVar5) goto LAB_0c64374c;
      }
      iVar3 = (**(code **)(iVar2 + 0x38))(iVar2,cVar1);
      if (iVar3 != 0) {
        iVar2 = (**(code **)(*param_1 + 0x24))(*param_1,cVar1);
        iVar3 = param_1[0x1b8];
        if (iVar2 == 0) {
          iVar2 = *param_1;
          if (unaff_r6 < 0x17) {
            *(char *)((int)param_1 + unaff_r6 + 0x6e4) = cVar1;
            unaff_r6 = unaff_r6 + 1;
          }
        }
        else {
          iVar2 = *param_1;
        }
        goto LAB_0c64371c;
      }
      iVar3 = param_1[0x1b8];
      iVar5 = iVar5 + 1;
      iVar2 = *param_1;
    } while (iVar5 < iVar3);
  }
LAB_0c64374c:
  param_1[0x1bf] = unaff_r6;
  iVar3 = 0;
  uVar6 = 0;
  do {
    while( true ) {
      for (; uVar6 - 0x11 < 5; uVar6 = uVar6 + 1) {
      }
      if (iVar2 != 0) break;
LAB_0c643770:
      uVar6 = uVar6 + 1;
      if (uVar6 == 0x17) goto LAB_0c6437c0;
    }
    uVar7 = uVar6 & 0xff;
    iVar2 = (**(code **)(iVar2 + 0x34))(iVar2,uVar7);
    if ((iVar2 == 0) || (iVar2 = (**(code **)(*param_1 + 0x24))(*param_1,uVar7), iVar2 != 0)) {
LAB_0c64376e:
      iVar2 = *param_1;
      goto LAB_0c643770;
    }
    if ((0 < param_1[0x1b8]) && (iVar2 = param_1[0x1b7], iVar2 != 0)) {
      pbVar4 = (byte *)(iVar2 + -1);
      do {
        pbVar4 = pbVar4 + 1;
        if (*pbVar4 == uVar7) goto LAB_0c64376e;
      } while (pbVar4 != (byte *)(param_1[0x1b8] + iVar2 + -1));
    }
    iVar2 = *param_1;
    if (0x16 < iVar3) goto LAB_0c643770;
    uVar7 = uVar6 + 1;
    *(char *)((int)param_1 + iVar3 + 0x700) = (char)uVar6;
    iVar3 = iVar3 + 1;
    uVar6 = uVar7;
  } while (uVar7 != 0x17);
LAB_0c6437c0:
  param_1[0x1c7] = (int)(param_1 + 0x1b9);
  param_1[0x1c9] = (int)(param_1 + 0x1c0);
  param_1[0x1c6] = iVar3;
  param_1[0x1c8] = unaff_r6;
  param_1[0x1ca] = iVar3;
  piStack_28 = (int *)0x0;
  auStack_24[0] = 0;
  (**(code **)(iVar2 + 0x54))(iVar2,&piStack_28,auStack_24);
  if (piStack_28 != (int *)0x0) {
    if (*piStack_28 == 0) {
      param_1[0x1cb] = 0;
      param_1[0x1cc] = 0;
      iVar3 = piStack_28[1];
    }
    else {
      param_1[0x1cb] = *piStack_28 + 0x40;
      param_1[0x1cc] = *piStack_28 + 0xc1;
      iVar3 = piStack_28[1];
    }
    if (iVar3 == 0) {
      param_1[0x1cd] = 0;
      param_1[0x1ce] = 0;
      iVar3 = piStack_28[2];
    }
    else {
      param_1[0x1cd] = iVar3 + 0x40;
      param_1[0x1ce] = piStack_28[1] + 0xc1;
      iVar3 = piStack_28[2];
    }
    if (iVar3 == 0) {
      param_1[0x1cf] = 0;
      param_1[0x1d0] = 0;
      iVar3 = piStack_28[3];
    }
    else {
      param_1[0x1cf] = iVar3 + 0x40;
      param_1[0x1d0] = piStack_28[2] + 0xc1;
      iVar3 = piStack_28[3];
    }
    if (iVar3 == 0) {
      param_1[0x1d1] = 0;
      iVar3 = 0;
    }
    else {
      param_1[0x1d1] = iVar3 + 0x40;
      iVar3 = piStack_28[3] + 0xc1;
    }
    param_1[0x1d2] = iVar3;
    return;
  }
  param_1[0x1cb] = 0;
  param_1[0x1cc] = 0;
  param_1[0x1cd] = 0;
  param_1[0x1ce] = 0;
  param_1[0x1cf] = 0;
  param_1[0x1d0] = 0;
  param_1[0x1d1] = 0;
  param_1[0x1d2] = 0;
  return;
}


