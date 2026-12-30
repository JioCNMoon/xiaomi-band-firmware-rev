// FUN_0c61a06c @ 0xc61a06c  (thumb)

uint FUN_0c61a06c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int aiStack_30 [3];
  
  iVar17 = *(int *)(param_1 + 0x30);
  iVar11 = *(int *)(param_1 + 0x44);
  uVar2 = FUN_0c60d98c(iVar17);
  aiStack_30[1] = *(int *)(iVar11 + 0x1c);
  iVar3 = FUN_0c618770(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(iVar11 + 0x18),aiStack_30[1],
                       iVar11 + 0x20,0x10,0x7fff,0x2cc051e4);
  *(int *)(iVar11 + 0x18) = iVar3;
  iVar6 = aiStack_30[1] * 0x10;
  *(undefined4 *)(iVar3 + iVar6) = param_2;
  *(undefined4 *)(*(int *)(iVar11 + 0x18) + iVar6 + 8) = param_3;
  *(undefined1 *)(*(int *)(iVar11 + 0x18) + iVar6 + 0xc) =
       *(undefined1 *)(*(int *)(param_1 + 0x30) + 0x32);
  *(undefined1 *)(*(int *)(iVar11 + 0x18) + iVar6 + 0xd) = 0;
  *(undefined4 *)(*(int *)(iVar11 + 0x18) + iVar6 + 4) = uVar2;
  *(int *)(iVar11 + 0x1c) = aiStack_30[1] + 1;
  if (param_4 != 0) {
    *(undefined1 *)(*(int *)(iVar11 + 0x18) + iVar6 + 0xc) =
         *(undefined1 *)(*(int *)(iVar17 + 0xc) + 0xc);
  }
  iVar19 = *(int *)(param_1 + 0x44);
  iVar3 = *(int *)(iVar19 + 0x10);
  iVar12 = *(int *)(*(int *)(*(int *)(param_1 + 0x30) + 0xc) + 8);
  piVar15 = (int *)(*(int *)(iVar11 + 0x18) + iVar6);
  if (iVar12 < iVar3) {
    aiStack_30[1] = 0;
    do {
      while( true ) {
        iVar6 = iVar12 * 0x10;
        if (*(int *)(*(int *)(iVar19 + 0xc) + iVar6) != *piVar15) break;
        iVar16 = *(int *)(param_1 + 0x44);
        aiStack_30[1] =
             aiStack_30[1] | (uint)*(byte *)(*(int *)(iVar19 + 0xc) + iVar12 * 0x10 + 0xd);
        iVar11 = *(int *)(iVar16 + 0xc) + iVar6;
        iVar3 = *(int *)(param_1 + 0x30);
        if ((uint)*(byte *)(iVar11 + 0xc) < (uint)*(byte *)(piVar15 + 3)) {
          iVar3 = *(int *)(**(int **)(*(int *)(iVar3 + 8) + 0x44) +
                           ((uint)*(byte *)(iVar11 + 0xc) + *(int *)(iVar3 + 0x28)) * 0x18 + 0x10);
          iVar17 = iVar3 + 0x10;
          uVar2 = FUN_0c619a44(*(undefined4 *)(param_1 + 0x34),0x2cc051f4,
                               *(int *)(*(int *)(iVar16 + 0xc) + iVar6) + 0x10,
                               *(undefined4 *)(iVar11 + 8),iVar17);
          piVar15 = (int *)FUN_0c60d6a4(param_1,uVar2);
          *(int *)(&stack0xffffffe0 + iVar3) = iVar17;
          *(int *)((int)aiStack_30 + iVar16) = iVar17;
          iVar3 = piVar15[2];
          piVar14 = (int *)piVar15[3];
          uVar5 = (uint)*(byte *)(piVar14 + 3);
          goto LAB_0c61a24a;
        }
        FUN_0c60d9a0(iVar3,*(undefined4 *)(iVar11 + 4),piVar15[1]);
        iVar11 = *(int *)(iVar16 + 0x10) + -1;
        iVar3 = iVar12;
        if (iVar12 < iVar11) {
          do {
            iVar6 = iVar6 + 0x10;
            puVar13 = (undefined4 *)(*(int *)(iVar16 + 0xc) + iVar3 * 0x10);
            puVar7 = (undefined4 *)(*(int *)(iVar16 + 0xc) + iVar6);
            uVar2 = puVar7[1];
            uVar4 = puVar7[2];
            uVar8 = puVar7[3];
            *puVar13 = *puVar7;
            puVar13[1] = uVar2;
            puVar13[2] = uVar4;
            puVar13[3] = uVar8;
            iVar3 = iVar3 + 1;
            iVar11 = *(int *)(iVar16 + 0x10) + -1;
          } while (iVar3 < iVar11);
        }
        *(int *)(iVar16 + 0x10) = iVar11;
        iVar3 = *(int *)(iVar19 + 0x10);
        if (iVar3 <= iVar12) goto LAB_0c61a188;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar3);
LAB_0c61a188:
    if (aiStack_30[1] != 0) {
      uVar5 = (uint)*(byte *)(iVar17 + 0x32);
      do {
        uVar5 = uVar5 - 1;
        if (uVar5 == 0xffffffff) {
          iVar3 = 0;
          goto LAB_0c61a1c2;
        }
        iVar3 = **(int **)(*(int *)(iVar17 + 8) + 0x44) + (*(int *)(iVar17 + 0x28) + uVar5) * 0x18;
      } while (*(char *)(iVar3 + 9) == '\x03');
      iVar3 = *(byte *)(iVar3 + 10) + 1;
LAB_0c61a1c2:
      FUN_0c60db1c(iVar17,0x36,iVar3,0,0,0);
      return 1;
    }
  }
  return 0;
  while (iVar6 = **(int **)(iVar3 + 0x44) + (piVar15[10] + uVar5) * 0x18,
        *(char *)(iVar6 + 9) == '\x03') {
LAB_0c61a24a:
    uVar5 = uVar5 - 1;
    if (uVar5 == 0xffffffff) {
      uVar5 = 0;
      cVar1 = *(char *)((int)piVar14 + 0xe);
      uVar18 = 0;
      goto joined_r0x0c61a258;
    }
  }
  cVar1 = *(char *)((int)piVar14 + 0xe);
  uVar18 = *(byte *)(iVar6 + 10) + 1;
  uVar5 = uVar18 & 0xff;
joined_r0x0c61a258:
  if (cVar1 != '\0') {
    uVar2 = FUN_0c61d670(*(undefined4 *)(iVar3 + 0x34),0x2cb2d668,5);
    iVar6 = FUN_0c61a06c(iVar3,uVar2,0);
    if (iVar6 != 0) {
      iVar6 = *piVar14;
      goto LAB_0c61a268;
    }
  }
  iVar6 = *piVar14;
  if ((iVar6 != 0) && (*(char *)((int)piVar14 + 0xd) != '\0')) goto LAB_0c61a3f0;
LAB_0c61a268:
  do {
    piVar15[3] = iVar6;
    uVar18 = (uint)*(byte *)(piVar14 + 3);
    *(uint *)(*(int *)(piVar15[2] + 0x44) + 4) =
         *(int *)(*(int *)(piVar15[2] + 0x44) + 4) - (*(byte *)((int)piVar15 + 0x32) - uVar18);
LAB_0c61a27c:
    uVar9 = (uint)*(byte *)((int)piVar15 + 0x32);
LAB_0c61a280:
    if (uVar18 < uVar9) {
      uVar10 = uVar9 - 1;
      uVar9 = uVar10 & 0xff;
      *(char *)((int)piVar15 + 0x32) = (char)uVar10;
      iVar6 = **(int **)(piVar15[2] + 0x44) + (piVar15[10] + uVar9) * 0x18;
      if ((*(char *)(iVar6 + 9) == '\x03') ||
         (iVar6 = *(int *)(*piVar15 + 0x48) + *(short *)(iVar6 + 0xc) * 0xc, iVar6 == 0))
      goto LAB_0c61a280;
      *(int *)(iVar6 + 8) = piVar15[4];
      goto LAB_0c61a27c;
    }
    *(char *)(piVar15 + 0xd) = (char)uVar5;
    *(int *)(*(int *)(iVar3 + 0x44) + 0x1c) = piVar14[1];
    if (*piVar14 != 0) {
      iVar3 = piVar14[2];
      iVar6 = *(int *)(piVar15[2] + 0x44);
      if (*(int *)(iVar6 + 0x10) <= iVar3) {
        return uVar18;
      }
      break;
    }
    iVar6 = piVar14[2];
    if (*(int *)(*(int *)(iVar3 + 0x44) + 0x10) <= iVar6) {
      return uVar18;
    }
    piVar14 = *(int **)(*(int *)(iVar3 + 0x44) + 0xc);
    uVar5 = iVar6 * 0x10;
    uVar18 = piVar14[iVar6 * 4];
    uVar9 = FUN_0c61d670(*(undefined4 *)(iVar3 + 0x34),0x2cb2d668,5);
    piVar15 = piVar14 + iVar6 * 4;
    if (uVar18 == uVar9) {
      uVar2 = FUN_0c619a44(*(undefined4 *)(iVar3 + 0x34),0x2cc0522c,piVar15[2]);
    }
    else {
      uVar2 = FUN_0c619a44(*(undefined4 *)(iVar3 + 0x34),0x2cc0524c,piVar14[iVar6 * 4] + 0x10,
                           piVar15[2]);
    }
    FUN_0c60d6a4(iVar3,uVar2);
LAB_0c61a3f0:
    FUN_0c60db1c(piVar15,0x36,uVar18,0,0,0);
    iVar6 = *piVar14;
  } while( true );
LAB_0c61a2dc:
  uVar5 = *(int *)(iVar6 + 0xc) + iVar3 * 0x10;
  uVar18 = (uint)*(byte *)(uVar5 + 0xc);
  do {
    uVar18 = uVar18 - 1;
    if (uVar18 == 0xffffffff) {
      uVar18 = 0;
      goto LAB_0c61a30c;
    }
    iVar11 = **(int **)(piVar15[2] + 0x44) + (piVar15[10] + uVar18) * 0x18;
  } while (*(char *)(iVar11 + 9) == '\x03');
  uVar18 = *(byte *)(iVar11 + 10) + 1;
LAB_0c61a30c:
  uVar9 = (uint)*(byte *)(piVar14 + 3);
  do {
    uVar9 = uVar9 - 1;
    if (uVar9 == 0xffffffff) {
      uVar9 = 0;
      goto LAB_0c61a336;
    }
    iVar11 = **(int **)(piVar15[2] + 0x44) + (piVar15[10] + uVar9) * 0x18;
  } while (*(char *)(iVar11 + 9) == '\x03');
  uVar9 = *(byte *)(iVar11 + 10) + 1;
LAB_0c61a336:
  if (uVar9 < uVar18) {
    iVar3 = iVar3 + 1;
    *(byte *)(uVar5 + 0xd) = *(byte *)(uVar5 + 0xd) | *(byte *)((int)piVar14 + 0xd);
    *(char *)(uVar5 + 0xc) = (char)piVar14[3];
    if (*(int *)(iVar6 + 0x10) <= iVar3) {
      return uVar5;
    }
  }
  else {
    *(byte *)(uVar5 + 0xc) = *(byte *)(piVar14 + 3);
    iVar3 = iVar3 + 1;
    if (*(int *)(iVar6 + 0x10) <= iVar3) {
      return uVar5;
    }
  }
  goto LAB_0c61a2dc;
}


