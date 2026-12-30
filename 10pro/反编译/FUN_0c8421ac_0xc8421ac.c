// FUN_0c8421ac @ 0xc8421ac  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c8421ac(void)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 in_r3;
  int iVar10;
  undefined4 *puVar11;
  char *pcVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 *puVar16;
  int *piVar17;
  undefined4 *unaff_r7;
  char *unaff_r8;
  undefined4 *puVar18;
  undefined4 *puVar19;
  int iVar20;
  bool bVar21;
  
  unaff_r7[2] = in_r3;
LAB_0c8421b2:
  uVar2 = func_0x0c4c85b0(unaff_r8);
  if (uVar2 < 0xb) {
    *(char *)(unaff_r7 + 10) = (char)(uVar2 << 1);
    iVar10 = (int)unaff_r7 + 0x29;
    if (uVar2 != 0) goto LAB_0c842398;
  }
  else {
    uVar15 = uVar2 + 0x10 & 0xfffffff0;
    iVar10 = FUN_0c689664(uVar15);
    unaff_r7[10] = uVar15 | 1;
    unaff_r7[0xb] = uVar2;
    unaff_r7[0xc] = iVar10;
LAB_0c842398:
    iVar10 = func_0x0c4c8db0(iVar10,unaff_r8,uVar2);
  }
  uVar3 = unaff_r7[2];
  *(undefined1 *)(iVar10 + uVar2) = 0;
  iVar10 = FUN_0c841150(uVar3,unaff_r7 + 10);
  if ((int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
  }
  if (iVar10 != 0) {
    unaff_r7[4] = unaff_r8;
    unaff_r7[5] = iVar10;
    iVar20 = *(int *)unaff_r7[3];
    puVar11 = (undefined4 *)((int *)unaff_r7[3])[1];
    unaff_r7[10] = 0x2cda91a8;
    piVar17 = unaff_r7 + 10;
    unaff_r7[0xe] = piVar17;
    uVar2 = (int)puVar11 - iVar20 >> 3;
    uVar1 = *(ushort *)(iVar10 + 8);
    if (uVar2 != 0) {
      *unaff_r7 = unaff_r8;
      unaff_r7[1] = iVar10;
      uVar15 = 0;
      do {
        uVar13 = uVar15 + uVar2 >> 1;
        puVar11 = (undefined4 *)(iVar20 + uVar13 * 8);
        uVar3 = puVar11[1];
        unaff_r7[8] = *puVar11;
        unaff_r7[9] = uVar3;
        if (piVar17 == (int *)0x0) goto FUN_0c842608;
        if (*(code **)(*piVar17 + 0x18) == (code *)&UNK_0c8ff521) {
          uVar4 = (uint)*(ushort *)(unaff_r7[9] + 8);
        }
        else {
          uVar4 = (**(code **)(*piVar17 + 0x18))(piVar17,unaff_r7 + 8);
          iVar20 = *(int *)unaff_r7[3];
        }
        if (uVar4 < uVar1) {
          uVar15 = uVar13 + 1;
          if (uVar2 <= uVar15) goto LAB_0c842284;
        }
        else {
          puVar11 = (undefined4 *)(iVar20 + uVar13 * 8);
          piVar17 = (int *)unaff_r7[0xe];
          uVar3 = puVar11[1];
          unaff_r7[6] = *puVar11;
          unaff_r7[7] = uVar3;
          if (piVar17 == (int *)0x0) goto FUN_0c842608;
          if (*(code **)(*piVar17 + 0x18) == (code *)&UNK_0c8ff521) {
            uVar2 = (uint)*(ushort *)(unaff_r7[7] + 8);
          }
          else {
            uVar2 = (**(code **)(*piVar17 + 0x18))(piVar17,unaff_r7 + 6);
            iVar20 = *(int *)unaff_r7[3];
          }
          if ((uVar2 <= uVar1) || (uVar2 = uVar13, uVar13 <= uVar15)) goto LAB_0c842284;
        }
        piVar17 = (int *)unaff_r7[0xe];
      } while( true );
    }
    puVar8 = *(undefined4 **)(unaff_r7[3] + 8);
    if (puVar11 == puVar8) {
      uVar2 = 1;
      iVar10 = 0;
      goto LAB_0c8424c2;
    }
    goto LAB_0c8423ac;
  }
  goto LAB_0c842336;
LAB_0c842284:
  unaff_r8 = (char *)*unaff_r7;
  uVar3 = unaff_r7[1];
  puVar11 = *(undefined4 **)(unaff_r7[3] + 4);
  puVar8 = *(undefined4 **)(unaff_r7[3] + 8);
  iVar10 = (int)puVar11 - iVar20;
  uVar2 = iVar10 >> 3;
  if (uVar15 < uVar2) {
    puVar18 = (undefined4 *)(uVar15 * 8);
    puVar16 = (undefined4 *)(iVar20 + uVar15 * 8);
    if (puVar11 < puVar8) {
      if (puVar11 == puVar16) {
        if (puVar11 != (undefined4 *)0x0) {
          uVar3 = unaff_r7[5];
          *puVar11 = unaff_r7[4];
          puVar11[1] = uVar3;
        }
        *(undefined4 **)(unaff_r7[3] + 4) = puVar11 + 2;
      }
      else {
        puVar18 = puVar11 + -2;
        puVar8 = puVar11;
        if ((undefined4 *)0x7 < puVar11) {
          uVar2 = 0;
          uVar15 = (uint)((int)puVar11 + (-1 - (int)puVar18)) >> 3;
          do {
            iVar10 = uVar2 * 2;
            iVar20 = uVar2 * 2;
            bVar21 = uVar2 != uVar15;
            uVar6 = (puVar18 + iVar20)[1];
            uVar2 = uVar2 + 1;
            puVar11[iVar10] = puVar18[iVar20];
            (puVar11 + iVar10)[1] = uVar6;
          } while (bVar21);
          puVar8 = puVar11 + (uVar15 + 1) * 2;
        }
        *(undefined4 **)(unaff_r7[3] + 4) = puVar8;
        if (puVar16 != puVar18) {
          puVar8 = (undefined4 *)(((int)puVar16 + (int)puVar11) - (int)puVar18);
          do {
            puVar14 = puVar11 + -2;
            *puVar14 = puVar18[-2];
            puVar19 = puVar18 + -1;
            puVar18 = puVar18 + -2;
            puVar11[-1] = *puVar19;
            puVar11 = puVar14;
          } while (puVar14 != puVar8);
        }
        pcVar12 = unaff_r8;
        if ((puVar16 <= unaff_r7 + 4) && (unaff_r7 + 4 < *(undefined4 **)(unaff_r7[3] + 4))) {
          uVar3 = unaff_r7[7];
          pcVar12 = (char *)unaff_r7[6];
        }
        *puVar16 = pcVar12;
        puVar16[1] = uVar3;
      }
    }
    else {
      if (0x1fffffff < uVar2 + 1) goto FUN_0c842608;
      uVar13 = (int)puVar8 - iVar20 >> 3;
      if ((uint)((int)puVar8 - iVar20) < 0x7ffffff1) {
        if (uVar13 * 2 < uVar2 + 1) {
          iVar10 = iVar10 + 8;
          goto LAB_0c842548;
        }
        if ((uVar13 & 0x7fffffff) != 0) {
          iVar10 = uVar13 << 4;
          goto LAB_0c842548;
        }
        if (puVar18 != (undefined4 *)0x0) {
          puVar11 = (undefined4 *)0x0;
          puVar8 = puVar18;
          goto LAB_0c842414;
        }
        puVar8 = (undefined4 *)FUN_0c689664(8);
        puVar11 = puVar8 + 2;
LAB_0c84255c:
        if (puVar8 != (undefined4 *)0x0) goto LAB_0c842414;
        puVar18 = (undefined4 *)0x8;
      }
      else {
        iVar10 = -8;
LAB_0c842548:
        puVar19 = (undefined4 *)FUN_0c689664(iVar10);
        puVar8 = puVar19 + uVar15 * 2;
        puVar11 = (undefined4 *)((int)puVar19 + iVar10);
        if (puVar8 != puVar11) goto LAB_0c84255c;
        if (puVar8 <= puVar19) {
          iVar20 = iVar10 >> 3;
          if (0x1fffffff < (uint)(iVar20 << 1)) {
FUN_0c842608:
            heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          iVar5 = FUN_0c689664(iVar20 * 0x10);
          puVar8 = (undefined4 *)(iVar5 + ((uint)(iVar20 << 1) >> 2) * 8);
          unaff_r7[1] = iVar5 + iVar20 * 0x10;
          FUN_0c688864(puVar19,iVar10);
          puVar11 = (undefined4 *)unaff_r7[1];
          goto LAB_0c84255c;
        }
        puVar8 = puVar8 + (((int)puVar18 >> 3) + 1 >> 1) * -2;
LAB_0c842414:
        uVar3 = unaff_r7[5];
        *puVar8 = unaff_r7[4];
        puVar8[1] = uVar3;
        puVar18 = puVar8 + 2;
      }
      puVar19 = *(undefined4 **)unaff_r7[3];
      if (puVar16 != puVar19) {
        puVar14 = puVar8;
        puVar7 = puVar16;
        do {
          puVar9 = puVar14 + -2;
          uVar3 = puVar7[-1];
          *puVar9 = puVar7[-2];
          puVar14[-1] = uVar3;
          puVar14 = puVar9;
          puVar7 = puVar7 + -2;
        } while (puVar9 != (undefined4 *)(((int)puVar19 - (int)puVar16) + (int)puVar8));
        puVar8 = (undefined4 *)
                 ((int)puVar8 + ~((int)puVar16 + (-8 - (int)puVar19) & 0xfffffff8U ^ 7));
      }
      puVar14 = *(undefined4 **)(unaff_r7[3] + 4);
      if (puVar16 != puVar14) {
        iVar10 = 0;
        do {
          puVar9 = (undefined4 *)((int)puVar18 + iVar10);
          puVar7 = (undefined4 *)((int)puVar16 + iVar10);
          iVar10 = iVar10 + 8;
          uVar3 = puVar7[1];
          *puVar9 = *puVar7;
          puVar9[1] = uVar3;
        } while (iVar10 != (int)puVar14 - (int)puVar16);
        puVar18 = (undefined4 *)((int)puVar18 + iVar10);
      }
      puVar16 = (undefined4 *)unaff_r7[3];
      iVar10 = puVar16[2];
      *puVar16 = puVar8;
      puVar16[1] = puVar18;
      puVar16[2] = puVar11;
      if (puVar19 != (undefined4 *)0x0) {
        FUN_0c688864(puVar19,iVar10 - (int)puVar19);
      }
    }
LAB_0c842318:
    piVar17 = (int *)unaff_r7[0xe];
    if (piVar17 == unaff_r7 + 10) {
LAB_0c8423cc:
      if (*(code **)(unaff_r7[10] + 0x10) != (code *)&UNK_0c8ff509) {
        (**(code **)(unaff_r7[10] + 0x10))(unaff_r7 + 10);
      }
      goto LAB_0c842336;
    }
  }
  else {
    if (puVar11 == puVar8) {
      uVar2 = uVar2 + 1;
      if (0x1fffffff < uVar2) goto FUN_0c842608;
LAB_0c8424c2:
      if ((uint)((int)puVar8 - iVar20) < 0x7ffffff1) {
        uVar15 = ((int)puVar8 - iVar20 >> 3) << 1;
        if (uVar15 < uVar2) {
          uVar15 = uVar2;
        }
        iVar20 = uVar15 << 3;
      }
      else {
        iVar20 = -8;
      }
      iVar5 = FUN_0c689664(iVar20);
      puVar11 = (undefined4 *)(iVar5 + iVar10);
      if (puVar11 != (undefined4 *)0x0) {
        uVar3 = unaff_r7[5];
        *puVar11 = unaff_r7[4];
        puVar11[1] = uVar3;
      }
      puVar14 = puVar11 + 2;
      puVar18 = *(undefined4 **)unaff_r7[3];
      puVar19 = (undefined4 *)((undefined4 *)unaff_r7[3])[1];
      puVar8 = puVar11;
      puVar16 = puVar19;
      if (puVar19 != puVar18) {
        do {
          puVar7 = puVar16 + -2;
          uVar3 = puVar16[-1];
          puVar8[-2] = *puVar7;
          puVar8[-1] = uVar3;
          puVar8 = puVar8 + -2;
          puVar16 = puVar7;
        } while (puVar7 != puVar18);
        puVar11 = (undefined4 *)
                  ((int)puVar11 + ~((int)puVar19 + (-8 - (int)puVar18) & 0xfffffff8U ^ 7));
      }
      puVar8 = (undefined4 *)unaff_r7[3];
      iVar10 = puVar8[2];
      *puVar8 = puVar11;
      puVar8[1] = puVar14;
      puVar8[2] = iVar5 + iVar20;
      if (puVar18 != (undefined4 *)0x0) {
        FUN_0c688864(puVar18,iVar10 - (int)puVar18);
      }
      goto LAB_0c842318;
    }
LAB_0c8423ac:
    if (puVar11 != (undefined4 *)0x0) {
      uVar3 = unaff_r7[5];
      *puVar11 = unaff_r7[4];
      puVar11[1] = uVar3;
    }
    piVar17 = (int *)unaff_r7[0xe];
    *(undefined4 **)(unaff_r7[3] + 4) = puVar11 + 2;
    if (piVar17 == unaff_r7 + 10) goto LAB_0c8423cc;
  }
  if (piVar17 != (int *)0x0) {
    if (*(code **)(*piVar17 + 0x14) == (code *)&UNK_0c8ff515) {
      FUN_0c688864(piVar17,8);
    }
    else {
      (**(code **)(*piVar17 + 0x14))();
    }
  }
LAB_0c842336:
  iVar10 = func_0x0c4c85b0(unaff_r8);
  unaff_r8 = unaff_r8 + iVar10 + 1;
  if (*unaff_r8 == '\0') {
    return;
  }
  goto LAB_0c8421b2;
}


