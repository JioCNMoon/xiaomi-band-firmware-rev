// FUN_0c51696a @ 0xc51696a  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c51696a(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  char *pcVar12;
  uint uVar13;
  undefined4 unaff_r4;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 *unaff_r5;
  uint unaff_r6;
  undefined4 *unaff_r7;
  char *unaff_r8;
  undefined4 *puVar16;
  uint unaff_r9;
  undefined4 *puVar17;
  undefined4 *unaff_r10;
  code *unaff_r11;
  int iVar18;
  int in_lr;
  char in_ZR;
  
  while( true ) {
    *unaff_r10 = param_1;
    unaff_r10[1] = param_2;
    puVar5 = param_4;
    if (in_ZR != '\0') break;
LAB_0c51695a:
    unaff_r10 = puVar5 + unaff_r6 * 2;
    in_ZR = unaff_r6 == unaff_r9;
    param_1 = param_3[unaff_r6 * 2];
    param_2 = (param_3 + unaff_r6 * 2)[1];
    unaff_r6 = unaff_r6 + 1;
    param_4 = puVar5;
  }
  puVar5 = param_4 + in_lr * 2;
LAB_0c516974:
  *(undefined4 **)(unaff_r7[3] + 4) = puVar5;
  if (unaff_r5 != param_3) {
    puVar5 = (undefined4 *)(((int)unaff_r5 + (int)param_4) - (int)param_3);
    do {
      puVar16 = param_4 + -2;
      *puVar16 = param_3[-2];
      puVar10 = param_3 + -1;
      param_3 = param_3 + -2;
      param_4[-1] = *puVar10;
      param_4 = puVar16;
    } while (puVar16 != puVar5);
  }
  pcVar12 = unaff_r8;
  if ((unaff_r5 <= unaff_r7 + 4) && (unaff_r7 + 4 < *(undefined4 **)(unaff_r7[3] + 4))) {
    unaff_r4 = unaff_r7[7];
    pcVar12 = (char *)unaff_r7[6];
  }
  *unaff_r5 = pcVar12;
  unaff_r5[1] = unaff_r4;
LAB_0c5169a4:
  piVar6 = (int *)unaff_r7[0xe];
  if (piVar6 == unaff_r7 + 10) goto LAB_0c516a58;
LAB_0c5169ae:
  if (piVar6 != (int *)0x0) {
    if (*(code **)(*piVar6 + 0x14) == (code *)0xc513b1d) {
      FUN_0c9c1eac(piVar6,8);
    }
    else {
      (**(code **)(*piVar6 + 0x14))();
    }
  }
