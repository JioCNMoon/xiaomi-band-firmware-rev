// FUN_0c5941a0 @ 0xc5941a0  (thumb)

undefined4 FUN_0c5941a0(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int *piVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  int aiStack_30 [4];
  
  iVar10 = *(int *)(*param_1 + -0x28);
  iVar8 = (int)param_1 + iVar10;
  cVar4 = *(char *)(iVar8 + 0x6b1);
  if (cVar4 == '\x01') {
    uVar6 = *(undefined1 *)(iVar8 + 0x6b0);
    *(undefined1 *)(iVar8 + 0x6b0) = 0;
    FUN_0c58eea0(*(int *)(*(int *)((int)param_1 + iVar10) + -0xc) + iVar8);
    cVar4 = *(char *)(iVar8 + 0x6b1);
    *(undefined1 *)(iVar8 + 0x6b0) = uVar6;
  }
  cVar4 = cVar4 + '\x01';
  uVar7 = *(ushort *)(param_2 + 0x18) - 1 & 0xffff;
  if (uVar7 < 10) {
    uVar6 = *(undefined1 *)(uVar7 + 0x2cdbd950);
  }
  else {
    uVar6 = 3;
  }
  *(undefined1 *)(iVar8 + 0x6b0) = uVar6;
  *(char *)(iVar8 + 0x6b1) = cVar4;
  if (cVar4 == '\x01') {
    uVar7 = *(ushort *)(param_2 + 0xc4) - 1 & 0xffff;
    if (uVar7 < 10) {
      uVar6 = *(undefined1 *)(uVar7 + 0x2cdbd950);
    }
    else {
      uVar6 = 3;
    }
    *(undefined1 *)(iVar8 + 0x6b0) = uVar6;
    *(undefined1 *)(iVar8 + 0x68f) = uVar6;
  }
  else if (cVar4 == '\x02') {
    *(undefined1 *)(iVar8 + 0x690) = uVar6;
    aiStack_30[0] = 0;
    aiStack_30[1] = 0;
    aiStack_30[2] = 0;
    aiStack_30[3] = 0;
    FUN_0ca61a5c(2,aiStack_30);
    *(int *)(iVar8 + 0x67d) = aiStack_30[0] - *(int *)(iVar8 + 0x67d);
  }
  else if (cVar4 == '\x03') {
    *(undefined1 *)(iVar8 + 0x691) = uVar6;
    aiStack_30[0] = 0;
    aiStack_30[1] = 0;
    aiStack_30[2] = 0;
    aiStack_30[3] = 0;
    FUN_0ca61a5c(2,aiStack_30);
    *(int *)(iVar8 + 0x681) = aiStack_30[0] - *(int *)(iVar8 + 0x681);
  }
  uVar3 = uRam2cdbdf4c;
  uVar2 = uRam2cdbdf48;
  uVar1 = uRam2cdbdf44;
  uVar9 = uRam2cdbdf40;
  iVar11 = iVar8 + *(int *)(*(int *)((int)param_1 + iVar10) + -0xc);
  *(undefined4 *)(iVar11 + 0x9e) = 0;
  *(undefined4 *)(iVar11 + 0xa4) = uVar1;
  *(undefined4 *)(iVar11 + 0xa0) = uVar9;
  *(undefined4 *)(iVar11 + 0xa8) = uVar2;
  *(undefined4 *)(iVar11 + 0xac) = uVar3;
  iVar11 = iVar8 + *(int *)(*(int *)((int)param_1 + iVar10) + -0xc);
  *(undefined4 *)(iVar11 + 0x8c) = 0;
  uVar2 = uRam2cdbdf4c;
  uVar1 = uRam2cdbdf48;
  uVar9 = uRam2cdbdf44;
  *(undefined4 *)(iVar11 + 0x8e) = uRam2cdbdf40;
  *(undefined4 *)(iVar11 + 0x92) = uVar9;
  *(undefined4 *)(iVar11 + 0x96) = uVar1;
  *(undefined4 *)(iVar11 + 0x9a) = uVar2;
  iVar11 = iVar8 + *(int *)(*(int *)((int)param_1 + iVar10) + -0xc);
  *(undefined4 *)(iVar11 + 0xb0) = 0;
  uVar2 = uRam2cdbdf4c;
  uVar1 = uRam2cdbdf44;
  uVar9 = uRam2cdbdf40;
  *(undefined4 *)(iVar11 + 0xba) = uRam2cdbdf48;
  *(undefined4 *)(iVar11 + 0xb2) = uVar9;
  *(undefined4 *)(iVar11 + 0xb6) = uVar1;
  *(undefined4 *)(iVar11 + 0xbe) = uVar2;
  cVar4 = *(char *)(iVar8 + 0x6b0);
  *(undefined1 *)(iVar8 + 0x6bb) = 0;
  *(char *)(iVar8 + 0x697) = cVar4;
  *(undefined4 *)(iVar8 + 0x6b4) =
       *(undefined4 *)(*(int *)(*(int *)((int)param_1 + iVar10) + -0xc) + iVar8 + 0xd0);
  if (cVar4 != '\x01') {
    if (cVar4 == '\x02') {
      FUN_0c589a2c(iVar8 + 800);
    }
    else if (cVar4 == '\0') {
      FUN_0c591c78(iVar8,10);
    }
    else {
      FUN_0c5939a8(iVar8);
    }
    piVar5 = (int *)(*(int *)(*(int *)((int)param_1 + iVar10) + -0xc) + iVar8);
    piVar5[0x35] = piVar5[0x35] + 1;
    *(undefined1 *)(piVar5 + 0x1be) = *(undefined1 *)(param_2 + 0x50);
    piVar5[0x1bf] = *(int *)(param_2 + 0x54);
    piVar5[0x1c0] = *(int *)(param_2 + 0x58);
    if (*(char *)(param_2 + 0xd) == '\0') {
      iVar8 = *(int *)(param_2 + 0x94);
      iVar10 = *(int *)(param_2 + 0x98);
      iVar11 = *(int *)(param_2 + 0x9c);
      piVar5[0x1a7] = *(int *)(param_2 + 0x90);
      piVar5[0x1a8] = iVar8;
      piVar5[0x1a9] = iVar10;
      piVar5[0x1aa] = iVar11;
      iVar8 = *(int *)(param_2 + 0xa4);
      iVar10 = *(int *)(param_2 + 0xa8);
      piVar5[0x1ab] = *(int *)(param_2 + 0xa0);
      piVar5[0x1ac] = iVar8;
      piVar5[0x1ad] = iVar10;
    }
    iVar8 = *(int *)(param_2 + 100);
    iVar10 = *(int *)(param_2 + 0x68);
    iVar11 = *(int *)(param_2 + 0x6c);
    piVar5[0x1ae] = *(int *)(param_2 + 0x60);
    piVar5[0x1af] = iVar8;
    piVar5[0x1b0] = iVar10;
    piVar5[0x1b1] = iVar11;
    iVar8 = *(int *)(param_2 + 0x74);
    iVar10 = *(int *)(param_2 + 0x78);
    iVar11 = *(int *)(param_2 + 0x7c);
    piVar5[0x1b2] = *(int *)(param_2 + 0x70);
    piVar5[0x1b3] = iVar8;
    piVar5[0x1b4] = iVar10;
    piVar5[0x1b5] = iVar11;
    iVar8 = *(int *)(param_2 + 0x84);
    piVar5[0x1b6] = *(int *)(param_2 + 0x80);
    piVar5[0x1b7] = iVar8;
    FUN_0c556e64(piVar5 + 1);
    uVar12 = FUN_0ca27eb8(piVar5[2],2,0,0,2);
    *(undefined8 *)(piVar5 + 0x1ba) = uVar12;
    aiStack_30[0] = 0;
    aiStack_30[1] = 0;
    aiStack_30[2] = 0;
    aiStack_30[3] = 0;
    FUN_0ca61a5c(1,aiStack_30);
    piVar5[0x1bd] = aiStack_30[0];
    if (*(code **)(*piVar5 + 0x44) != (code *)0xc58e5e1) {
      (**(code **)(*piVar5 + 0x44))(piVar5,param_2);
    }
    FUN_0c556e64(piVar5 + 1);
    piVar5[0x1bc] = 0x477fff00;
    if (*(code **)(*piVar5 + 0x78) != (code *)0xc58e609) {
      (**(code **)(*piVar5 + 0x78))(piVar5);
    }
    *(undefined1 *)(piVar5 + 0x1c1) = 3;
    return 1;
  }
  piVar5 = (int *)(iVar8 + 0x17c);
  FUN_0c5867b8(piVar5);
  cVar4 = *(char *)(param_2 + 0xc6);
  FUN_0ca4ef40(6,0,0x2cc35550,0x2cc30ae0);
  if (cVar4 == '\0') {
    FUN_0c58edb4(*(int *)(*piVar5 + -0xc) + (int)piVar5,param_2);
    return 1;
  }
  FUN_0c922dd8(*(int *)((int)piVar5 + *(int *)(*piVar5 + -0xc) + 0xc4) + 1,0x15);
  FUN_0c922dd8(*(int *)((int)piVar5 + *(int *)(*piVar5 + -0xc) + 0xc4) + 1,0x19);
  FUN_0c922dd8(*(int *)((int)piVar5 + *(int *)(*piVar5 + -0xc) + 200) + 1,0x3a);
  FUN_0c922dd8(*(int *)((int)piVar5 + *(int *)(*piVar5 + -0xc) + 200) + 1,0x32);
  FUN_0c922dd8(*(int *)((int)piVar5 + *(int *)(*piVar5 + -0xc) + 200) + 1,0x33);
  FUN_0c922dd8(*(int *)((int)piVar5 + *(int *)(*piVar5 + -0xc) + 200) + 1,0x3b);
  FUN_0c922dd8(*(int *)((int)piVar5 + *(int *)(*piVar5 + -0xc) + 200) + 1,0x3c);
  FUN_0c58edb4(*(int *)(*piVar5 + -0xc) + (int)piVar5,param_2);
  iVar8 = *(int *)(*piVar5 + -0xc) + (int)piVar5;
  uVar9 = *(undefined4 *)(iVar8 + 8);
  FUN_0ca27eb8(uVar9,iVar8,0,0);
  FUN_0ca2a76c(uVar9,(int)piVar5 + *(int *)(*piVar5 + -0xc) + 0x8e,
               *(undefined2 *)((int)piVar5 + *(int *)(*piVar5 + -0xc) + 0x8c));
  FUN_0ca27eb8(uVar9,2,0,0);
  return 1;
}


