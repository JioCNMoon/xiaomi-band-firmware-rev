// FUN_0c393694 @ 0xc393694  (thumb)

void FUN_0c393694(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  char cVar6;
  undefined1 uVar7;
  int iVar8;
  int aiStack_28 [4];
  
  cVar6 = *(char *)((int)param_1 + 0x5c9);
  if (cVar6 == '\x01') {
    iVar8 = param_1[0x172];
    *(undefined1 *)(param_1 + 0x172) = 0;
    FUN_0c38f1f8(*(int *)(*param_1 + -0xc) + (int)param_1);
    cVar6 = *(char *)((int)param_1 + 0x5c9);
    *(char *)(param_1 + 0x172) = (char)iVar8;
  }
  cVar6 = cVar6 + '\x01';
  uVar5 = *(ushort *)(param_2 + 0x18) - 1 & 0xffff;
  if (uVar5 < 10) {
    uVar7 = *(undefined1 *)(uVar5 + 0x2cd12838);
  }
  else {
    uVar7 = 3;
  }
  *(undefined1 *)(param_1 + 0x172) = uVar7;
  *(char *)((int)param_1 + 0x5c9) = cVar6;
  if (cVar6 == '\x01') {
    uVar5 = *(ushort *)(param_2 + 0x8c) - 1 & 0xffff;
    if (uVar5 < 10) {
      uVar7 = *(undefined1 *)(uVar5 + 0x2cd12838);
    }
    else {
      uVar7 = 3;
    }
    *(undefined1 *)(param_1 + 0x172) = uVar7;
    *(undefined1 *)((int)param_1 + 0x5b2) = uVar7;
  }
  else if (cVar6 == '\x02') {
    *(undefined1 *)((int)param_1 + 0x5b3) = uVar7;
    aiStack_28[0] = 0;
    aiStack_28[1] = 0;
    aiStack_28[2] = 0;
    aiStack_28[3] = 0;
    FUN_0c141fe0(1,aiStack_28);
    param_1[0x168] = aiStack_28[0] - param_1[0x168];
  }
  else if (cVar6 == '\x03') {
    *(undefined1 *)(param_1 + 0x16d) = uVar7;
    aiStack_28[0] = 0;
    aiStack_28[1] = 0;
    aiStack_28[2] = 0;
    aiStack_28[3] = 0;
    FUN_0c141fe0(1,aiStack_28);
    param_1[0x169] = aiStack_28[0] - param_1[0x169];
  }
  uVar4 = uRam2cd12d0c;
  uVar3 = uRam2cd12d08;
  uVar2 = uRam2cd12d04;
  uVar1 = uRam2cd12d00;
  iVar8 = *(int *)(*param_1 + -0xc);
  *(undefined4 *)((int)param_1 + iVar8 + 0x96) = 0;
  *(undefined4 *)((int)param_1 + iVar8 + 0x9c) = uVar2;
  *(undefined4 *)((int)param_1 + iVar8 + 0x98) = uVar1;
  *(undefined4 *)((int)param_1 + iVar8 + 0xa0) = uVar3;
  *(undefined4 *)((int)param_1 + iVar8 + 0xa4) = uVar4;
  iVar8 = *(int *)(*param_1 + -0xc);
  *(undefined4 *)((int)param_1 + iVar8 + 0x84) = 0;
  uVar3 = uRam2cd12d0c;
  uVar2 = uRam2cd12d08;
  uVar1 = uRam2cd12d04;
  *(undefined4 *)((int)param_1 + iVar8 + 0x86) = uRam2cd12d00;
  *(undefined4 *)((int)param_1 + iVar8 + 0x8a) = uVar1;
  *(undefined4 *)((int)param_1 + iVar8 + 0x8e) = uVar2;
  *(undefined4 *)((int)param_1 + iVar8 + 0x92) = uVar3;
  iVar8 = *(int *)(*param_1 + -0xc);
  *(undefined4 *)((int)param_1 + iVar8 + 0xa8) = 0;
  uVar3 = uRam2cd12d0c;
  uVar2 = uRam2cd12d08;
  uVar1 = uRam2cd12d04;
  *(undefined4 *)((int)param_1 + iVar8 + 0xaa) = uRam2cd12d00;
  *(undefined4 *)((int)param_1 + iVar8 + 0xae) = uVar1;
  *(undefined4 *)((int)param_1 + iVar8 + 0xb2) = uVar2;
  *(undefined4 *)((int)param_1 + iVar8 + 0xb6) = uVar3;
  cVar6 = (char)param_1[0x172];
  *(char *)((int)param_1 + 0x5ba) = cVar6;
  if (cVar6 == '\x01') {
    FUN_0c387494(param_1 + 0x60);
  }
  else if (cVar6 == '\x02') {
    FUN_0c388ecc(param_1 + 0x92);
  }
  else if (cVar6 == '\0') {
    FUN_0c39180c(param_1,10);
  }
  else {
    FUN_0c3934d4(param_1);
  }
  FUN_0c38f0f4(*(int *)(*param_1 + -0xc) + (int)param_1,param_2);
  return;
}