LAB_0c5169c2:
  do {
    iVar7 = func_0x0c5975d8(unaff_r8);
    unaff_r8 = unaff_r8 + iVar7 + 1;
    if (*unaff_r8 == '\0') {
      return;
    }
    uVar2 = func_0x0c5975d8(unaff_r8);
    if (uVar2 < 0xb) {
      *(char *)(unaff_r7 + 10) = (char)(uVar2 << 1);
      iVar7 = (int)unaff_r7 + 0x29;
      if (uVar2 != 0) goto LAB_0c516a24;
    }
    else {
      uVar15 = uVar2 + 0x10 & 0xfffffff0;
      iVar7 = FUN_0c9c1e5c(uVar15);
      unaff_r7[10] = uVar15 | 1;
      unaff_r7[0xb] = uVar2;
      unaff_r7[0xc] = iVar7;
LAB_0c516a24:
      iVar7 = func_0x0c595e30(iVar7,unaff_r8,uVar2);
    }
    uVar3 = unaff_r7[2];
    *(undefined1 *)(iVar7 + uVar2) = 0;
    iVar7 = FUN_0c5157d4(uVar3,unaff_r7 + 10);
    if ((int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f) < 0) {
      FUN_0c9c1eac(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
    }
  } while (iVar7 == 0);
  unaff_r7[4] = unaff_r8;
  unaff_r7[5] = iVar7;
  iVar18 = *(int *)unaff_r7[3];
  puVar5 = (undefined4 *)((int *)unaff_r7[3])[1];
  unaff_r7[10] = 0x2cdba284;
  piVar6 = unaff_r7 + 10;
  unaff_r7[0xe] = piVar6;
  uVar2 = (int)puVar5 - iVar18 >> 3;
  uVar1 = *(ushort *)(iVar7 + 8);
  if (uVar2 != 0) {
    *unaff_r7 = unaff_r8;
    unaff_r7[1] = iVar7;
    uVar15 = 0;
    do {
      uVar13 = uVar15 + uVar2 >> 1;
      puVar5 = (undefined4 *)(iVar18 + uVar13 * 8);
      uVar3 = puVar5[1];
      unaff_r7[8] = *puVar5;
      unaff_r7[9] = uVar3;
      if (piVar6 == (int *)0x0) goto LAB_0c516c94;
      if (*(code **)(*piVar6 + 0x18) == unaff_r11) {
        uVar4 = (uint)*(ushort *)(unaff_r7[9] + 8);
      }
      else {
        uVar4 = (**(code **)(*piVar6 + 0x18))(piVar6,unaff_r7 + 8);
        iVar18 = *(int *)unaff_r7[3];
      }
      if (uVar4 < uVar1) {
        uVar15 = uVar13 + 1;
        if (uVar2 <= uVar15) goto LAB_0c516910;
      }
      else {
        puVar5 = (undefined4 *)(iVar18 + uVar13 * 8);
        piVar6 = (int *)unaff_r7[0xe];
        uVar3 = puVar5[1];
        unaff_r7[6] = *puVar5;
        unaff_r7[7] = uVar3;
        if (piVar6 == (int *)0x0) goto LAB_0c516c94;
        if (*(code **)(*piVar6 + 0x18) == unaff_r11) {
          uVar2 = (uint)*(ushort *)(unaff_r7[7] + 8);
        }
        else {
          uVar2 = (**(code **)(*piVar6 + 0x18))(piVar6,unaff_r7 + 6);
          iVar18 = *(int *)unaff_r7[3];
        }
        if ((uVar2 <= uVar1) || (uVar2 = uVar13, uVar13 <= uVar15)) goto LAB_0c516910;
      }
      piVar6 = (int *)unaff_r7[0xe];
    } while( true );
  }
  puVar10 = *(undefined4 **)(unaff_r7[3] + 8);
  if (puVar5 == puVar10) {
    uVar2 = 1;
    iVar7 = 0;
    goto LAB_0c516b4e;
  }
  goto LAB_0c516a38;
LAB_0c516910:
  unaff_r8 = (char *)*unaff_r7;
  unaff_r4 = unaff_r7[1];
  puVar5 = *(undefined4 **)(unaff_r7[3] + 4);
  puVar10 = *(undefined4 **)(unaff_r7[3] + 8);
  iVar7 = (int)puVar5 - iVar18;
  uVar2 = iVar7 >> 3;
  if (uVar2 <= uVar15) {
    if (puVar5 != puVar10) {
LAB_0c516a38:
      if (puVar5 != (undefined4 *)0x0) {
        uVar3 = unaff_r7[5];
        *puVar5 = unaff_r7[4];
        puVar5[1] = uVar3;
      }
      piVar6 = (int *)unaff_r7[0xe];
      *(undefined4 **)(unaff_r7[3] + 4) = puVar5 + 2;
      if (piVar6 == unaff_r7 + 10) {
LAB_0c516a58:
        if (*(code **)(unaff_r7[10] + 0x10) != (code *)0xc513b11) {
          (**(code **)(unaff_r7[10] + 0x10))(unaff_r7 + 10);
        }
        goto LAB_0c5169c2;
      }
      goto LAB_0c5169ae;
    }
    uVar2 = uVar2 + 1;
    if (0x1fffffff < uVar2) {
LAB_0c516c94:
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
LAB_0c516b4e:
    if ((uint)((int)puVar10 - iVar18) < 0x7ffffff1) {
      uVar15 = ((int)puVar10 - iVar18 >> 3) << 1;
      if (uVar15 < uVar2) {
        uVar15 = uVar2;
      }
      iVar18 = uVar15 << 3;
    }
    else {
      iVar18 = -8;
    }
    iVar8 = FUN_0c9c1e5c(iVar18);
    puVar5 = (undefined4 *)(iVar8 + iVar7);
    if (puVar5 != (undefined4 *)0x0) {
      uVar3 = unaff_r7[5];
      *puVar5 = unaff_r7[4];
      puVar5[1] = uVar3;
    }
    puVar9 = puVar5 + 2;
    puVar17 = *(undefined4 **)unaff_r7[3];
    puVar14 = (undefined4 *)((undefined4 *)unaff_r7[3])[1];
    puVar10 = puVar5;
    puVar16 = puVar14;
    if (puVar14 != puVar17) {
      do {
        puVar11 = puVar16 + -2;
        uVar3 = puVar16[-1];
        puVar10[-2] = *puVar11;
        puVar10[-1] = uVar3;
        puVar10 = puVar10 + -2;
        puVar16 = puVar11;
      } while (puVar11 != puVar17);
      puVar5 = (undefined4 *)((int)puVar5 + ~((int)puVar14 + (-8 - (int)puVar17) & 0xfffffff8U ^ 7))
      ;
    }
    puVar10 = (undefined4 *)unaff_r7[3];
    iVar7 = puVar10[2];
    *puVar10 = puVar5;
    puVar10[1] = puVar9;
    puVar10[2] = iVar8 + iVar18;
    if (puVar17 != (undefined4 *)0x0) {
      FUN_0c9c1eac(puVar17,iVar7 - (int)puVar17);
    }
    goto LAB_0c5169a4;
  }
  puVar16 = (undefined4 *)(uVar15 * 8);
  unaff_r5 = (undefined4 *)(iVar18 + uVar15 * 8);
  if (puVar5 < puVar10) {
    if (puVar5 != unaff_r5) {
      param_3 = puVar5 + -2;
      param_4 = puVar5;
      if (puVar5 < (undefined4 *)0x8) goto LAB_0c516974;
      unaff_r6 = 0;
      unaff_r9 = (uint)((int)puVar5 + (-1 - (int)param_3)) >> 3;
      in_lr = unaff_r9 + 1;
      goto LAB_0c51695a;
    }
    if (puVar5 != (undefined4 *)0x0) {
      uVar3 = unaff_r7[5];
      *puVar5 = unaff_r7[4];
      puVar5[1] = uVar3;
    }
    *(undefined4 **)(unaff_r7[3] + 4) = puVar5 + 2;
    goto LAB_0c5169a4;
  }
  if (0x1fffffff < uVar2 + 1) goto LAB_0c516c94;
  uVar13 = (int)puVar10 - iVar18 >> 3;
  if ((uint)((int)puVar10 - iVar18) < 0x7ffffff1) {
    if (uVar13 * 2 < uVar2 + 1) {
      iVar7 = iVar7 + 8;
      goto LAB_0c516bd4;
    }
    if ((uVar13 & 0x7fffffff) != 0) {
      iVar7 = uVar13 << 4;
      goto LAB_0c516bd4;
    }
    if (puVar16 != (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
      puVar10 = puVar16;
      goto LAB_0c516aa0;
    }
    puVar10 = (undefined4 *)FUN_0c9c1e5c(8);
    puVar5 = puVar10 + 2;
LAB_0c516be8:
    if (puVar10 == (undefined4 *)0x0) {
      puVar16 = (undefined4 *)0x8;
      goto LAB_0c516ab0;
    }
  }
  else {
    iVar7 = -8;
LAB_0c516bd4:
    puVar17 = (undefined4 *)FUN_0c9c1e5c(iVar7);
    puVar10 = puVar17 + uVar15 * 2;
    puVar5 = (undefined4 *)((int)puVar17 + iVar7);
    if (puVar10 != puVar5) goto LAB_0c516be8;
    if (puVar10 <= puVar17) {
      iVar18 = iVar7 >> 3;
      if (0x1fffffff < (uint)(iVar18 << 1)) goto LAB_0c516c94;
      iVar8 = FUN_0c9c1e5c(iVar18 * 0x10);
      puVar10 = (undefined4 *)(iVar8 + ((uint)(iVar18 << 1) >> 2) * 8);
      unaff_r7[1] = iVar8 + iVar18 * 0x10;
      FUN_0c9c1eac(puVar17,iVar7);
      puVar5 = (undefined4 *)unaff_r7[1];
      goto LAB_0c516be8;
    }
    puVar10 = puVar10 + (((int)puVar16 >> 3) + 1 >> 1) * -2;
  }
LAB_0c516aa0:
  uVar3 = unaff_r7[5];
  *puVar10 = unaff_r7[4];
  puVar10[1] = uVar3;
  puVar16 = puVar10 + 2;
LAB_0c516ab0:
  puVar17 = *(undefined4 **)unaff_r7[3];
  if (unaff_r5 != puVar17) {
    puVar14 = puVar10;
    puVar9 = unaff_r5;
    do {
      puVar11 = puVar14 + -2;
      uVar3 = puVar9[-1];
      *puVar11 = puVar9[-2];
      puVar14[-1] = uVar3;
      puVar14 = puVar11;
      puVar9 = puVar9 + -2;
    } while (puVar11 != (undefined4 *)(((int)puVar17 - (int)unaff_r5) + (int)puVar10));
    puVar10 = (undefined4 *)
              ((int)puVar10 + ~((int)unaff_r5 + (-8 - (int)puVar17) & 0xfffffff8U ^ 7));
  }
  puVar14 = *(undefined4 **)(unaff_r7[3] + 4);
  if (unaff_r5 != puVar14) {
    iVar7 = 0;
    do {
      puVar11 = (undefined4 *)((int)puVar16 + iVar7);
      puVar9 = (undefined4 *)((int)unaff_r5 + iVar7);
      iVar7 = iVar7 + 8;
      uVar3 = puVar9[1];
      *puVar11 = *puVar9;
      puVar11[1] = uVar3;
    } while (iVar7 != (int)puVar14 - (int)unaff_r5);
    puVar16 = (undefined4 *)((int)puVar16 + iVar7);
  }
  puVar14 = (undefined4 *)unaff_r7[3];
  iVar7 = puVar14[2];
  *puVar14 = puVar10;
  puVar14[1] = puVar16;
  puVar14[2] = puVar5;
  if (puVar17 != (undefined4 *)0x0) {
    FUN_0c9c1eac(puVar17,iVar7 - (int)puVar17);
  }
  goto LAB_0c5169a4;
}


