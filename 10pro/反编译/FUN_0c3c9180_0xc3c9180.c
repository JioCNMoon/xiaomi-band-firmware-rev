// FUN_0c3c9180 @ 0xc3c9180  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c9180(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  char cVar10;
  undefined1 uVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  int unaff_r4;
  int *unaff_r5;
  int *piVar15;
  uint *puVar16;
  uint unaff_r6;
  uint *unaff_r7;
  undefined1 unaff_r8;
  uint *unaff_r9;
  int *unaff_r10;
  uint *puVar17;
  int *unaff_r11;
  bool bVar18;
  
  do {
    while (piVar15 = unaff_r5, unaff_r6 < (uint)piVar15[4]) {
      unaff_r5 = (int *)*piVar15;
      unaff_r11 = piVar15;
      if ((int *)*piVar15 == (int *)0x0) goto LAB_0c3c9198;
    }
    if (unaff_r6 <= (uint)piVar15[4]) {
      if (*unaff_r11 == 0) goto LAB_0c3c9198;
      goto LAB_0c3c8e74;
    }
    unaff_r5 = (int *)piVar15[1];
    unaff_r11 = piVar15 + 1;
  } while ((int *)piVar15[1] != (int *)0x0);
  unaff_r11 = piVar15 + 1;
LAB_0c3c9198:
  piVar4 = (int *)FUN_0c689664(0x14);
  piVar4[4] = unaff_r6;
  *piVar4 = 0;
  piVar4[1] = 0;
  piVar4[2] = (int)piVar15;
  *unaff_r11 = (int)piVar4;
  iVar13 = *(int *)*unaff_r10;
  if (iVar13 != 0) {
    *unaff_r10 = iVar13;
    piVar4 = (int *)*unaff_r11;
  }
  piVar15 = (int *)unaff_r10[1];
  bVar18 = piVar15 == piVar4;
  if (bVar18) {
    iVar13 = 1;
  }
  uVar11 = (undefined1)iVar13;
  if (!bVar18) {
    uVar11 = 0;
  }
  *(undefined1 *)(piVar4 + 3) = uVar11;
  if (!bVar18) {
    do {
      piVar8 = (int *)piVar4[2];
      if ((char)piVar8[3] != '\0') break;
      piVar14 = (int *)piVar8[2];
      piVar5 = (int *)*piVar14;
      if (piVar8 == piVar5) {
        piVar5 = (int *)piVar14[1];
        if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          if (piVar4 != (int *)*piVar8) {
            piVar15 = (int *)piVar8[1];
            iVar13 = *piVar15;
            piVar8[1] = iVar13;
            if (iVar13 != 0) {
              *(int **)(iVar13 + 8) = piVar8;
              piVar14 = (int *)piVar8[2];
            }
            piVar15[2] = (int)piVar14;
            piVar4 = (int *)*piVar14;
            if (piVar8 == piVar4) {
              *piVar14 = (int)piVar15;
            }
            if (piVar8 != piVar4) {
              piVar14[1] = (int)piVar15;
            }
            *piVar15 = (int)piVar8;
            piVar8[2] = (int)piVar15;
            piVar8 = piVar15;
          }
          piVar15 = (int *)piVar8[2];
          *(undefined1 *)(piVar8 + 3) = 1;
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar9 = *piVar15;
          iVar13 = *(int *)(iVar9 + 4);
          *piVar15 = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar15;
          }
          piVar4 = (int *)piVar15[2];
          *(int **)(iVar9 + 8) = piVar4;
          piVar8 = (int *)*piVar4;
          if (piVar15 == piVar8) {
            *piVar4 = iVar9;
          }
          if (piVar15 != piVar8) {
            piVar4[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar15;
          piVar15[2] = iVar9;
          break;
        }
      }
      else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
        piVar15 = (int *)*piVar8;
        if (piVar4 == piVar15) {
          iVar13 = piVar15[1];
          *piVar8 = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar8;
            piVar14 = (int *)piVar8[2];
          }
          piVar15[2] = (int)piVar14;
          piVar4 = (int *)*piVar14;
          if (piVar8 == piVar4) {
            *piVar14 = (int)piVar15;
          }
          if (piVar8 != piVar4) {
            piVar14[1] = (int)piVar15;
          }
          piVar15[1] = (int)piVar8;
          piVar8[2] = (int)piVar15;
          piVar14 = (int *)piVar15[2];
          piVar8 = piVar15;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar15 = (int *)piVar14[1];
        *(undefined1 *)(piVar14 + 3) = 0;
        iVar13 = *piVar15;
        piVar14[1] = iVar13;
        if (iVar13 != 0) {
          *(int **)(iVar13 + 8) = piVar14;
        }
        puVar6 = (undefined4 *)piVar14[2];
        piVar15[2] = (int)puVar6;
        piVar4 = (int *)*puVar6;
        if (piVar4 == piVar14) {
          *puVar6 = piVar15;
        }
        if (piVar4 != piVar14) {
          puVar6[1] = piVar15;
        }
        *piVar15 = (int)piVar14;
        piVar14[2] = (int)piVar15;
        break;
      }
      *(undefined1 *)(piVar8 + 3) = 1;
      *(bool *)(piVar14 + 3) = piVar15 == piVar14;
      *(undefined1 *)(piVar5 + 3) = 1;
      piVar4 = piVar14;
    } while (piVar15 != piVar14);
  }
  unaff_r6 = *unaff_r9;
  unaff_r10[2] = unaff_r10[2] + 1;
