// FUN_0c4ce12c @ 0xc4ce12c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4ce12c(int param_1)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int *unaff_r6;
  ushort *puVar14;
  int *unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  int *piVar15;
  undefined4 in_cr2;
  undefined8 uVar16;
  
  iVar3 = FUN_0c4d4674();
  if (iVar3 == 0) {
    param_1 = 0x1bf;
    uVar4 = 0x2cc1ff54;
    uVar10 = 0x2cc200e4;
  }
  else {
    if (*(int *)(iVar3 + 0x148) != 0) {
      piVar11 = *(int **)(param_1 + 0x60);
      if ((piVar11 != (int *)0x0) && (uVar12 = 0, *(short *)((int)piVar11 + 6) != 0)) {
        do {
          while( true ) {
            iVar5 = *piVar11;
            unaff_r9 = *(int **)(param_1 + 0x68);
            iVar3 = FUN_0c514db0(unaff_r9,*(ushort *)(iVar5 + uVar12 * 8) & 0xfff,0xb7);
            unaff_r6 = (int *)(uVar12 * 8);
            if ((iVar3 < 0) || (*unaff_r9 + iVar3 * 8 == 0)) break;
LAB_0c4ce15a:
            piVar11 = *(int **)(param_1 + 0x60);
            uVar12 = uVar12 + 1;
            if (*(ushort *)((int)piVar11 + 6) <= uVar12) goto LAB_0c4ce1d4;
          }
          unaff_r9 = *(int **)(param_1 + 0x90);
          if (((unaff_r9 != (int *)0x0) &&
              (iVar3 = FUN_0c514db0(unaff_r9,*(ushort *)(iVar5 + (int)unaff_r6) & 0xfff,0xb7),
              -1 < iVar3)) && (*unaff_r9 + iVar3 * 8 != 0)) goto LAB_0c4ce15a;
          (**(code **)(**(int **)(param_1 + 0x30) + 100))
                    (*(int **)(param_1 + 0x30),*(ushort *)(iVar5 + (int)unaff_r6) & 0xfff);
          piVar11 = *(int **)(param_1 + 0x60);
          uVar12 = uVar12 + 1;
        } while (uVar12 < *(ushort *)((int)piVar11 + 6));
      }
LAB_0c4ce1d4:
      piVar11 = *(int **)(param_1 + 0x68);
      if (*(short *)((int)piVar11 + 6) != 0) {
        puVar14 = (ushort *)*piVar11;
        if (puVar14 == (ushort *)0x0) {
          param_1 = 0x1d9;
          FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc2009c,0x1d9,0x2cc20188,0x2cc200b4,0x2cd054b0,0x2cc20174);
          FUN_0ca3dfe4(0x2cc1fb54,0x1d9,0);
          goto LAB_0c4ce384;
        }
        unaff_r6 = (int *)0x0;
        piVar15 = *(int **)(param_1 + 0x90);
        unaff_r9 = (int *)0x0;
        unaff_r10 = 0;
        uVar1 = *puVar14;
        piVar13 = (int *)0x0;
        goto joined_r0x0c4ce1fe;
      }
      unaff_r6 = (int *)0x0;
      unaff_r9 = (int *)0x0;
LAB_0c4ce2d2:
      iVar3 = *(int *)(param_1 + 0x6c);
      if (iVar3 != 0) {
        piVar15 = (int *)(iVar3 + 4);
        do {
          ExclusiveAccess(piVar15);
          bVar2 = (bool)hasExclusiveAccess(piVar15);
        } while (!bVar2);
        *piVar15 = *piVar15 + 1;
      }
      piVar15 = *(int **)(param_1 + 100);
      *(int **)(param_1 + 0x60) = piVar11;
      *(int *)(param_1 + 100) = iVar3;
      if ((piVar15 != (int *)0x0) && (iVar3 = piVar15[1], piVar15[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)(*piVar15 + 8))(piVar15);
        FUN_0c9c1c5c(piVar15);
      }
      if (unaff_r6 != (int *)0x0) {
        FUN_0c9c1e9c(unaff_r6,(int)unaff_r9 - (int)unaff_r6);
        return;
      }
      return;
    }
    param_1 = 0x1c1;
    uVar4 = 0x2cc1ec98;
    uVar10 = 0x2cc2012c;
  }
  piVar13 = (int *)0x0;
  unaff_r6 = (int *)0x2cc200b4;
  uVar12 = 0x2cc2009c;
  FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc2009c,param_1,uVar10,0x2cc200b4,0x2cd054b0,uVar4);
  uVar16 = FUN_0ca3dfe4(0x2cc1fb54,param_1,0);
