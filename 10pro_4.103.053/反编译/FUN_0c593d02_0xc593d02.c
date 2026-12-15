// FUN_0c593d02 @ 0xc593d02  (thumb)

undefined4 FUN_0c593d02(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 unaff_r4;
  undefined4 uVar11;
  undefined8 uVar12;
  int aiStack_30 [7];
  
  aiStack_30[2] = param_4;
  aiStack_30[3] = param_4;
  aiStack_30[4] = param_4;
  aiStack_30[5] = param_4;
  FUN_0ca61a5c(1,aiStack_30 + 2);
  *(int *)((int)param_1 + 0x671) = aiStack_30[2];
  *(undefined2 *)((int)param_1 + 0x68f) = 0x100;
  *(undefined1 *)((int)param_1 + 0x691) = 2;
  FUN_0c556478((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c);
  aiStack_30[0] = 2;
  iVar6 = *(int *)(*param_1 + -0xc) + (int)param_1;
  uVar12 = FUN_0ca27eb8(*(undefined4 *)(iVar6 + 0x30),iVar6,0,0);
  *(undefined8 *)(param_1 + 0x1a8) = uVar12;
  FUN_0c556cc4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c,(int)param_1 + 0x671);
  cVar5 = *(char *)((int)param_1 + 0x6b1);
  aiStack_30[6] = unaff_r4;
  if (cVar5 == '\x01') {
    iVar6 = param_1[0x1ac];
    *(undefined1 *)(param_1 + 0x1ac) = 0;
    FUN_0c58eea0(*(int *)(*param_1 + -0xc) + (int)param_1);
    cVar5 = *(char *)((int)param_1 + 0x6b1);
    *(char *)(param_1 + 0x1ac) = (char)iVar6;
  }
  cVar5 = cVar5 + '\x01';
  uVar10 = *(ushort *)(param_2 + 0x18) - 1 & 0xffff;
  if (uVar10 < 10) {
    uVar8 = *(undefined1 *)(uVar10 + 0x2cdbd950);
  }
  else {
    uVar8 = 3;
  }
  *(undefined1 *)(param_1 + 0x1ac) = uVar8;
  *(char *)((int)param_1 + 0x6b1) = cVar5;
  if (cVar5 == '\x01') {
    uVar10 = *(ushort *)(param_2 + 0xc4) - 1 & 0xffff;
    if (uVar10 < 10) {
      uVar8 = *(undefined1 *)(uVar10 + 0x2cdbd950);
    }
    else {
      uVar8 = 3;
    }
    *(undefined1 *)(param_1 + 0x1ac) = uVar8;
    *(undefined1 *)((int)param_1 + 0x68f) = uVar8;
  }
  else if (cVar5 == '\x02') {
    *(undefined1 *)(param_1 + 0x1a4) = uVar8;
    aiStack_30[2] = 0;
    aiStack_30[3] = 0;
    aiStack_30[4] = 0;
    aiStack_30[5] = 0;
    FUN_0ca61a5c(2,aiStack_30 + 2);
    *(int *)((int)param_1 + 0x67d) = aiStack_30[2] - *(int *)((int)param_1 + 0x67d);
  }
  else if (cVar5 == '\x03') {
    *(undefined1 *)((int)param_1 + 0x691) = uVar8;
    aiStack_30[2] = 0;
    aiStack_30[3] = 0;
    aiStack_30[4] = 0;
    aiStack_30[5] = 0;
    FUN_0ca61a5c(2,aiStack_30 + 2);
    *(int *)((int)param_1 + 0x681) = aiStack_30[2] - *(int *)((int)param_1 + 0x681);
  }
  uVar4 = uRam2cdbdf4c;
  uVar3 = uRam2cdbdf48;
  uVar2 = uRam2cdbdf44;
  uVar11 = uRam2cdbdf40;
  iVar6 = *(int *)(*param_1 + -0xc);
  *(undefined4 *)((int)param_1 + iVar6 + 0x9e) = 0;
  *(undefined4 *)((int)param_1 + iVar6 + 0xa4) = uVar2;
  *(undefined4 *)((int)param_1 + iVar6 + 0xa0) = uVar11;
  *(undefined4 *)((int)param_1 + iVar6 + 0xa8) = uVar3;
  *(undefined4 *)((int)param_1 + iVar6 + 0xac) = uVar4;
  iVar6 = *(int *)(*param_1 + -0xc);
  *(undefined4 *)((int)param_1 + iVar6 + 0x8c) = 0;
  uVar3 = uRam2cdbdf4c;
  uVar2 = uRam2cdbdf48;
  uVar11 = uRam2cdbdf44;
  *(undefined4 *)((int)param_1 + iVar6 + 0x8e) = uRam2cdbdf40;
  *(undefined4 *)((int)param_1 + iVar6 + 0x92) = uVar11;
  *(undefined4 *)((int)param_1 + iVar6 + 0x96) = uVar2;
  *(undefined4 *)((int)param_1 + iVar6 + 0x9a) = uVar3;
  iVar6 = *(int *)(*param_1 + -0xc);
  *(undefined4 *)((int)param_1 + iVar6 + 0xb0) = 0;
  uVar3 = uRam2cdbdf4c;
  uVar2 = uRam2cdbdf44;
  uVar11 = uRam2cdbdf40;
  *(undefined4 *)((int)param_1 + iVar6 + 0xba) = uRam2cdbdf48;
  *(undefined4 *)((int)param_1 + iVar6 + 0xb2) = uVar11;
  *(undefined4 *)((int)param_1 + iVar6 + 0xb6) = uVar2;
  *(undefined4 *)((int)param_1 + iVar6 + 0xbe) = uVar3;
  cVar5 = (char)param_1[0x1ac];
  *(char *)((int)param_1 + 0x697) = cVar5;
  *(undefined1 *)((int)param_1 + 0x6bb) = 0;
  param_1[0x1ad] = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xd0);
  if (cVar5 != '\x01') {
    if (cVar5 == '\x02') {
      FUN_0c589a2c(param_1 + 200);
    }
    else if (cVar5 == '\0') {
      FUN_0c591c78(param_1,10);
    }
    else {
      FUN_0c5939a8(param_1);
    }
    param_1 = (int *)(*(int *)(*param_1 + -0xc) + (int)param_1);
    aiStack_30[4] = aiStack_30[6];
    param_1[0x35] = param_1[0x35] + 1;
    *(undefined1 *)(param_1 + 0x1be) = *(undefined1 *)(param_2 + 0x50);
    param_1[0x1bf] = *(int *)(param_2 + 0x54);
    param_1[0x1c0] = *(int *)(param_2 + 0x58);
    if (*(char *)(param_2 + 0xd) == '\0') {
      iVar6 = *(int *)(param_2 + 0x94);
      iVar7 = *(int *)(param_2 + 0x98);
      iVar9 = *(int *)(param_2 + 0x9c);
      param_1[0x1a7] = *(int *)(param_2 + 0x90);
      param_1[0x1a8] = iVar6;
      param_1[0x1a9] = iVar7;
      param_1[0x1aa] = iVar9;
      iVar6 = *(int *)(param_2 + 0xa4);
      iVar7 = *(int *)(param_2 + 0xa8);
      param_1[0x1ab] = *(int *)(param_2 + 0xa0);
      param_1[0x1ac] = iVar6;
      param_1[0x1ad] = iVar7;
    }
    iVar6 = *(int *)(param_2 + 100);
    iVar7 = *(int *)(param_2 + 0x68);
    iVar9 = *(int *)(param_2 + 0x6c);
    param_1[0x1ae] = *(int *)(param_2 + 0x60);
    param_1[0x1af] = iVar6;
    param_1[0x1b0] = iVar7;
    param_1[0x1b1] = iVar9;
    iVar6 = *(int *)(param_2 + 0x74);
    iVar7 = *(int *)(param_2 + 0x78);
    iVar9 = *(int *)(param_2 + 0x7c);
    param_1[0x1b2] = *(int *)(param_2 + 0x70);
    param_1[0x1b3] = iVar6;
    param_1[0x1b4] = iVar7;
    param_1[0x1b5] = iVar9;
    iVar6 = *(int *)(param_2 + 0x84);
    param_1[0x1b6] = *(int *)(param_2 + 0x80);
    param_1[0x1b7] = iVar6;
    FUN_0c556e64(param_1 + 1);
    uVar12 = FUN_0ca27eb8(param_1[2],2,0,0,2);
    *(undefined8 *)(param_1 + 0x1ba) = uVar12;
    aiStack_30[0] = 0;
    aiStack_30[1] = 0;
    aiStack_30[2] = 0;
    aiStack_30[3] = 0;
    FUN_0ca61a5c(1,aiStack_30);
    param_1[0x1bd] = aiStack_30[0];
    if (*(code **)(*param_1 + 0x44) != (code *)0xc58e5e1) {
      (**(code **)(*param_1 + 0x44))(param_1,param_2);
    }
    FUN_0c556e64(param_1 + 1);
    param_1[0x1bc] = 0x477fff00;
    if (*(code **)(*param_1 + 0x78) != (code *)0xc58e609) {
      (**(code **)(*param_1 + 0x78))(param_1);
    }
    *(undefined1 *)(param_1 + 0x1c1) = 3;
    return 1;
  }
  param_1 = param_1 + 0x5f;
  FUN_0c5867b8(param_1);
  bVar1 = *(byte *)(param_2 + 0xc6);
  aiStack_30[4] = (uint)bVar1;
  FUN_0ca4ef40(6,0,0x2cc35550,0x2cc30ae0);
  if (bVar1 == 0) {
    FUN_0c58edb4(*(int *)(*param_1 + -0xc) + (int)param_1,param_2);
    return 1;
  }
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4) + 1,0x15);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4) + 1,0x19);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,0x3a);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,0x32);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,0x33);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,0x3b);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,0x3c);
  FUN_0c58edb4(*(int *)(*param_1 + -0xc) + (int)param_1,param_2);
  aiStack_30[4] = 0;
  iVar6 = *(int *)(*param_1 + -0xc) + (int)param_1;
  uVar11 = *(undefined4 *)(iVar6 + 8);
  FUN_0ca27eb8(uVar11,iVar6,0,0);
  FUN_0ca2a76c(uVar11,(int)param_1 + *(int *)(*param_1 + -0xc) + 0x8e,
               *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x8c));
  aiStack_30[4] = 2;
  FUN_0ca27eb8(uVar11,2,0,0);
  return 1;
}