LAB_0c3c8e74:
  uVar1 = FUN_0c36d918(unaff_r6,6);
  puVar16 = unaff_r7 + 8;
  unaff_r7[8] = 0;
  unaff_r7[9] = 0;
  unaff_r7[10] = 0;
  unaff_r7[0xb] = 0;
  if (uVar1 < 0x1e) {
    uVar1 = 0x3c;
  }
  FUN_0c141fe0(0,puVar16);
  uVar2 = *(uint *)(unaff_r4 + 0x248);
  iVar13 = *(int *)(unaff_r4 + 0x24c);
  uVar12 = *(uint *)(unaff_r4 + 0x240);
  if (uVar12 == 0) {
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
  }
  else {
    uVar7 = unaff_r7[8] - uVar2;
    unaff_r7[2] = uVar7 - uVar12;
    unaff_r7[1] = ((unaff_r7[9] - iVar13) - (uint)(unaff_r7[8] < uVar2)) - (uint)(uVar7 < uVar12);
  }
  uVar2 = uRam2010a138;
  cVar10 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar10 = '\x01';
  }
  uVar12 = (uint)bRam2010a140;
  unaff_r7[3] = uRam2010a138;
  unaff_r7[6] = (uint)(float)uVar12;
  unaff_r7[7] = uVar2;
  *(undefined1 *)((int)unaff_r7 + 0x15) = unaff_r8;
  *(char *)(unaff_r7 + 5) = cVar10;
  iVar13 = FUN_0c6b3314(1);
  *(int *)(unaff_r4 + 0x28) = iVar13;
  if (iVar13 == 0) {
    FUN_0c130d20(3,0x2cb7cb24,0x2cb7bbbc);
  }
  else {
    iVar9 = FUN_0c39d68c();
    puVar17 = unaff_r7 + 5;
    FUN_0c6b345e(iVar13,*(undefined2 *)(iVar9 + 4));
    FUN_0c6b33e0(*(undefined4 *)(unaff_r4 + 0x28),*puVar17,unaff_r7[6],unaff_r7[7]);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x28);
    *unaff_r7 = uVar1 & 0xff;
    FUN_0c6b3444(uVar3,uVar1 & 0xff);
    FUN_0c67ddfc(unaff_r7[3]);
    FUN_0c67ddfc((float)uVar12);
    FUN_0c130d20(6,0x2cb7cb38,_FUN_0c3c91d4,unaff_r8);
    iVar13 = FUN_0c39d68c();
    if (((*(short *)(iVar13 + 4) == 1) || (iVar13 = FUN_0c39d68c(), *(short *)(iVar13 + 4) == 0xd0))
       && (iVar13 = FUN_0c39d68c(), *(char *)(iVar13 + 6) != '\x02')) {
      iVar13 = FUN_0c6b4214();
      *(int *)(unaff_r4 + 0x30) = iVar13;
      cVar10 = cRam2010a141;
      if (iVar13 == 0) {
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
      FUN_0c6b4300(iVar13,*puVar16,unaff_r7[9],unaff_r7[10]);
      FUN_0c6b44c0(*(undefined4 *)(unaff_r4 + 0x30),*(undefined1 *)(unaff_r4 + 0x260),
                   *(undefined4 *)(unaff_r4 + 0x268),*(undefined4 *)(unaff_r4 + 0x26c));
      uVar3 = FUN_0c6b406c();
      FUN_0c130d20(6,0x2cb7cb78,_FUN_0c3c91d4,uVar3);
    }
    iVar13 = FUN_0c39d68c();
    *(undefined2 *)(unaff_r7 + 8) = *(undefined2 *)(iVar13 + 4);
    FUN_0c3c89b4(unaff_r4,puVar17,puVar16);
    iVar13 = FUN_0c39d68c();
    *(undefined2 *)(unaff_r7 + 8) = *(undefined2 *)(iVar13 + 4);
    FUN_0c67e758(unaff_r7[2],unaff_r7[1],0xe10,0);
    FUN_0c3c8ac8(unaff_r4,puVar17,puVar16,*unaff_r7);
  }
  return;
}