LAB_0c4ce4ae:
  uVar6 = (uint)((ulonglong)uVar16 >> 0x20);
  if ((int)uVar16 != 0) {
    iVar3 = uVar12 << 3;
    goto LAB_0c4ce410;
  }
  iVar5 = 0;
  unaff_r9 = (int *)0x0;
  piVar11 = unaff_r6;
  do {
    piVar15 = (int *)(iVar5 + uVar6);
    if (piVar15 != (int *)0x0) {
      *(int *)(iVar5 + uVar6) = unaff_r11;
    }
    piVar9 = piVar15;
    piVar8 = piVar13;
    unaff_r6 = piVar15;
    if (piVar11 != piVar13) {
      do {
        piVar8 = piVar8 + -1;
        piVar9[-1] = *piVar8;
        piVar9 = piVar9 + -1;
      } while (piVar8 != piVar11);
      unaff_r6 = (int *)((int)piVar15 + ~((int)piVar13 + (-4 - (int)piVar11) & 0xfffffffcU ^ 3));
    }
    if (piVar11 != (int *)0x0) {
      FUN_0c9c1eac(piVar11);
    }
    piVar13 = piVar15 + 1;
LAB_0c4ce236:
    piVar11 = *(int **)(param_1 + 0x68);
    unaff_r10 = unaff_r10 + 1;
    piVar8 = piVar13;
    if (*(ushort *)((int)piVar11 + 6) <= unaff_r10) {
LAB_0c4ce282:
      piVar15 = unaff_r6;
      if (unaff_r6 != piVar8) {
        do {
          piVar11 = piVar15 + 1;
          puVar14 = (ushort *)*piVar15;
          if (puVar14[1] == 0xb7) {
            FUN_0c4cdf78(param_1,puVar14);
          }
          else {
            uVar4 = FUN_0c4ef964(*puVar14 & 0xfff);
            FUN_0ca4ef40(4,0,0x2cc201dc,0x2cc201d0,0x43b,uVar4,puVar14[1]);
          }
          piVar15 = piVar11;
        } while (piVar8 != piVar11);
        piVar11 = *(int **)(param_1 + 0x68);
      }
      goto LAB_0c4ce2d2;
    }
LAB_0c4ce242:
    piVar15 = *(int **)(param_1 + 0x90);
    puVar14 = (ushort *)(*piVar11 + unaff_r10 * 8);
    uVar1 = *puVar14;
    piVar13 = piVar8;
joined_r0x0c4ce1fe:
    if ((piVar15 == (int *)0x0) || (iVar3 = FUN_0c514db0(piVar15,uVar1 & 0xfff,0xb7), iVar3 < 0)) {
LAB_0c4ce256:
      if (((*puVar14 & 0xfff) == 0xae) || ((*puVar14 & 0xfff) == 8)) {
        if (puVar14[1] == 0xb7) {
          FUN_0c4cdf78(param_1,puVar14);
        }
        else {
          uVar4 = FUN_0c4ef964();
          FUN_0ca4ef40(4,0,0x2cc201dc,0x2cc201d0,0x43b,uVar4,puVar14[1]);
        }
        goto LAB_0c4ce236;
      }
      if (unaff_r9 != piVar13) {
        if (piVar13 == (int *)0x0) goto LAB_0c4ce384;
        piVar8 = piVar13 + 1;
        *piVar13 = (int)puVar14;
        piVar11 = *(int **)(param_1 + 0x68);
        unaff_r10 = unaff_r10 + 1;
        if (*(ushort *)((int)piVar11 + 6) <= unaff_r10) goto LAB_0c4ce282;
        goto LAB_0c4ce242;
      }
      uVar6 = (int)piVar13 - (int)unaff_r6;
      uVar12 = (int)uVar6 >> 2;
      uVar7 = uVar12 + 1;
      if (0x3fffffff < uVar7) {
LAB_0c4ce4dc:
        FUN_0ca47fd4();
        *(char *)((int)unaff_r6 + uVar7) = (char)(uVar7 << 7);
        coprocessor_storelong(0xc,in_cr2,uVar12 << 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (uVar6 < 0x7ffffff9) {
        if (uVar12 * 2 < uVar7) {
          iVar3 = uVar6 + 4;
          goto LAB_0c4ce460;
        }
        if ((uVar12 & 0x7fffffff) != 0) {
          iVar3 = uVar12 << 3;
          goto LAB_0c4ce460;
        }
        iVar5 = 0;
        unaff_r9 = (int *)0x0;
      }
      else {
        iVar3 = -4;
LAB_0c4ce460:
        iVar5 = FUN_0c9c1e5c(iVar3);
        unaff_r9 = (int *)(iVar3 + iVar5);
      }
      piVar11 = (int *)(iVar5 + uVar6);
      if (piVar11 != (int *)0x0) {
        *(ushort **)(iVar5 + uVar6) = puVar14;
      }
      piVar8 = piVar11;
      piVar15 = piVar13;
      if (unaff_r6 != piVar13) {
        do {
          piVar15 = piVar15 + -1;
          piVar8[-1] = *piVar15;
          piVar8 = piVar8 + -1;
        } while (piVar15 != unaff_r6);
        piVar8 = (int *)((int)piVar11 + ~((int)piVar13 + (-4 - (int)unaff_r6) & 0xfffffffcU ^ 3));
      }
      if (unaff_r6 != (int *)0x0) {
        FUN_0c9c1eac(unaff_r6);
      }
      piVar13 = piVar11 + 1;
      unaff_r6 = piVar8;
      goto LAB_0c4ce236;
    }
    unaff_r11 = *piVar15 + iVar3 * 8;
    if (unaff_r11 == 0) goto LAB_0c4ce256;
    if ((*puVar14 & 0xfff) != 9) goto LAB_0c4ce236;
    if (unaff_r9 != piVar13) {
      if (piVar13 != (int *)0x0) {
        *piVar13 = unaff_r11;
        piVar13 = piVar13 + 1;
        goto LAB_0c4ce236;
      }
LAB_0c4ce384:
      piVar13 = (int *)0x4;
      goto LAB_0c4ce236;
    }
    uVar6 = (int)piVar13 - (int)unaff_r6;
    uVar12 = (int)uVar6 >> 2;
    uVar7 = uVar12 + 1;
    if (0x3fffffff < uVar7) goto LAB_0c4ce4dc;
    if (uVar6 < 0x7ffffff9) {
      uVar16 = CONCAT44(uVar6,uVar12 << 1);
      if (uVar7 <= uVar12 * 2) goto LAB_0c4ce4ae;
      iVar3 = uVar6 + 4;
    }
    else {
      iVar3 = -4;
    }
LAB_0c4ce410:
    iVar5 = FUN_0c9c1e5c(iVar3);
    unaff_r9 = (int *)(iVar3 + iVar5);
    piVar11 = unaff_r6;
  } while( true );
}


