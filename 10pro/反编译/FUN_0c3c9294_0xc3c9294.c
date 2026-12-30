// FUN_0c3c9294 @ 0xc3c9294  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c9294(void)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  char cVar9;
  undefined1 uVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int unaff_r4;
  int *piVar14;
  uint *puVar15;
  undefined4 uVar16;
  int unaff_r6;
  uint *unaff_r7;
  undefined1 unaff_r8;
  undefined4 *unaff_r9;
  int *unaff_r10;
  uint *puVar17;
  bool bVar18;
  
  piVar14 = unaff_r10 + 1;
  piVar3 = (int *)FUN_0c689664(0x14);
  piVar3[4] = unaff_r6;
  *piVar3 = 0;
  piVar3[1] = 0;
  piVar3[2] = (int)piVar14;
  *piVar14 = (int)piVar3;
  iVar12 = *(int *)*unaff_r10;
  if (iVar12 != 0) {
    *unaff_r10 = iVar12;
    piVar3 = (int *)*piVar14;
  }
  piVar14 = (int *)unaff_r10[1];
  bVar18 = piVar14 == piVar3;
  if (bVar18) {
    iVar12 = 1;
  }
  uVar10 = (undefined1)iVar12;
  if (!bVar18) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar3 + 3) = uVar10;
  if (!bVar18) {
    do {
      piVar7 = (int *)piVar3[2];
      if ((char)piVar7[3] != '\0') break;
      piVar13 = (int *)piVar7[2];
      piVar4 = (int *)*piVar13;
      if (piVar7 == piVar4) {
        piVar4 = (int *)piVar13[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if (piVar3 != (int *)*piVar7) {
            piVar3 = (int *)piVar7[1];
            iVar12 = *piVar3;
            piVar7[1] = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar7;
              piVar13 = (int *)piVar7[2];
            }
            piVar3[2] = (int)piVar13;
            piVar14 = (int *)*piVar13;
            if (piVar7 == piVar14) {
              *piVar13 = (int)piVar3;
            }
            if (piVar7 != piVar14) {
              piVar13[1] = (int)piVar3;
            }
            *piVar3 = (int)piVar7;
            piVar7[2] = (int)piVar3;
            piVar7 = piVar3;
          }
          piVar3 = (int *)piVar7[2];
          *(undefined1 *)(piVar7 + 3) = 1;
          *(undefined1 *)(piVar3 + 3) = 0;
          iVar8 = *piVar3;
          iVar12 = *(int *)(iVar8 + 4);
          *piVar3 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar3;
          }
          piVar14 = (int *)piVar3[2];
          *(int **)(iVar8 + 8) = piVar14;
          piVar7 = (int *)*piVar14;
          if (piVar3 == piVar7) {
            *piVar14 = iVar8;
          }
          if (piVar3 != piVar7) {
            piVar14[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar3;
          piVar3[2] = iVar8;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        piVar14 = (int *)*piVar7;
        if (piVar3 == piVar14) {
          iVar12 = piVar14[1];
          *piVar7 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar7;
            piVar13 = (int *)piVar7[2];
          }
          piVar14[2] = (int)piVar13;
          piVar3 = (int *)*piVar13;
          if (piVar7 == piVar3) {
            *piVar13 = (int)piVar14;
          }
          if (piVar7 != piVar3) {
            piVar13[1] = (int)piVar14;
          }
          piVar14[1] = (int)piVar7;
          piVar7[2] = (int)piVar14;
          piVar13 = (int *)piVar14[2];
          piVar7 = piVar14;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar3 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar12 = *piVar3;
        piVar13[1] = iVar12;
        if (iVar12 != 0) {
          *(int **)(iVar12 + 8) = piVar13;
        }
        puVar5 = (undefined4 *)piVar13[2];
        piVar3[2] = (int)puVar5;
        piVar14 = (int *)*puVar5;
        if (piVar14 == piVar13) {
          *puVar5 = piVar3;
        }
        if (piVar14 != piVar13) {
          puVar5[1] = piVar3;
        }
        *piVar3 = (int)piVar13;
        piVar13[2] = (int)piVar3;
        break;
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar14 == piVar13;
      *(undefined1 *)(piVar4 + 3) = 1;
      piVar3 = piVar13;
    } while (piVar14 != piVar13);
  }
  uVar16 = *unaff_r9;
  unaff_r10[2] = unaff_r10[2] + 1;
  uVar1 = FUN_0c36d918(uVar16,6);
  puVar15 = unaff_r7 + 8;
  unaff_r7[8] = 0;
  unaff_r7[9] = 0;
  unaff_r7[10] = 0;
  unaff_r7[0xb] = 0;
  if (uVar1 < 0x1e) {
    uVar1 = 0x3c;
  }
  FUN_0c141fe0(0,puVar15);
  uVar2 = *(uint *)(unaff_r4 + 0x248);
  iVar12 = *(int *)(unaff_r4 + 0x24c);
  uVar11 = *(uint *)(unaff_r4 + 0x240);
  if (uVar11 == 0) {
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
  }
  else {
    uVar6 = unaff_r7[8] - uVar2;
    unaff_r7[2] = uVar6 - uVar11;
    unaff_r7[1] = ((unaff_r7[9] - iVar12) - (uint)(unaff_r7[8] < uVar2)) - (uint)(uVar6 < uVar11);
  }
  uVar2 = uRam2010a138;
  cVar9 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar9 = '\x01';
  }
  uVar11 = (uint)bRam2010a140;
  unaff_r7[3] = uRam2010a138;
  unaff_r7[6] = (uint)(float)uVar11;
  unaff_r7[7] = uVar2;
  *(undefined1 *)((int)unaff_r7 + 0x15) = unaff_r8;
  *(char *)(unaff_r7 + 5) = cVar9;
  iVar12 = FUN_0c6b3314(1);
  *(int *)(unaff_r4 + 0x28) = iVar12;
  if (iVar12 == 0) {
    FUN_0c130d20(3,0x2cb7cb24,0x2cb7bbbc);
  }
  else {
    iVar8 = FUN_0c39d68c();
    puVar17 = unaff_r7 + 5;
    FUN_0c6b345e(iVar12,*(undefined2 *)(iVar8 + 4));
    FUN_0c6b33e0(*(undefined4 *)(unaff_r4 + 0x28),*puVar17,unaff_r7[6],unaff_r7[7]);
    uVar16 = *(undefined4 *)(unaff_r4 + 0x28);
    *unaff_r7 = uVar1 & 0xff;
    FUN_0c6b3444(uVar16,uVar1 & 0xff);
    FUN_0c67ddfc(unaff_r7[3]);
    FUN_0c67ddfc((float)uVar11);
    FUN_0c130d20(6,uRam0c3c91d8,_FUN_0c3c91d4,unaff_r8);
    iVar12 = FUN_0c39d68c();
    if (((*(short *)(iVar12 + 4) == 1) || (iVar12 = FUN_0c39d68c(), *(short *)(iVar12 + 4) == 0xd0))
       && (iVar12 = FUN_0c39d68c(), *(char *)(iVar12 + 6) != '\x02')) {
      iVar12 = FUN_0c6b4214();
      *(int *)(unaff_r4 + 0x30) = iVar12;
      cVar9 = cRam2010a141;
      if (iVar12 == 0) {
        FUN_0c130d20(3,0x2cb7cb60,0x2cb7bbbc);
        return;
      }
      *(undefined1 *)((int)unaff_r7 + 0x21) = unaff_r8;
      if (cVar9 != '\0') {
        cVar9 = '\x01';
      }
      *(char *)(unaff_r7 + 8) = cVar9;
      unaff_r7[9] = (uint)(float)bRam2010a140;
      unaff_r7[10] = uRam2010a138;
      FUN_0c6b4300(iVar12,*puVar15,unaff_r7[9],unaff_r7[10]);
      FUN_0c6b44c0(*(undefined4 *)(unaff_r4 + 0x30),*(undefined1 *)(unaff_r4 + 0x260),
                   *(undefined4 *)(unaff_r4 + 0x268),*(undefined4 *)(unaff_r4 + 0x26c));
      uVar16 = FUN_0c6b406c();
      FUN_0c130d20(6,0x2cb7cb78,_FUN_0c3c91d4,uVar16);
    }
    iVar12 = FUN_0c39d68c();
    *(undefined2 *)(unaff_r7 + 8) = *(undefined2 *)(iVar12 + 4);
    FUN_0c3c89b4(unaff_r4,puVar17,puVar15);
    iVar12 = FUN_0c39d68c();
    *(undefined2 *)(unaff_r7 + 8) = *(undefined2 *)(iVar12 + 4);
    FUN_0c67e758(unaff_r7[2],unaff_r7[1],0xe10,0);
    FUN_0c3c8ac8(unaff_r4,puVar17,puVar15,*unaff_r7);
  }
  return;
}


