// FUN_0c593e08 @ 0xc593e08  (thumb)

undefined4 FUN_0c593e08(int *param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  undefined4 extraout_r1;
  int iVar6;
  undefined1 uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  undefined8 uVar13;
  int aiStack_30 [5];
  
  iVar12 = *(int *)(*param_1 + -0x1c);
  aiStack_30[0] = 0;
  aiStack_30[1] = 0;
  aiStack_30[2] = 0;
  aiStack_30[3] = 0;
  FUN_0ca61a5c(1,aiStack_30);
  piVar10 = (int *)((int)param_1 + iVar12);
  *(undefined2 *)((int)piVar10 + 0x68f) = 0x100;
  *(int *)((int)piVar10 + 0x671) = aiStack_30[0];
  *(undefined1 *)((int)piVar10 + 0x691) = 2;
  FUN_0c556478((int)piVar10 + *(int *)(*(int *)((int)param_1 + iVar12) + -0xc) + 0x2c);
  uVar13 = FUN_0ca27eb8(*(undefined4 *)
                         ((int)piVar10 + *(int *)(*(int *)((int)param_1 + iVar12) + -0xc) + 0x30),
                        extraout_r1,0,0,2);
  *(undefined8 *)(piVar10 + 0x1a8) = uVar13;
  FUN_0c556cc4((int)piVar10 + *(int *)(*(int *)((int)param_1 + iVar12) + -0xc) + 0x2c,
               (int)piVar10 + 0x671);
  cVar5 = *(char *)((int)piVar10 + 0x6b1);
  if (cVar5 == '\x01') {
    iVar12 = piVar10[0x1ac];
    *(undefined1 *)(piVar10 + 0x1ac) = 0;
    FUN_0c58eea0(*(int *)(*piVar10 + -0xc) + (int)piVar10);
    cVar5 = *(char *)((int)piVar10 + 0x6b1);
    *(char *)(piVar10 + 0x1ac) = (char)iVar12;
  }
  cVar5 = cVar5 + '\x01';
  uVar9 = *(ushort *)(param_2 + 0x18) - 1 & 0xffff;
  if (uVar9 < 10) {
    uVar7 = *(undefined1 *)(uVar9 + 0x2cdbd950);
  }
  else {
    uVar7 = 3;
  }
  *(undefined1 *)(piVar10 + 0x1ac) = uVar7;
  *(char *)((int)piVar10 + 0x6b1) = cVar5;
  if (cVar5 == '\x01') {
    uVar9 = *(ushort *)(param_2 + 0xc4) - 1 & 0xffff;
    if (uVar9 < 10) {
      uVar7 = *(undefined1 *)(uVar9 + 0x2cdbd950);
    }
    else {
      uVar7 = 3;
    }
    *(undefined1 *)(piVar10 + 0x1ac) = uVar7;
    *(undefined1 *)((int)piVar10 + 0x68f) = uVar7;
  }
  else if (cVar5 == '\x02') {
    *(undefined1 *)(piVar10 + 0x1a4) = uVar7;
    aiStack_30[2] = 0;
    aiStack_30[3] = 0;
    aiStack_30[4] = 0;
    FUN_0ca61a5c(2,aiStack_30 + 2);
    *(int *)((int)piVar10 + 0x67d) = aiStack_30[2] - *(int *)((int)piVar10 + 0x67d);
  }
  else if (cVar5 == '\x03') {
    *(undefined1 *)((int)piVar10 + 0x691) = uVar7;
    aiStack_30[2] = 0;
    aiStack_30[3] = 0;
    aiStack_30[4] = 0;
    FUN_0ca61a5c(2,aiStack_30 + 2);
    *(int *)((int)piVar10 + 0x681) = aiStack_30[2] - *(int *)((int)piVar10 + 0x681);
  }
  uVar4 = uRam2cdbdf4c;
  uVar3 = uRam2cdbdf48;
  uVar2 = uRam2cdbdf44;
  uVar11 = uRam2cdbdf40;
  iVar12 = *(int *)(*piVar10 + -0xc);
  *(undefined4 *)((int)piVar10 + iVar12 + 0x9e) = 0;
  *(undefined4 *)((int)piVar10 + iVar12 + 0xa4) = uVar2;
  *(undefined4 *)((int)piVar10 + iVar12 + 0xa0) = uVar11;
  *(undefined4 *)((int)piVar10 + iVar12 + 0xa8) = uVar3;
  *(undefined4 *)((int)piVar10 + iVar12 + 0xac) = uVar4;
  iVar12 = *(int *)(*piVar10 + -0xc);
  *(undefined4 *)((int)piVar10 + iVar12 + 0x8c) = 0;
  uVar3 = uRam2cdbdf4c;
  uVar2 = uRam2cdbdf48;
  uVar11 = uRam2cdbdf44;
  *(undefined4 *)((int)piVar10 + iVar12 + 0x8e) = uRam2cdbdf40;
  *(undefined4 *)((int)piVar10 + iVar12 + 0x92) = uVar11;
  *(undefined4 *)((int)piVar10 + iVar12 + 0x96) = uVar2;
  *(undefined4 *)((int)piVar10 + iVar12 + 0x9a) = uVar3;
  iVar12 = *(int *)(*piVar10 + -0xc);
  *(undefined4 *)((int)piVar10 + iVar12 + 0xb0) = 0;
  uVar3 = uRam2cdbdf4c;
  uVar2 = uRam2cdbdf44;
  uVar11 = uRam2cdbdf40;
  *(undefined4 *)((int)piVar10 + iVar12 + 0xba) = uRam2cdbdf48;
  *(undefined4 *)((int)piVar10 + iVar12 + 0xb2) = uVar11;
  *(undefined4 *)((int)piVar10 + iVar12 + 0xb6) = uVar2;
  *(undefined4 *)((int)piVar10 + iVar12 + 0xbe) = uVar3;
  cVar5 = (char)piVar10[0x1ac];
  *(char *)((int)piVar10 + 0x697) = cVar5;
  *(undefined1 *)((int)piVar10 + 0x6bb) = 0;
  piVar10[0x1ad] = *(int *)((int)piVar10 + *(int *)(*piVar10 + -0xc) + 0xd0);
  if (cVar5 != '\x01') {
    if (cVar5 == '\x02') {
      FUN_0c589a2c(piVar10 + 200);
    }
    else if (cVar5 == '\0') {
      FUN_0c591c78(piVar10,10);
    }
    else {
      FUN_0c5939a8(piVar10);
    }
    piVar10 = (int *)(*(int *)(*piVar10 + -0xc) + (int)piVar10);
    piVar10[0x35] = piVar10[0x35] + 1;
    *(undefined1 *)(piVar10 + 0x1be) = *(undefined1 *)(param_2 + 0x50);
    piVar10[0x1bf] = *(int *)(param_2 + 0x54);
    piVar10[0x1c0] = *(int *)(param_2 + 0x58);
    if (*(char *)(param_2 + 0xd) == '\0') {
      iVar12 = *(int *)(param_2 + 0x94);
      iVar6 = *(int *)(param_2 + 0x98);
      iVar8 = *(int *)(param_2 + 0x9c);
      piVar10[0x1a7] = *(int *)(param_2 + 0x90);
      piVar10[0x1a8] = iVar12;
      piVar10[0x1a9] = iVar6;
      piVar10[0x1aa] = iVar8;
      iVar12 = *(int *)(param_2 + 0xa4);
      iVar6 = *(int *)(param_2 + 0xa8);
      piVar10[0x1ab] = *(int *)(param_2 + 0xa0);
      piVar10[0x1ac] = iVar12;
      piVar10[0x1ad] = iVar6;
    }
    iVar12 = *(int *)(param_2 + 100);
    iVar6 = *(int *)(param_2 + 0x68);
    iVar8 = *(int *)(param_2 + 0x6c);
    piVar10[0x1ae] = *(int *)(param_2 + 0x60);
    piVar10[0x1af] = iVar12;
    piVar10[0x1b0] = iVar6;
    piVar10[0x1b1] = iVar8;
    iVar12 = *(int *)(param_2 + 0x74);
    iVar6 = *(int *)(param_2 + 0x78);
    iVar8 = *(int *)(param_2 + 0x7c);
    piVar10[0x1b2] = *(int *)(param_2 + 0x70);
    piVar10[0x1b3] = iVar12;
    piVar10[0x1b4] = iVar6;
    piVar10[0x1b5] = iVar8;
    iVar12 = *(int *)(param_2 + 0x84);
    piVar10[0x1b6] = *(int *)(param_2 + 0x80);
    piVar10[0x1b7] = iVar12;
    FUN_0c556e64(piVar10 + 1);
    uVar13 = FUN_0ca27eb8(piVar10[2],2,0,0,2);
    *(undefined8 *)(piVar10 + 0x1ba) = uVar13;
    aiStack_30[0] = 0;
    aiStack_30[1] = 0;
    aiStack_30[2] = 0;
    aiStack_30[3] = 0;
    FUN_0ca61a5c(1,aiStack_30);
    piVar10[0x1bd] = aiStack_30[0];
    if (*(code **)(*piVar10 + 0x44) != (code *)0xc58e5e1) {
      (**(code **)(*piVar10 + 0x44))(piVar10,param_2);
    }
    FUN_0c556e64(piVar10 + 1);
    piVar10[0x1bc] = 0x477fff00;
    if (*(code **)(*piVar10 + 0x78) != (code *)0xc58e609) {
      (**(code **)(*piVar10 + 0x78))(piVar10);
    }
    *(undefined1 *)(piVar10 + 0x1c1) = 3;
    return 1;
  }
  piVar10 = piVar10 + 0x5f;
  FUN_0c5867b8(piVar10);
  bVar1 = *(byte *)(param_2 + 0xc6);
  aiStack_30[4] = (uint)bVar1;
  FUN_0ca4ef40(6,0,0x2cc35550,0x2cc30ae0);
  if (bVar1 == 0) {
    FUN_0c58edb4(*(int *)(*piVar10 + -0xc) + (int)piVar10,param_2);
    return 1;
  }
  FUN_0c922dd8(*(int *)((int)piVar10 + *(int *)(*piVar10 + -0xc) + 0xc4) + 1,0x15);
  FUN_0c922dd8(*(int *)((int)piVar10 + *(int *)(*piVar10 + -0xc) + 0xc4) + 1,0x19);
  FUN_0c922dd8(*(int *)((int)piVar10 + *(int *)(*piVar10 + -0xc) + 200) + 1,0x3a);
  FUN_0c922dd8(*(int *)((int)piVar10 + *(int *)(*piVar10 + -0xc) + 200) + 1,0x32);
  FUN_0c922dd8(*(int *)((int)piVar10 + *(int *)(*piVar10 + -0xc) + 200) + 1,0x33);
  FUN_0c922dd8(*(int *)((int)piVar10 + *(int *)(*piVar10 + -0xc) + 200) + 1,0x3b);
  FUN_0c922dd8(*(int *)((int)piVar10 + *(int *)(*piVar10 + -0xc) + 200) + 1,0x3c);
  FUN_0c58edb4(*(int *)(*piVar10 + -0xc) + (int)piVar10,param_2);
  aiStack_30[4] = 0;
  iVar12 = *(int *)(*piVar10 + -0xc) + (int)piVar10;
  uVar11 = *(undefined4 *)(iVar12 + 8);
  FUN_0ca27eb8(uVar11,iVar12,0,0);
  FUN_0ca2a76c(uVar11,(int)piVar10 + *(int *)(*piVar10 + -0xc) + 0x8e,
               *(undefined2 *)((int)piVar10 + *(int *)(*piVar10 + -0xc) + 0x8c));
  aiStack_30[4] = 2;
  FUN_0ca27eb8(uVar11,2,0,0);
  return 1;
}


