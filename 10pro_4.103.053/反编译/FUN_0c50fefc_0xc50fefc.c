// FUN_0c50fefc @ 0xc50fefc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c50fd00) */

void FUN_0c50fefc(int param_1)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  char cVar8;
  undefined1 uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *unaff_r4;
  uint uVar13;
  int *piVar14;
  undefined4 *puVar15;
  int *unaff_r5;
  undefined4 *puVar16;
  undefined4 uVar17;
  uint unaff_r6;
  undefined1 *unaff_r7;
  undefined4 uVar18;
  int *unaff_r8;
  int unaff_r9;
  undefined4 *puVar19;
  uint unaff_r10;
  undefined4 *unaff_r11;
  undefined4 *puVar20;
  undefined4 in_lr;
  uint *puVar21;
  
code_r0x0c50fefc:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  puVar21 = (uint *)((int)register0x00000054 + -0xc);
  *puVar21 = (uint)unaff_r4;
  iVar4 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 4))();
  if (iVar4 == 0) {
    *(undefined4 *)((int)register0x00000054 + -0x18) = 0x37;
    FUN_0ca4ef40(6,0,0x2cc27724,0x2cbc6670);
    return;
  }
  unaff_r4 = *(int **)(param_1 + 4);
  uVar5 = param_1 + 8;
  uVar13 = *puVar21;
  uVar18 = *(undefined4 *)((int)register0x00000054 + -8);
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 **)((int)register0x00000054 + -8) = unaff_r11;
  *puVar21 = unaff_r10;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r9;
  *(int **)((int)register0x00000054 + -0x14) = unaff_r8;
  *(undefined4 *)((int)register0x00000054 + -0x18) = uVar18;
  *(uint *)((int)register0x00000054 + -0x1c) = unaff_r6;
  *(int **)((int)register0x00000054 + -0x20) = unaff_r5;
  *(uint *)((int)register0x00000054 + -0x24) = uVar13;
  iVar4 = unaff_r4[0xb];
  unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x68);
  if (unaff_r4[10] == iVar4) {
    piVar10 = (int *)unaff_r4[0xe];
    unaff_r4[0xd] = 0;
    unaff_r4[0xe] = 0;
    if (piVar10 != (int *)0x0) goto LAB_0c50f606;
    *(undefined4 *)((int)register0x00000054 + -0x5c) = 0;
    unaff_r9 = 0;
  }
  else {
    unaff_r9 = *(int *)(iVar4 + -8);
    iVar4 = *(int *)(iVar4 + -4);
    if (iVar4 != 0) {
      piVar10 = (int *)(iVar4 + 4);
      do {
        ExclusiveAccess(piVar10);
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = *piVar10 + 1;
    }
    piVar10 = (int *)unaff_r4[0xe];
    unaff_r4[0xd] = unaff_r9;
    unaff_r4[0xe] = iVar4;
    if (piVar10 != (int *)0x0) {
LAB_0c50f606:
      iVar4 = piVar10[1];
      piVar10[1] = iVar4 + -1;
      if (iVar4 == 0) {
        (**(code **)(*piVar10 + 8))(piVar10);
        FUN_0c9c1c5c(piVar10);
      }
      unaff_r9 = unaff_r4[0xd];
    }
    if (unaff_r9 == 0) {
      *(undefined4 *)((int)register0x00000054 + -0x5c) = 0;
    }
    else {
      uVar18 = FUN_0c504700(unaff_r9);
      *(undefined4 *)((int)register0x00000054 + -0x5c) = uVar18;
    }
  }
  FUN_0c50ee48((undefined1 *)((int)register0x00000054 + -0x58),unaff_r4,param_1 + 100,
               *(undefined1 *)(param_1 + 0x38));
  unaff_r5 = *(int **)((int)register0x00000054 + -0x58);
  if (unaff_r5 == (int *)0x0) {
    if ((uint)unaff_r4[0x11] <= (uint)(unaff_r4[0xb] - unaff_r4[10] >> 3)) {
      *(int *)((int)register0x00000054 + -0x6c) = unaff_r4[0x11];
      *(undefined4 *)((int)register0x00000054 + -0x70) = 0xd7;
      FUN_0ca4ef40(4,0,0x2cc276d4,0x2cc276cc);
      puVar16 = (undefined4 *)unaff_r4[10];
      uVar18 = puVar16[1];
      *puVar16 = 0;
      puVar16[1] = 0;
      puVar19 = (undefined4 *)unaff_r4[10];
      puVar16 = (undefined4 *)unaff_r4[0xb];
      unaff_r11 = puVar19 + 2;
      *(undefined4 *)((int)register0x00000054 + -0x60) = uVar18;
      puVar20 = puVar19;
      if (puVar16 != unaff_r11) {
        do {
          puVar20 = unaff_r11;
          piVar10 = (int *)puVar19[1];
          *puVar19 = puVar19[2];
          uVar18 = puVar19[3];
          puVar19[2] = 0;
          puVar19[3] = 0;
          puVar19[1] = uVar18;
          if ((piVar10 != (int *)0x0) && (iVar4 = piVar10[1], piVar10[1] = iVar4 + -1, iVar4 == 0))
          {
            iVar4 = *piVar10;
            *(int **)((int)register0x00000054 + -100) = piVar10;
            (**(code **)(iVar4 + 8))();
            FUN_0c9c1c5c(*(undefined4 *)((int)register0x00000054 + -100));
          }
          unaff_r11 = puVar20 + 2;
          puVar19 = puVar20;
        } while (puVar16 != unaff_r11);
        puVar16 = (undefined4 *)unaff_r4[0xb];
      }
      while (puVar20 != puVar16) {
        piVar10 = (int *)puVar16[-1];
        puVar16 = puVar16 + -2;
        unaff_r11 = puVar20;
        if ((piVar10 != (int *)0x0) && (iVar4 = piVar10[1], piVar10[1] = iVar4 + -1, iVar4 == 0)) {
          iVar4 = *piVar10;
          *(int **)((int)register0x00000054 + -100) = piVar10;
          (**(code **)(iVar4 + 8))();
          FUN_0c9c1c5c(*(undefined4 *)((int)register0x00000054 + -100));
        }
      }
      unaff_r4[0xb] = (int)puVar20;
      if ((*(int *)((int)register0x00000054 + -0x60) != 0) &&
         (piVar10 = (int *)(*(int *)((int)register0x00000054 + -0x60) + 4), iVar4 = *piVar10,
         *piVar10 = iVar4 + -1, iVar4 == 0)) {
        piVar10 = *(int **)((int)register0x00000054 + -0x60);
        (**(code **)(*piVar10 + 8))(piVar10);
        FUN_0c9c1c5c(piVar10);
      }
    }
    if (*(char *)(param_1 + 0x38) != '\0') {
      (**(code **)(*unaff_r4 + 0x2c))(unaff_r4);
    }
    unaff_r8 = (int *)((int)register0x00000054 + -0x40);
    FUN_0c5093d0(unaff_r8,unaff_r4[9],(int *)(param_1 + 0x4c));
    piVar10 = *(int **)((int)register0x00000054 + -0x54);
    *(undefined4 *)((int)register0x00000054 + -0x58) =
         *(undefined4 *)((int)register0x00000054 + -0x40);
    uVar18 = *(undefined4 *)((int)register0x00000054 + -0x3c);
    *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x54) = uVar18;
    if (piVar10 != (int *)0x0) {
      iVar4 = piVar10[1];
      piVar10[1] = iVar4 + -1;
      if (iVar4 == 0) {
        iVar4 = *piVar10;
        *(int **)((int)register0x00000054 + -0x60) = piVar10;
        (**(code **)(iVar4 + 8))();
        FUN_0c9c1c5c(*(undefined4 *)((int)register0x00000054 + -0x60));
      }
      piVar10 = *(int **)((int)register0x00000054 + -0x3c);
      if ((piVar10 != (int *)0x0) && (iVar4 = piVar10[1], piVar10[1] = iVar4 + -1, iVar4 == 0)) {
        iVar4 = *piVar10;
        *(int **)((int)register0x00000054 + -0x60) = piVar10;
        (**(code **)(iVar4 + 8))();
        FUN_0c9c1c5c(*(undefined4 *)((int)register0x00000054 + -0x60));
      }
    }
    puVar16 = (undefined4 *)unaff_r4[0xb];
    if (puVar16 == (undefined4 *)unaff_r4[0xc]) {
      unaff_r10 = (int)puVar16 - unaff_r4[10];
      uVar13 = (int)unaff_r10 >> 3;
      if (0x1fffffff < uVar13 + 1) goto LAB_0c50fef6;
      if (unaff_r10 < 0x7ffffff1) {
        if (uVar13 * 2 < uVar13 + 1) {
          iVar4 = unaff_r10 + 8;
          goto LAB_0c50fe14;
        }
        if ((uVar13 & 0x7fffffff) != 0) {
          iVar4 = uVar13 << 4;
          goto LAB_0c50fe14;
        }
        iVar7 = 0;
        iVar4 = 0;
      }
      else {
        iVar4 = -8;
LAB_0c50fe14:
        iVar7 = FUN_0c9c1e5c(iVar4);
        iVar4 = iVar4 + iVar7;
      }
      iVar11 = iVar7 + unaff_r10;
      if (iVar11 != 0) {
        *(undefined4 *)(iVar7 + unaff_r10) = *(undefined4 *)((int)register0x00000054 + -0x58);
        iVar7 = *(int *)((int)register0x00000054 + -0x54);
        *(int *)(iVar11 + 4) = iVar7;
        if (iVar7 != 0) {
          piVar10 = (int *)(iVar7 + 4);
          do {
            ExclusiveAccess(piVar10);
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = *piVar10 + 1;
        }
      }
      puVar20 = (undefined4 *)unaff_r4[10];
      puVar19 = (undefined4 *)unaff_r4[0xb];
      iVar7 = iVar11;
      puVar16 = puVar19;
      if (puVar19 == puVar20) {
        unaff_r4[10] = iVar11;
        unaff_r4[0xb] = iVar11 + 8;
        iVar7 = unaff_r4[0xc];
        unaff_r4[0xc] = iVar4;
      }
      else {
        do {
          uVar18 = puVar16[-1];
          puVar16[-1] = 0;
          *(undefined4 *)(iVar7 + -4) = uVar18;
          puVar16 = puVar16 + -2;
          uVar18 = *puVar16;
          *puVar16 = 0;
          *(undefined4 *)(iVar7 + -8) = uVar18;
          iVar7 = iVar7 + -8;
        } while (puVar16 != puVar20);
        puVar20 = (undefined4 *)unaff_r4[10];
        unaff_r4[10] = ~((int)puVar19 + (-8 - (int)puVar16) & 0xfffffff8U ^ 7) + iVar11;
        puVar16 = (undefined4 *)unaff_r4[0xb];
        unaff_r4[0xb] = iVar11 + 8;
        iVar7 = unaff_r4[0xc];
        unaff_r4[0xc] = iVar4;
        if (puVar20 != puVar16) {
          *(int **)((int)register0x00000054 + -0x60) = unaff_r8;
          do {
            piVar10 = (int *)puVar16[-1];
            if ((piVar10 != (int *)0x0) && (iVar4 = piVar10[1], piVar10[1] = iVar4 + -1, iVar4 == 0)
               ) {
              (**(code **)(*piVar10 + 8))(piVar10);
              FUN_0c9c1c5c(piVar10);
            }
            puVar16 = puVar16 + -2;
          } while (puVar20 != puVar16);
          unaff_r8 = *(int **)((int)register0x00000054 + -0x60);
        }
      }
      if (puVar20 != (undefined4 *)0x0) {
        FUN_0c9c1eac(puVar20,iVar7 - (int)puVar20);
      }
      unaff_r5 = *(int **)((int)register0x00000054 + -0x58);
    }
    else {
      unaff_r5 = *(int **)((int)register0x00000054 + -0x58);
      if (puVar16 != (undefined4 *)0x0) {
        iVar4 = *(int *)((int)register0x00000054 + -0x54);
        *puVar16 = unaff_r5;
        puVar16[1] = iVar4;
        if (iVar4 != 0) {
          piVar10 = (int *)(iVar4 + 4);
          do {
            ExclusiveAccess(piVar10);
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = *piVar10 + 1;
          unaff_r5 = *(int **)((int)register0x00000054 + -0x58);
        }
      }
      unaff_r4[0xb] = (int)(puVar16 + 2);
    }
    (**(code **)(*unaff_r5 + 0x30))(unaff_r5,param_1 + 0x2c);
LAB_0c50f6b8:
    if (((int *)unaff_r4[0xd] != (int *)0x0) && ((int *)unaff_r4[0xd] != unaff_r5)) {
      FUN_0c506554();
      piVar10 = (int *)unaff_r4[0xd];
      if ((piVar10 != (int *)0x0) && (piVar10 != unaff_r5)) {
        if (piVar10[0x38] == 0) {
          bVar1 = true;
        }
        else {
          bVar1 = unaff_r5[0x36] == 0;
        }
        piVar14 = (int *)unaff_r4[0xe];
        if (piVar14 != (int *)0x0) {
          piVar3 = piVar14 + 1;
          do {
            ExclusiveAccess(piVar3);
            bVar2 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar2);
          *piVar3 = *piVar3 + 1;
          piVar3 = piVar14 + 2;
          do {
            ExclusiveAccess(piVar3);
            bVar2 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar2);
          *piVar3 = *piVar3 + 1;
        }
        *(int **)((int)register0x00000054 + -0x3c) = unaff_r4;
        *(int **)((int)register0x00000054 + -0x38) = piVar10;
        *(int **)((int)register0x00000054 + -0x34) = piVar14;
        *(int **)((int)register0x00000054 + -0x30) = unaff_r8;
        *(undefined4 *)((int)register0x00000054 + -0x40) = 0x2cdba0e8;
        FUN_0c504d34(piVar10,unaff_r8);
        piVar3 = *(int **)((int)register0x00000054 + -0x30);
        if (piVar3 == unaff_r8) {
          (**(code **)(*(int *)((int)register0x00000054 + -0x40) + 0x10))(unaff_r8);
        }
        else if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x14))();
        }
        if (!bVar1) {
          *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x3c) = 0;
          FUN_0c504b48((undefined1 *)((int)register0x00000054 + -0x50),piVar10,1,unaff_r8);
          piVar10 = *(int **)((int)register0x00000054 + -0x3c);
          if ((piVar10 != (int *)0x0) && (iVar4 = piVar10[1], piVar10[1] = iVar4 + -1, iVar4 == 0))
          {
            (**(code **)(*piVar10 + 8))(piVar10);
            FUN_0c9c1c5c(piVar10);
          }
          uVar18 = *(undefined4 *)((int)register0x00000054 + -0x58);
          if (unaff_r9 == 0) {
            cVar8 = (char)unaff_r4[0x12];
LAB_0c50fe34:
            if (cVar8 != '\0') {
              cVar6 = '\0';
LAB_0c50fe3c:
              uVar9 = 1;
              goto LAB_0c50fc3a;
            }
          }
          else {
            iVar4 = FUN_0c504700(uVar18);
            cVar8 = (char)unaff_r4[0x12];
            if (iVar4 == *(int *)((int)register0x00000054 + -0x5c)) goto LAB_0c50fe34;
            cVar6 = *(char *)((int)unaff_r4 + 0x49);
            if (cVar8 != '\0') goto LAB_0c50fe3c;
            if (cVar6 == '\0') goto LAB_0c50fc64;
            cVar6 = '\x01';
            uVar9 = 0;
LAB_0c50fc3a:
            *(undefined1 *)((int)register0x00000054 + -0x38) = uVar9;
            *(int **)((int)register0x00000054 + -0x3c) = unaff_r4;
            *(char *)((int)register0x00000054 + -0x37) = cVar6;
            *(int **)((int)register0x00000054 + -0x30) = unaff_r8;
            *(undefined4 *)((int)register0x00000054 + -0x40) = 0x2cdba130;
            FUN_0c504ddc(uVar18,unaff_r8);
            piVar10 = *(int **)((int)register0x00000054 + -0x30);
            if (piVar10 == unaff_r8) {
              (**(code **)(*(int *)((int)register0x00000054 + -0x40) + 0x10))(unaff_r8);
            }
            else if (piVar10 != (int *)0x0) {
              (**(code **)(*piVar10 + 0x14))();
            }
          }
LAB_0c50fc64:
          uVar17 = *(undefined4 *)((int)register0x00000054 + -0x4c);
          *(undefined4 *)((int)register0x00000054 + -0x48) =
               *(undefined4 *)((int)register0x00000054 + -0x50);
          *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x4c) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x44) = uVar17;
          FUN_0c504888(unaff_r8,uVar18,1,(undefined1 *)((int)register0x00000054 + -0x48));
          piVar10 = *(int **)((int)register0x00000054 + -0x3c);
          if ((piVar10 != (int *)0x0) && (iVar4 = piVar10[1], piVar10[1] = iVar4 + -1, iVar4 == 0))
          {
            (**(code **)(*piVar10 + 8))(piVar10);
            FUN_0c9c1c5c(piVar10);
          }
          piVar10 = *(int **)((int)register0x00000054 + -0x44);
          if ((piVar10 != (int *)0x0) && (iVar4 = piVar10[1], piVar10[1] = iVar4 + -1, iVar4 == 0))
          {
            (**(code **)(*piVar10 + 8))(piVar10);
            FUN_0c9c1c5c(piVar10);
          }
          piVar10 = *(int **)((int)register0x00000054 + -0x4c);
          if ((piVar10 != (int *)0x0) && (iVar4 = piVar10[1], piVar10[1] = iVar4 + -1, iVar4 == 0))
          {
            (**(code **)(*piVar10 + 8))(piVar10);
            FUN_0c9c1c5c(piVar10);
          }
          if ((piVar14 != (int *)0x0) && (iVar4 = piVar14[1], piVar14[1] = iVar4 + -1, iVar4 == 0))
          {
            (**(code **)(*piVar14 + 8))(piVar14);
            FUN_0c9c1c5c(piVar14);
          }
          piVar10 = *(int **)((int)register0x00000054 + -0x54);
          if (piVar10 == (int *)0x0) {
            return;
          }
          iVar4 = piVar10[1];
          piVar10[1] = iVar4 + -1;
          goto LAB_0c50f872;
        }
        if ((piVar14 != (int *)0x0) && (iVar4 = piVar14[1], piVar14[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)(*piVar14 + 8))(piVar14);
          FUN_0c9c1c5c(piVar14);
        }
        unaff_r5 = *(int **)((int)register0x00000054 + -0x58);
      }
    }
    if (unaff_r9 == 0) {
      cVar8 = (char)unaff_r4[0x12];
LAB_0c50f9ac:
      if (cVar8 != '\0') {
        cVar6 = '\0';
LAB_0c50f9b4:
        uVar9 = 1;
        goto LAB_0c50f77a;
      }
    }
    else {
      iVar4 = FUN_0c504700(unaff_r5);
      cVar8 = (char)unaff_r4[0x12];
      if (iVar4 == *(int *)((int)register0x00000054 + -0x5c)) goto LAB_0c50f9ac;
      cVar6 = *(char *)((int)unaff_r4 + 0x49);
      if (cVar8 != '\0') goto LAB_0c50f9b4;
      if (cVar6 == '\0') goto LAB_0c50f7a4;
      cVar6 = '\x01';
      uVar9 = 0;
LAB_0c50f77a:
      *(undefined4 *)((int)register0x00000054 + -0x40) = 0x2cdba130;
      *(int **)((int)register0x00000054 + -0x3c) = unaff_r4;
      *(undefined1 *)((int)register0x00000054 + -0x38) = uVar9;
      *(char *)((int)register0x00000054 + -0x37) = cVar6;
      *(int **)((int)register0x00000054 + -0x30) = unaff_r8;
      FUN_0c504ddc(unaff_r5,unaff_r8);
      piVar10 = *(int **)((int)register0x00000054 + -0x30);
      if (piVar10 == unaff_r8) {
        (**(code **)(*(int *)((int)register0x00000054 + -0x40) + 0x10))(unaff_r8);
      }
      else if (piVar10 != (int *)0x0) {
        (**(code **)(*piVar10 + 0x14))();
      }
    }
