// FUN_0c3c923c @ 0xc3c923c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c923c(int *param_1,int param_2,int param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  uint uVar9;
  int *piVar10;
  int unaff_r4;
  undefined4 uVar11;
  uint *unaff_r7;
  undefined1 unaff_r8;
  undefined4 *unaff_r9;
  int unaff_r10;
  
  if (param_2 != 0) {
    *(int *)(param_2 + 8) = param_3;
    param_4 = *(int **)(param_3 + 8);
  }
  param_1[2] = (int)param_4;
  iVar4 = *param_4;
  if (param_3 == iVar4) {
    *param_4 = (int)param_1;
  }
  if (param_3 != iVar4) {
    param_4[1] = (int)param_1;
  }
  *param_1 = param_3;
  *(int **)(param_3 + 8) = param_1;
  piVar10 = (int *)param_1[2];
  *(undefined1 *)(param_1 + 3) = 1;
  *(undefined1 *)(piVar10 + 3) = 0;
  iVar7 = *piVar10;
  iVar4 = *(int *)(iVar7 + 4);
  *piVar10 = iVar4;
  if (iVar4 != 0) {
    *(int **)(iVar4 + 8) = piVar10;
  }
  piVar3 = (int *)piVar10[2];
  *(int **)(iVar7 + 8) = piVar3;
  piVar5 = (int *)*piVar3;
  if (piVar10 == piVar5) {
    *piVar3 = iVar7;
  }
  if (piVar10 != piVar5) {
    piVar3[1] = iVar7;
  }
  *(int **)(iVar7 + 4) = piVar10;
  piVar10[2] = iVar7;
  uVar11 = *unaff_r9;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  uVar1 = FUN_0c36d918(uVar11,6);
  unaff_r7[8] = 0;
  unaff_r7[9] = 0;
  unaff_r7[10] = 0;
  unaff_r7[0xb] = 0;
  if (uVar1 < 0x1e) {
    uVar1 = 0x3c;
  }
  FUN_0c141fe0(0,unaff_r7 + 8);
  uVar2 = *(uint *)(unaff_r4 + 0x248);
  iVar4 = *(int *)(unaff_r4 + 0x24c);
  uVar9 = *(uint *)(unaff_r4 + 0x240);
  if (uVar9 == 0) {
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
  }
  else {
    uVar6 = unaff_r7[8] - uVar2;
    unaff_r7[2] = uVar6 - uVar9;
    unaff_r7[1] = ((unaff_r7[9] - iVar4) - (uint)(unaff_r7[8] < uVar2)) - (uint)(uVar6 < uVar9);
  }
  uVar2 = uRam2010a138;
  cVar8 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar8 = '\x01';
  }
  uVar9 = (uint)bRam2010a140;
  unaff_r7[3] = uRam2010a138;
  unaff_r7[6] = (uint)(float)uVar9;
  unaff_r7[7] = uVar2;
  *(undefined1 *)((int)unaff_r7 + 0x15) = unaff_r8;
  *(char *)(unaff_r7 + 5) = cVar8;
  iVar4 = FUN_0c6b3314(1);
  *(int *)(unaff_r4 + 0x28) = iVar4;
  if (iVar4 != 0) {
    iVar7 = FUN_0c39d68c();
    FUN_0c6b345e(iVar4,*(undefined2 *)(iVar7 + 4));
    FUN_0c6b33e0(*(undefined4 *)(unaff_r4 + 0x28),unaff_r7[5],unaff_r7[6],unaff_r7[7]);
    uVar11 = *(undefined4 *)(unaff_r4 + 0x28);
    *unaff_r7 = uVar1 & 0xff;
    FUN_0c6b3444(uVar11,uVar1 & 0xff);
    FUN_0c67ddfc(unaff_r7[3]);
    FUN_0c67ddfc((float)uVar9);
    FUN_0c130d20(6,uRam0c3c91d8,_FUN_0c3c91d4,unaff_r8);
    iVar4 = FUN_0c39d68c();
    if (((*(short *)(iVar4 + 4) == 1) || (iVar4 = FUN_0c39d68c(), *(short *)(iVar4 + 4) == 0xd0)) &&
       (iVar4 = FUN_0c39d68c(), *(char *)(iVar4 + 6) != '\x02')) {
      iVar4 = FUN_0c6b4214();
      *(int *)(unaff_r4 + 0x30) = iVar4;
      cVar8 = cRam2010a141;
      if (iVar4 == 0) {
        FUN_0c130d20(3,0x2cb7cb60,0x2cb7bbbc);
        return;
      }
      *(undefined1 *)((int)unaff_r7 + 0x21) = unaff_r8;
      if (cVar8 != '\0') {
        cVar8 = '\x01';
      }
      *(char *)(unaff_r7 + 8) = cVar8;
      unaff_r7[9] = (uint)(float)bRam2010a140;
      unaff_r7[10] = uRam2010a138;
      FUN_0c6b4300(iVar4,unaff_r7[8],unaff_r7[9],unaff_r7[10]);
      FUN_0c6b44c0(*(undefined4 *)(unaff_r4 + 0x30),*(undefined1 *)(unaff_r4 + 0x260),
                   *(undefined4 *)(unaff_r4 + 0x268),*(undefined4 *)(unaff_r4 + 0x26c));
      uVar11 = FUN_0c6b406c();
      FUN_0c130d20(6,0x2cb7cb78,_FUN_0c3c91d4,uVar11);
    }
    iVar4 = FUN_0c39d68c();
    *(undefined2 *)(unaff_r7 + 8) = *(undefined2 *)(iVar4 + 4);
    FUN_0c3c89b4();
    iVar4 = FUN_0c39d68c();
    *(undefined2 *)(unaff_r7 + 8) = *(undefined2 *)(iVar4 + 4);
    FUN_0c67e758(unaff_r7[2],unaff_r7[1],0xe10,0);
    FUN_0c3c8ac8();
    return;
  }
  FUN_0c130d20(3,0x2cb7cb24,0x2cb7bbbc);
  return;
}


