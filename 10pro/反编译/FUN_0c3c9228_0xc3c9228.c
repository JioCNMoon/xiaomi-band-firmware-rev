// FUN_0c3c9228 @ 0xc3c9228  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c9228(int *param_1,int *param_2,int *param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  char cVar10;
  uint uVar11;
  uint unaff_r4;
  int *unaff_r5;
  undefined1 unaff_r6;
  uint *puVar12;
  undefined4 uVar13;
  uint *unaff_r7;
  undefined1 unaff_r8;
  undefined4 *unaff_r9;
  int unaff_r10;
  uint *puVar14;
  int in_r12;
  
  while (unaff_r4 == 0) {
    while( true ) {
      param_1 = param_4;
      *(undefined1 *)(param_3 + 3) = unaff_r6;
      *(bool *)(param_1 + 3) = unaff_r5 == param_1;
      *(undefined1 *)(param_2 + 3) = unaff_r6;
      if ((unaff_r5 == param_1) || (param_3 = (int *)param_1[2], (char)param_3[3] != '\0'))
      goto LAB_0c3c8e74;
      param_4 = (int *)param_3[2];
      param_2 = (int *)*param_4;
      if (param_3 == param_2) break;
      if ((param_2 == (int *)0x0) || ((char)param_2[3] != '\0')) {
        piVar3 = (int *)*param_3;
        if (param_1 == piVar3) {
          iVar4 = piVar3[1];
          *param_3 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = param_3;
            param_4 = (int *)param_3[2];
          }
          piVar3[2] = (int)param_4;
          piVar5 = (int *)*param_4;
          if (param_3 == piVar5) {
            *param_4 = (int)piVar3;
          }
          if (param_3 != piVar5) {
            param_4[1] = (int)piVar3;
          }
          piVar3[1] = (int)param_3;
          param_3[2] = (int)piVar3;
          param_4 = (int *)piVar3[2];
          param_3 = piVar3;
        }
        *(undefined1 *)(param_3 + 3) = 1;
        piVar3 = (int *)param_4[1];
        *(undefined1 *)(param_4 + 3) = 0;
        iVar4 = *piVar3;
        param_4[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = param_4;
        }
        puVar7 = (undefined4 *)param_4[2];
        piVar3[2] = (int)puVar7;
        piVar5 = (int *)*puVar7;
        if (piVar5 == param_4) {
          *puVar7 = piVar3;
        }
        if (piVar5 != param_4) {
          puVar7[1] = piVar3;
        }
        *piVar3 = (int)param_4;
        param_4[2] = (int)piVar3;
        goto LAB_0c3c8e74;
      }
    }
    param_2 = (int *)param_4[1];
    if (param_2 == (int *)0x0) break;
    unaff_r4 = (uint)*(byte *)(param_2 + 3);
  }
  if (param_1 != (int *)*param_3) {
    piVar3 = (int *)param_3[1];
    iVar4 = *piVar3;
    param_3[1] = iVar4;
    if (iVar4 != 0) {
      *(int **)(iVar4 + 8) = param_3;
      param_4 = (int *)param_3[2];
    }
    piVar3[2] = (int)param_4;
    piVar5 = (int *)*param_4;
    if (param_3 == piVar5) {
      *param_4 = (int)piVar3;
    }
    if (param_3 != piVar5) {
      param_4[1] = (int)piVar3;
    }
    *piVar3 = (int)param_3;
    param_3[2] = (int)piVar3;
    param_3 = piVar3;
  }
  piVar3 = (int *)param_3[2];
  *(undefined1 *)(param_3 + 3) = 1;
  *(undefined1 *)(piVar3 + 3) = 0;
  iVar9 = *piVar3;
  iVar4 = *(int *)(iVar9 + 4);
  *piVar3 = iVar4;
  if (iVar4 != 0) {
    *(int **)(iVar4 + 8) = piVar3;
  }
  piVar5 = (int *)piVar3[2];
  *(int **)(iVar9 + 8) = piVar5;
  piVar6 = (int *)*piVar5;
  if (piVar3 == piVar6) {
    *piVar5 = iVar9;
  }
  if (piVar3 != piVar6) {
    piVar5[1] = iVar9;
  }
  *(int **)(iVar9 + 4) = piVar3;
  piVar3[2] = iVar9;