LAB_0c50f7a4:
    *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = 0;
    FUN_0c504888((undefined1 *)((int)register0x00000054 + -0x50),unaff_r5,1,unaff_r8);
    piVar10 = *(int **)((int)register0x00000054 + -0x3c);
    if ((piVar10 != (int *)0x0) && (iVar4 = piVar10[1], piVar10[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)(*piVar10 + 8))(piVar10);
      FUN_0c9c1c5c(piVar10);
    }
    iVar4 = unaff_r4[0xd];
    if ((iVar4 == 0) || (iVar4 == *(int *)((int)register0x00000054 + -0x58))) {
      piVar10 = (int *)unaff_r4[0xe];
      unaff_r4[0xd] = 0;
      unaff_r4[0xe] = 0;
      if ((piVar10 != (int *)0x0) && (iVar4 = piVar10[1], piVar10[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)(*piVar10 + 8))(piVar10);
        FUN_0c9c1c5c(piVar10);
      }
    }
    else {
      *(undefined4 *)((int)register0x00000054 + -0x48) =
           *(undefined4 *)((int)register0x00000054 + -0x50);
      *(undefined4 *)((int)register0x00000054 + -0x44) =
           *(undefined4 *)((int)register0x00000054 + -0x4c);
      *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x4c) = 0;
      FUN_0c504b48(unaff_r8,iVar4,1,(undefined1 *)((int)register0x00000054 + -0x48));
      piVar10 = *(int **)((int)register0x00000054 + -0x3c);
      if ((piVar10 != (int *)0x0) && (iVar4 = piVar10[1], piVar10[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)(*piVar10 + 8))(piVar10);
        FUN_0c9c1c5c(piVar10);
      }
      piVar10 = *(int **)((int)register0x00000054 + -0x44);
      if ((piVar10 != (int *)0x0) && (iVar4 = piVar10[1], piVar10[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)(*piVar10 + 8))(piVar10);
        FUN_0c9c1c5c(piVar10);
      }
    }
    piVar10 = *(int **)((int)register0x00000054 + -0x4c);
    if ((piVar10 != (int *)0x0) && (iVar4 = piVar10[1], piVar10[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)(*piVar10 + 8))(piVar10);
      FUN_0c9c1c5c(piVar10);
    }
    piVar10 = *(int **)((int)register0x00000054 + -0x54);
    if (piVar10 == (int *)0x0) {
      return;
    }
    iVar4 = piVar10[1];
    piVar10[1] = iVar4 + -1;
