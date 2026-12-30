// FUN_0c393c28 @ 0xc393c28  (thumb)

void FUN_0c393c28(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  char cVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int aiStack_30 [4];
  
  iVar9 = *(int *)(*param_1 + -0x1c);
  iVar8 = (int)param_1 + iVar9;
  cVar6 = *(char *)(iVar8 + 0x5c9);
  if (cVar6 == '\x01') {
    uVar7 = *(undefined1 *)(iVar8 + 0x5c8);
    *(undefined1 *)(iVar8 + 0x5c8) = 0;
    FUN_0c38f1f8(*(int *)(*(int *)((int)param_1 + iVar9) + -0xc) + iVar8);
    cVar6 = *(char *)(iVar8 + 0x5c9);
    *(undefined1 *)(iVar8 + 0x5c8) = uVar7;
  }
  cVar6 = cVar6 + '\x01';
  uVar5 = *(ushort *)(param_2 + 0x18) - 1 & 0xffff;
  if (uVar5 < 10) {
    uVar7 = *(undefined1 *)(uVar5 + 0x2cd12838);
  }
  else {
    uVar7 = 3;
  }
  *(undefined1 *)(iVar8 + 0x5c8) = uVar7;
  *(char *)(iVar8 + 0x5c9) = cVar6;
  if (cVar6 == '\x01') {
    uVar5 = *(ushort *)(param_2 + 0x8c) - 1 & 0xffff;
    if (uVar5 < 10) {
      uVar7 = *(undefined1 *)(uVar5 + 0x2cd12838);
    }
    else {
      uVar7 = 3;
    }
    *(undefined1 *)(iVar8 + 0x5c8) = uVar7;
    *(undefined1 *)(iVar8 + 0x5b2) = uVar7;
  }
  else if (cVar6 == '\x02') {
    *(undefined1 *)(iVar8 + 0x5b3) = uVar7;
    aiStack_30[0] = 0;
    aiStack_30[1] = 0;
    aiStack_30[2] = 0;
    aiStack_30[3] = 0;
    FUN_0c141fe0(1,aiStack_30);
    *(int *)(iVar8 + 0x5a0) = aiStack_30[0] - *(int *)(iVar8 + 0x5a0);
  }
  else if (cVar6 == '\x03') {
    *(undefined1 *)(iVar8 + 0x5b4) = uVar7;
    aiStack_30[0] = 0;
    aiStack_30[1] = 0;
    aiStack_30[2] = 0;
    aiStack_30[3] = 0;
    FUN_0c141fe0(1,aiStack_30);
    *(int *)(iVar8 + 0x5a4) = aiStack_30[0] - *(int *)(iVar8 + 0x5a4);
  }
  uVar4 = uRam2cd12d0c;
  uVar3 = uRam2cd12d08;
  uVar2 = uRam2cd12d04;
  uVar1 = uRam2cd12d00;
  iVar10 = iVar8 + *(int *)(*(int *)((int)param_1 + iVar9) + -0xc);
  *(undefined4 *)(iVar10 + 0x96) = 0;
  *(undefined4 *)(iVar10 + 0x9c) = uVar2;
  *(undefined4 *)(iVar10 + 0x98) = uVar1;
  *(undefined4 *)(iVar10 + 0xa0) = uVar3;
  *(undefined4 *)(iVar10 + 0xa4) = uVar4;
  iVar10 = iVar8 + *(int *)(*(int *)((int)param_1 + iVar9) + -0xc);
  *(undefined4 *)(iVar10 + 0x84) = 0;
  uVar3 = uRam2cd12d0c;
  uVar2 = uRam2cd12d08;
  uVar1 = uRam2cd12d04;
  *(undefined4 *)(iVar10 + 0x86) = uRam2cd12d00;
  *(undefined4 *)(iVar10 + 0x8a) = uVar1;
  *(undefined4 *)(iVar10 + 0x8e) = uVar2;
  *(undefined4 *)(iVar10 + 0x92) = uVar3;
  iVar10 = iVar8 + *(int *)(*(int *)((int)param_1 + iVar9) + -0xc);
  *(undefined4 *)(iVar10 + 0xa8) = 0;
  uVar3 = uRam2cd12d0c;
  uVar2 = uRam2cd12d08;
  uVar1 = uRam2cd12d04;
  *(undefined4 *)(iVar10 + 0xaa) = uRam2cd12d00;
  *(undefined4 *)(iVar10 + 0xae) = uVar1;
  *(undefined4 *)(iVar10 + 0xb2) = uVar2;
  *(undefined4 *)(iVar10 + 0xb6) = uVar3;
  cVar6 = *(char *)(iVar8 + 0x5c8);
  *(char *)(iVar8 + 0x5ba) = cVar6;
  if (cVar6 == '\x01') {
    FUN_0c387494(iVar8 + 0x180);
  }
  else if (cVar6 == '\x02') {
    FUN_0c388ecc(iVar8 + 0x248);
  }
  else if (cVar6 == '\0') {
    FUN_0c39180c(iVar8,10);
  }
  else {
    FUN_0c3934d4(iVar8);
  }
  FUN_0c38f0f4(*(int *)(*(int *)((int)param_1 + iVar9) + -0xc) + iVar8,param_2);
  return;
}


