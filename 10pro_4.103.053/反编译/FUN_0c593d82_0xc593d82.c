// FUN_0c593d82 @ 0xc593d82  (thumb)

undefined4 FUN_0c593d82(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined1 uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  int aiStack_30 [6];
  
  aiStack_30[2] = param_4;
  aiStack_30[3] = param_4;
  aiStack_30[4] = param_4;
  aiStack_30[5] = param_4;
  FUN_0ca61a5c(1,aiStack_30 + 2);
  piVar6 = param_1 + -0x5f;
  *(int *)((int)param_1 + 0x4f5) = aiStack_30[2];
  *(undefined2 *)((int)param_1 + 0x513) = 0x100;
  *(undefined1 *)((int)param_1 + 0x515) = 2;
  FUN_0c556478((int)piVar6 + *(int *)(*piVar6 + -0xc) + 0x2c);
  aiStack_30[0] = 2;
  iVar7 = *(int *)(*piVar6 + -0xc) + (int)piVar6;
  uVar13 = FUN_0ca27eb8(*(undefined4 *)(iVar7 + 0x30),iVar7,0,0);
  *(undefined8 *)(param_1 + 0x149) = uVar13;
  FUN_0c556cc4((int)piVar6 + *(int *)(*piVar6 + -0xc) + 0x2c,(int)param_1 + 0x4f5);
  cVar5 = *(char *)((int)param_1 + 0x535);
  if (cVar5 == '\x01') {
    iVar7 = param_1[0x14d];
    *(undefined1 *)(param_1 + 0x14d) = 0;
    FUN_0c58eea0(*(int *)(*piVar6 + -0xc) + (int)piVar6);
    cVar5 = *(char *)((int)param_1 + 0x535);
    *(char *)(param_1 + 0x14d) = (char)iVar7;
  }
  cVar5 = cVar5 + '\x01';
  uVar11 = *(ushort *)(param_2 + 0x18) - 1 & 0xffff;
  if (uVar11 < 10) {
    uVar9 = *(undefined1 *)(uVar11 + 0x2cdbd950);
  }
  else {
    uVar9 = 3;
  }
  *(undefined1 *)(param_1 + 0x14d) = uVar9;
  *(char *)((int)param_1 + 0x535) = cVar5;
  if (cVar5 == '\x01') {
    uVar11 = *(ushort *)(param_2 + 0xc4) - 1 & 0xffff;
    if (uVar11 < 10) {
      uVar9 = *(undefined1 *)(uVar11 + 0x2cdbd950);
    }
    else {
      uVar9 = 3;
    }
    *(undefined1 *)(param_1 + 0x14d) = uVar9;
    *(undefined1 *)((int)param_1 + 0x513) = uVar9;
  }
  else if (cVar5 == '\x02') {
    *(undefined1 *)(param_1 + 0x145) = uVar9;
    aiStack_30[2] = 0;
    aiStack_30[3] = 0;
    aiStack_30[4] = 0;
    aiStack_30[5] = 0;
    FUN_0ca61a5c(2,aiStack_30 + 2);
    *(int *)((int)param_1 + 0x501) = aiStack_30[2] - *(int *)((int)param_1 + 0x501);
  }
  else if (cVar5 == '\x03') {
    *(undefined1 *)((int)param_1 + 0x515) = uVar9;
    aiStack_30[2] = 0;
    aiStack_30[3] = 0;
    aiStack_30[4] = 0;
    aiStack_30[5] = 0;
    FUN_0ca61a5c(2,aiStack_30 + 2);
    *(int *)((int)param_1 + 0x505) = aiStack_30[2] - *(int *)((int)param_1 + 0x505);
  }
  uVar4 = uRam2cdbdf4c;
  uVar3 = uRam2cdbdf48;
  uVar2 = uRam2cdbdf44;
  uVar12 = uRam2cdbdf40;
  iVar7 = *(int *)(*piVar6 + -0xc);
  *(undefined4 *)((int)piVar6 + iVar7 + 0x9e) = 0;
  *(undefined4 *)((int)piVar6 + iVar7 + 0xa4) = uVar2;
  *(undefined4 *)((int)piVar6 + iVar7 + 0xa0) = uVar12;
  *(undefined4 *)((int)piVar6 + iVar7 + 0xa8) = uVar3;
  *(undefined4 *)((int)piVar6 + iVar7 + 0xac) = uVar4;
  iVar7 = *(int *)(*piVar6 + -0xc);
  *(undefined4 *)((int)piVar6 + iVar7 + 0x8c) = 0;
  uVar3 = uRam2cdbdf4c;
  uVar2 = uRam2cdbdf48;
  uVar12 = uRam2cdbdf44;
  *(undefined4 *)((int)piVar6 + iVar7 + 0x8e) = uRam2cdbdf40;
  *(undefined4 *)((int)piVar6 + iVar7 + 0x92) = uVar12;
  *(undefined4 *)((int)piVar6 + iVar7 + 0x96) = uVar2;
  *(undefined4 *)((int)piVar6 + iVar7 + 0x9a) = uVar3;
  iVar7 = *(int *)(*piVar6 + -0xc);
  *(undefined4 *)((int)piVar6 + iVar7 + 0xb0) = 0;
  uVar3 = uRam2cdbdf4c;
  uVar2 = uRam2cdbdf44;
  uVar12 = uRam2cdbdf40;
  *(undefined4 *)((int)piVar6 + iVar7 + 0xba) = uRam2cdbdf48;
  *(undefined4 *)((int)piVar6 + iVar7 + 0xb2) = uVar12;
  *(undefined4 *)((int)piVar6 + iVar7 + 0xb6) = uVar2;
  *(undefined4 *)((int)piVar6 + iVar7 + 0xbe) = uVar3;
  cVar5 = (char)param_1[0x14d];
  *(char *)((int)param_1 + 0x51b) = cVar5;
  *(undefined1 *)((int)param_1 + 0x53f) = 0;
  param_1[0x14e] = *(int *)((int)piVar6 + *(int *)(*piVar6 + -0xc) + 0xd0);
  if (cVar5 != '\x01') {
    if (cVar5 == '\x02') {
      FUN_0c589a2c(param_1 + 0x69);
    }
    else if (cVar5 == '\0') {
      FUN_0c591c78(piVar6,10);
    }
    else {
      FUN_0c5939a8(piVar6);
    }
    piVar6 = (int *)(*(int *)(*piVar6 + -0xc) + (int)piVar6);
    piVar6[0x35] = piVar6[0x35] + 1;
    *(undefined1 *)(piVar6 + 0x1be) = *(undefined1 *)(param_2 + 0x50);
    piVar6[0x1bf] = *(int *)(param_2 + 0x54);
    piVar6[0x1c0] = *(int *)(param_2 + 0x58);
    if (*(char *)(param_2 + 0xd) == '\0') {
      iVar7 = *(int *)(param_2 + 0x94);
      iVar8 = *(int *)(param_2 + 0x98);
      iVar10 = *(int *)(param_2 + 0x9c);
      piVar6[0x1a7] = *(int *)(param_2 + 0x90);
      piVar6[0x1a8] = iVar7;
      piVar6[0x1a9] = iVar8;
      piVar6[0x1aa] = iVar10;
      iVar7 = *(int *)(param_2 + 0xa4);
      iVar8 = *(int *)(param_2 + 0xa8);
      piVar6[0x1ab] = *(int *)(param_2 + 0xa0);
      piVar6[0x1ac] = iVar7;
      piVar6[0x1ad] = iVar8;
    }
    iVar7 = *(int *)(param_2 + 100);
    iVar8 = *(int *)(param_2 + 0x68);
    iVar10 = *(int *)(param_2 + 0x6c);
    piVar6[0x1ae] = *(int *)(param_2 + 0x60);
    piVar6[0x1af] = iVar7;
    piVar6[0x1b0] = iVar8;
    piVar6[0x1b1] = iVar10;
    iVar7 = *(int *)(param_2 + 0x74);
    iVar8 = *(int *)(param_2 + 0x78);
    iVar10 = *(int *)(param_2 + 0x7c);
    piVar6[0x1b2] = *(int *)(param_2 + 0x70);
    piVar6[0x1b3] = iVar7;
    piVar6[0x1b4] = iVar8;
    piVar6[0x1b5] = iVar10;
    iVar7 = *(int *)(param_2 + 0x84);
    piVar6[0x1b6] = *(int *)(param_2 + 0x80);
    piVar6[0x1b7] = iVar7;
    FUN_0c556e64(piVar6 + 1);
    uVar13 = FUN_0ca27eb8(piVar6[2],2,0,0,2);
    *(undefined8 *)(piVar6 + 0x1ba) = uVar13;
    aiStack_30[0] = 0;
    aiStack_30[1] = 0;
    aiStack_30[2] = 0;
    aiStack_30[3] = 0;
    FUN_0ca61a5c(1,aiStack_30);
    piVar6[0x1bd] = aiStack_30[0];
    if (*(code **)(*piVar6 + 0x44) != (code *)0xc58e5e1) {
      (**(code **)(*piVar6 + 0x44))(piVar6,param_2);
    }
    FUN_0c556e64(piVar6 + 1);
    piVar6[0x1bc] = 0x477fff00;
    if (*(code **)(*piVar6 + 0x78) != (code *)0xc58e609) {
      (**(code **)(*piVar6 + 0x78))(piVar6);
    }
    *(undefined1 *)(piVar6 + 0x1c1) = 3;
    return 1;
  }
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
  iVar7 = *(int *)(*param_1 + -0xc) + (int)param_1;
  uVar12 = *(undefined4 *)(iVar7 + 8);
  FUN_0ca27eb8(uVar12,iVar7,0,0);
  FUN_0ca2a76c(uVar12,(int)param_1 + *(int *)(*param_1 + -0xc) + 0x8e,
               *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x8c));
  aiStack_30[4] = 2;
  FUN_0ca27eb8(uVar12,2,0,0);
  return 1;
}


