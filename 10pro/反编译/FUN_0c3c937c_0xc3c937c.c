// FUN_0c3c937c @ 0xc3c937c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c937c(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  int *piVar8;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar9;
  uint *unaff_r7;
  undefined1 unaff_r8;
  undefined4 *unaff_r9;
  int unaff_r10;
  int iVar10;
  char in_ZR;
  
  if (in_ZR != '\0') {
    *param_4 = unaff_r5;
  }
  if (in_ZR == '\0') {
    param_4[1] = unaff_r5;
  }
  *(int *)(unaff_r5 + 4) = param_3;
  *(int *)(param_3 + 8) = unaff_r5;
  iVar10 = *(int *)(unaff_r5 + 8);
  *(undefined1 *)(unaff_r5 + 0xc) = 1;
  piVar8 = *(int **)(iVar10 + 4);
  *(undefined1 *)(iVar10 + 0xc) = 0;
  iVar5 = *piVar8;
  *(int *)(iVar10 + 4) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 8) = iVar10;
  }
  piVar3 = *(int **)(iVar10 + 8);
  piVar8[2] = (int)piVar3;
  iVar5 = *piVar3;
  if (iVar5 == iVar10) {
    *piVar3 = (int)piVar8;
  }
  if (iVar5 != iVar10) {
    piVar3[1] = (int)piVar8;
  }
  *piVar8 = iVar10;
  *(int **)(iVar10 + 8) = piVar8;
  uVar9 = *unaff_r9;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  uVar1 = FUN_0c36d918(uVar9,6);
  unaff_r7[8] = 0;
  unaff_r7[9] = 0;
  unaff_r7[10] = 0;
  unaff_r7[0xb] = 0;
  if (uVar1 < 0x1e) {
    uVar1 = 0x3c;
  }
  FUN_0c141fe0(0,unaff_r7 + 8);
  uVar2 = *(uint *)(unaff_r4 + 0x248);
  iVar5 = *(int *)(unaff_r4 + 0x24c);
  uVar7 = *(uint *)(unaff_r4 + 0x240);
  if (uVar7 == 0) {
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
  }
  else {
    uVar4 = unaff_r7[8] - uVar2;
    unaff_r7[2] = uVar4 - uVar7;
    unaff_r7[1] = ((unaff_r7[9] - iVar5) - (uint)(unaff_r7[8] < uVar2)) - (uint)(uVar4 < uVar7);
  }
  uVar2 = uRam2010a138;
  cVar6 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar6 = '\x01';
  }
  uVar7 = (uint)bRam2010a140;
  unaff_r7[3] = uRam2010a138;
  unaff_r7[6] = (uint)(float)uVar7;
  unaff_r7[7] = uVar2;
  *(undefined1 *)((int)unaff_r7 + 0x15) = unaff_r8;
  *(char *)(unaff_r7 + 5) = cVar6;
  iVar5 = FUN_0c6b3314(1);
  *(int *)(unaff_r4 + 0x28) = iVar5;
  if (iVar5 != 0) {
    iVar10 = FUN_0c39d68c();
    FUN_0c6b345e(iVar5,*(undefined2 *)(iVar10 + 4));
    FUN_0c6b33e0(*(undefined4 *)(unaff_r4 + 0x28),unaff_r7[5],unaff_r7[6],unaff_r7[7]);
    uVar9 = *(undefined4 *)(unaff_r4 + 0x28);
    *unaff_r7 = uVar1 & 0xff;
    FUN_0c6b3444(uVar9,uVar1 & 0xff);
    FUN_0c67ddfc(unaff_r7[3]);
    FUN_0c67ddfc((float)uVar7);
    FUN_0c130d20(6,uRam0c3c91d8,_FUN_0c3c91d4,unaff_r8);
    iVar5 = FUN_0c39d68c();
    if (((*(short *)(iVar5 + 4) == 1) || (iVar5 = FUN_0c39d68c(), *(short *)(iVar5 + 4) == 0xd0)) &&
       (iVar5 = FUN_0c39d68c(), *(char *)(iVar5 + 6) != '\x02')) {
      iVar5 = FUN_0c6b4214();
      *(int *)(unaff_r4 + 0x30) = iVar5;
      cVar6 = cRam2010a141;
      if (iVar5 == 0) {
        FUN_0c130d20(3,0x2cb7cb60,0x2cb7bbbc);
        return;
      }
      *(undefined1 *)((int)unaff_r7 + 0x21) = unaff_r8;
      if (cVar6 != '\0') {
        cVar6 = '\x01';
      }
      *(char *)(unaff_r7 + 8) = cVar6;
      unaff_r7[9] = (uint)(float)bRam2010a140;
      unaff_r7[10] = uRam2010a138;
      FUN_0c6b4300(iVar5,unaff_r7[8],unaff_r7[9],unaff_r7[10]);
      FUN_0c6b44c0(*(undefined4 *)(unaff_r4 + 0x30),*(undefined1 *)(unaff_r4 + 0x260),
                   *(undefined4 *)(unaff_r4 + 0x268),*(undefined4 *)(unaff_r4 + 0x26c));
      uVar9 = FUN_0c6b406c();
      FUN_0c130d20(6,0x2cb7cb78,_FUN_0c3c91d4,uVar9);
    }
    iVar5 = FUN_0c39d68c();
    *(undefined2 *)(unaff_r7 + 8) = *(undefined2 *)(iVar5 + 4);
    FUN_0c3c89b4();
    iVar5 = FUN_0c39d68c();
    *(undefined2 *)(unaff_r7 + 8) = *(undefined2 *)(iVar5 + 4);
    FUN_0c67e758(unaff_r7[2],unaff_r7[1],0xe10,0);
    FUN_0c3c8ac8();
    return;
  }
  FUN_0c130d20(3,0x2cb7cb24,0x2cb7bbbc);
  return;
}