LAB_0c50f872:
    if (iVar4 != 0) {
      return;
    }
    (**(code **)(*piVar10 + 8))(piVar10);
    piVar14 = piVar10 + 2;
    if (*piVar14 != 0) {
      *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
      *(undefined4 *)((int)register0x00000054 + -8) =
           *(undefined4 *)((int)register0x00000054 + -0x18);
      iVar4 = *piVar14;
      *piVar14 = iVar4 + -1;
      if (iVar4 != 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar10 + 0x10))();
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar10 + 0x10))();
    return;
  }
  if ((*(char *)(param_1 + 0x70) == '\x01') || (*(char *)(param_1 + 0x38) != '\0')) {
    *(undefined1 *)(unaff_r5 + 0x2d) = 1;
    FUN_0c9c2ef4(unaff_r5 + 0x2e,param_1 + 0x2c);
    *(undefined1 *)(unaff_r5 + 0x31) = *(undefined1 *)(param_1 + 0x38);
    *(undefined1 *)((int)unaff_r5 + 0xc5) = *(undefined1 *)(param_1 + 0x39);
    iVar4 = *(int *)(param_1 + 0x40);
    iVar7 = *(int *)(param_1 + 0x44);
    iVar11 = *(int *)(param_1 + 0x48);
    unaff_r5[0x32] = *(int *)(param_1 + 0x3c);
    unaff_r5[0x33] = iVar4;
    unaff_r5[0x34] = iVar7;
    unaff_r5[0x35] = iVar11;
  }
  puVar16 = (undefined4 *)unaff_r4[0xb];
  if (puVar16 != (undefined4 *)unaff_r4[0xc]) {
    if (puVar16 != (undefined4 *)0x0) {
      iVar4 = *(int *)((int)register0x00000054 + -0x54);
      *puVar16 = unaff_r5;
      puVar16[1] = iVar4;
      if (iVar4 != 0) {
        piVar10 = (int *)(iVar4 + 4);
        do {
          ExclusiveAccess(piVar10);
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = *piVar10 + 1;
        unaff_r5 = *(int **)((int)register0x00000054 + -0x58);
      }
    }
    unaff_r4[0xb] = (int)(puVar16 + 2);
    unaff_r8 = (int *)((int)register0x00000054 + -0x40);
    goto LAB_0c50f6b8;
  }
  uVar5 = (int)puVar16 - unaff_r4[10];
  uVar13 = (int)uVar5 >> 3;
  unaff_r8 = (int *)(param_1 + 0x4c);
  if (0x1fffffff < uVar13 + 1) {
LAB_0c50fef6:
    in_lr = 0xc50fefb;
    param_1 = FUN_0ca47fd4();
    unaff_r6 = uVar5;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x70);
    goto code_r0x0c50fefc;
  }
  if (uVar5 < 0x7ffffff1) {
    if (uVar13 * 2 < uVar13 + 1) {
      iVar4 = uVar5 + 8;
      goto LAB_0c50f8a8;
    }
    if ((uVar13 & 0x7fffffff) != 0) {
      iVar4 = uVar13 << 4;
      goto LAB_0c50f8a8;
    }
    iVar7 = 0;
    iVar4 = 0;
  }
  else {
    iVar4 = -8;
LAB_0c50f8a8:
    iVar7 = FUN_0c9c1e5c(iVar4);
    iVar4 = iVar7 + iVar4;
  }
  iVar11 = iVar7 + uVar5;
  if (iVar11 != 0) {
    iVar12 = *(int *)((int)register0x00000054 + -0x54);
    *(int **)(iVar7 + uVar5) = unaff_r5;
    *(int *)(iVar11 + 4) = iVar12;
    if (iVar12 != 0) {
      piVar10 = (int *)(iVar12 + 4);
      do {
        ExclusiveAccess(piVar10);
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = *piVar10 + 1;
    }
  }
  puVar19 = (undefined4 *)unaff_r4[10];
  puVar20 = (undefined4 *)unaff_r4[0xb];
  iVar7 = iVar11;
  puVar16 = puVar20;
  if (puVar20 == puVar19) {
    unaff_r4[10] = iVar11;
    unaff_r4[0xb] = iVar11 + 8;
    iVar7 = unaff_r4[0xc];
    unaff_r4[0xc] = iVar4;
LAB_0c50fe82:
    if (puVar19 != (undefined4 *)0x0) goto LAB_0c50f962;
  }
  else {
    do {
      uVar18 = puVar16[-1];
      puVar16[-1] = 0;
      *(undefined4 *)(iVar7 + -4) = uVar18;
      puVar16 = puVar16 + -2;
      uVar18 = *puVar16;
      *puVar16 = 0;
      *(undefined4 *)(iVar7 + -8) = uVar18;
      iVar7 = iVar7 + -8;
    } while (puVar16 != puVar19);
    puVar19 = (undefined4 *)unaff_r4[10];
    puVar15 = (undefined4 *)unaff_r4[0xb];
    iVar7 = unaff_r4[0xc];
    unaff_r4[10] = ~((int)puVar20 + (-8 - (int)puVar16) & 0xfffffff8U ^ 7) + iVar11;
    unaff_r4[0xb] = iVar11 + 8;
    unaff_r4[0xc] = iVar4;
    if (puVar15 == puVar19) goto LAB_0c50fe82;
    do {
      while( true ) {
        piVar10 = (int *)puVar15[-1];
        puVar15 = puVar15 + -2;
        if ((piVar10 == (int *)0x0) || (iVar4 = piVar10[1], piVar10[1] = iVar4 + -1, iVar4 != 0))
        break;
        (**(code **)(*piVar10 + 8))(piVar10);
        FUN_0c9c1c5c(piVar10);
        if (puVar15 == puVar19) goto LAB_0c50f962;
      }
    } while (puVar15 != puVar19);
LAB_0c50f962:
    FUN_0c9c1eac(puVar19,iVar7 - (int)puVar19);
  }
  unaff_r5 = *(int **)((int)register0x00000054 + -0x58);
  unaff_r8 = (int *)((int)register0x00000054 + -0x40);
  goto LAB_0c50f6b8;
}