LAB_0c3c8e74:
  uVar13 = *unaff_r9;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  uVar1 = FUN_0c36d918(uVar13,6);
  puVar12 = unaff_r7 + 8;
  unaff_r7[8] = 0;
  unaff_r7[9] = 0;
  unaff_r7[10] = 0;
  unaff_r7[0xb] = 0;
  if (uVar1 < 0x1e) {
    uVar1 = 0x3c;
  }
  FUN_0c141fe0(0,puVar12);
  uVar2 = *(uint *)(in_r12 + 0x248);
  iVar4 = *(int *)(in_r12 + 0x24c);
  uVar11 = *(uint *)(in_r12 + 0x240);
  if (uVar11 == 0) {
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
  }
  else {
    uVar8 = unaff_r7[8] - uVar2;
    unaff_r7[2] = uVar8 - uVar11;
    unaff_r7[1] = ((unaff_r7[9] - iVar4) - (uint)(unaff_r7[8] < uVar2)) - (uint)(uVar8 < uVar11);
  }
  uVar2 = uRam2010a138;
  cVar10 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar10 = '\x01';
  }
  uVar11 = (uint)bRam2010a140;
  unaff_r7[3] = uRam2010a138;
  unaff_r7[6] = (uint)(float)uVar11;
  unaff_r7[7] = uVar2;
  *(undefined1 *)((int)unaff_r7 + 0x15) = unaff_r8;
  *(char *)(unaff_r7 + 5) = cVar10;
  iVar4 = FUN_0c6b3314(1);
  *(int *)(in_r12 + 0x28) = iVar4;
  if (iVar4 == 0) {
    FUN_0c130d20(3,0x2cb7cb24,0x2cb7bbbc);
  }
  else {
    iVar9 = FUN_0c39d68c();
    puVar14 = unaff_r7 + 5;
    FUN_0c6b345e(iVar4,*(undefined2 *)(iVar9 + 4));
    FUN_0c6b33e0(*(undefined4 *)(in_r12 + 0x28),*puVar14,unaff_r7[6],unaff_r7[7]);
    uVar13 = *(undefined4 *)(in_r12 + 0x28);
    *unaff_r7 = uVar1 & 0xff;
    FUN_0c6b3444(uVar13,uVar1 & 0xff);
    FUN_0c67ddfc(unaff_r7[3]);
    FUN_0c67ddfc((float)uVar11);
    FUN_0c130d20(6,uRam0c3c91d8,_FUN_0c3c91d4,unaff_r8);
    iVar4 = FUN_0c39d68c();
    if (((*(short *)(iVar4 + 4) == 1) || (iVar4 = FUN_0c39d68c(), *(short *)(iVar4 + 4) == 0xd0)) &&
       (iVar4 = FUN_0c39d68c(), *(char *)(iVar4 + 6) != '\x02')) {
      iVar4 = FUN_0c6b4214();
      *(int *)(in_r12 + 0x30) = iVar4;
      cVar10 = cRam2010a141;
      if (iVar4 == 0) {
        FUN_0c130d20(3,0x2cb7cb60,0x2cb7bbbc);
        return;
      }
      *(undefined1 *)((int)unaff_r7 + 0x21) = unaff_r8;
      if (cVar10 != '\0') {
        cVar10 = '\x01';
      }
      *(char *)(unaff_r7 + 8) = cVar10;
      unaff_r7[9] = (uint)(float)bRam2010a140;
      unaff_r7[10] = uRam2010a138;
      FUN_0c6b4300(iVar4,*puVar12,unaff_r7[9],unaff_r7[10]);
      FUN_0c6b44c0(*(undefined4 *)(in_r12 + 0x30),*(undefined1 *)(in_r12 + 0x260),
                   *(undefined4 *)(in_r12 + 0x268),*(undefined4 *)(in_r12 + 0x26c));
      uVar13 = FUN_0c6b406c();
      FUN_0c130d20(6,0x2cb7cb78,_FUN_0c3c91d4,uVar13);
    }
    iVar4 = FUN_0c39d68c();
    *(undefined2 *)(unaff_r7 + 8) = *(undefined2 *)(iVar4 + 4);
    FUN_0c3c89b4(in_r12,puVar14,puVar12);
    iVar4 = FUN_0c39d68c();
    *(undefined2 *)(unaff_r7 + 8) = *(undefined2 *)(iVar4 + 4);
    FUN_0c67e758(unaff_r7[2],unaff_r7[1],0xe10,0);
    FUN_0c3c8ac8(in_r12,puVar14,puVar12,*unaff_r7);
  }
  return;
}


