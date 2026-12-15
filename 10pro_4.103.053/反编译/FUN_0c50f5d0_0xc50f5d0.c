// FUN_0c50f5d0 @ 0xc50f5d0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c50fd00) */

void FUN_0c50f5d0(int *param_1,uint param_2,int *param_3)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  char cVar7;
  undefined1 uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int unaff_r4;
  int *unaff_r5;
  int *piVar14;
  undefined4 *puVar15;
  uint unaff_r6;
  undefined4 *puVar16;
  undefined4 uVar17;
  undefined4 unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  undefined4 *puVar18;
  undefined4 *unaff_r11;
  undefined4 in_lr;
  undefined4 *puVar19;
  
code_r0x0c50f5d0:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 **)((int)register0x00000054 + -8) = unaff_r11;
  *(uint *)((int)register0x00000054 + -0xc) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r9;
  *(int **)((int)register0x00000054 + -0x14) = unaff_r8;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r7;
  *(uint *)((int)register0x00000054 + -0x1c) = unaff_r6;
  *(int **)((int)register0x00000054 + -0x20) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x24) = unaff_r4;
  iVar9 = param_1[0xb];
  if (param_1[10] == iVar9) {
    piVar10 = (int *)param_1[0xe];
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    if (piVar10 != (int *)0x0) goto LAB_0c50f606;
    *(undefined4 *)((int)register0x00000054 + -0x5c) = 0;
    unaff_r9 = 0;
  }
  else {
    unaff_r9 = *(int *)(iVar9 + -8);
    iVar9 = *(int *)(iVar9 + -4);
    if (iVar9 != 0) {
      piVar10 = (int *)(iVar9 + 4);
      do {
        ExclusiveAccess(piVar10);
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = *piVar10 + 1;
    }
    piVar10 = (int *)param_1[0xe];
    param_1[0xd] = unaff_r9;
    param_1[0xe] = iVar9;
    if (piVar10 != (int *)0x0) {
LAB_0c50f606:
      iVar9 = piVar10[1];
      piVar10[1] = iVar9 + -1;
      if (iVar9 == 0) {
        (**(code **)(*piVar10 + 8))(piVar10);
        FUN_0c9c1c5c(piVar10);
      }
      unaff_r9 = param_1[0xd];
    }
    if (unaff_r9 == 0) {
      *(undefined4 *)((int)register0x00000054 + -0x5c) = 0;
    }
    else {
      uVar3 = FUN_0c504700(unaff_r9);
      *(undefined4 *)((int)register0x00000054 + -0x5c) = uVar3;
    }
  }
  FUN_0c50ee48((undefined1 *)((int)register0x00000054 + -0x58),param_1,param_3 + 6,
               *(undefined1 *)(param_2 + 0x30));
  unaff_r5 = *(int **)((int)register0x00000054 + -0x58);
  if (unaff_r5 == (int *)0x0) {
    if ((uint)param_1[0x11] <= (uint)(param_1[0xb] - param_1[10] >> 3)) {
      *(int *)((int)register0x00000054 + -0x6c) = param_1[0x11];
      *(undefined4 *)((int)register0x00000054 + -0x70) = 0xd7;
      FUN_0ca4ef40(4,0,0x2cc276d4,0x2cc276cc);
      puVar16 = (undefined4 *)param_1[10];
      uVar3 = puVar16[1];
      *puVar16 = 0;
      puVar16[1] = 0;
      puVar18 = (undefined4 *)param_1[10];
      puVar16 = (undefined4 *)param_1[0xb];
      unaff_r11 = puVar18 + 2;
      *(undefined4 *)((int)register0x00000054 + -0x60) = uVar3;
      puVar19 = puVar18;
      if (puVar16 != unaff_r11) {
        do {
          puVar19 = unaff_r11;
          piVar10 = (int *)puVar18[1];
          *puVar18 = puVar18[2];
          uVar3 = puVar18[3];
          puVar18[2] = 0;
          puVar18[3] = 0;
          puVar18[1] = uVar3;
          if ((piVar10 != (int *)0x0) && (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 == 0))
          {
            iVar9 = *piVar10;
            *(int **)((int)register0x00000054 + -100) = piVar10;
            (**(code **)(iVar9 + 8))();
            FUN_0c9c1c5c(*(undefined4 *)((int)register0x00000054 + -100));
          }
          unaff_r11 = puVar19 + 2;
          puVar18 = puVar19;
        } while (puVar16 != unaff_r11);
        puVar16 = (undefined4 *)param_1[0xb];
      }
      while (puVar19 != puVar16) {
        piVar10 = (int *)puVar16[-1];
        puVar16 = puVar16 + -2;
        unaff_r11 = puVar19;
        if ((piVar10 != (int *)0x0) && (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 == 0)) {
          iVar9 = *piVar10;
          *(int **)((int)register0x00000054 + -100) = piVar10;
          (**(code **)(iVar9 + 8))();
          FUN_0c9c1c5c(*(undefined4 *)((int)register0x00000054 + -100));
        }
      }
      param_1[0xb] = (int)puVar19;
      if ((*(int *)((int)register0x00000054 + -0x60) != 0) &&
         (piVar10 = (int *)(*(int *)((int)register0x00000054 + -0x60) + 4), iVar9 = *piVar10,
         *piVar10 = iVar9 + -1, iVar9 == 0)) {
        piVar10 = *(int **)((int)register0x00000054 + -0x60);
        (**(code **)(*piVar10 + 8))(piVar10);
        FUN_0c9c1c5c(piVar10);
      }
    }
    if (*(char *)(param_2 + 0x30) != '\0') {
      (**(code **)(*param_1 + 0x2c))(param_1);
    }
    unaff_r8 = (int *)((int)register0x00000054 + -0x40);
    FUN_0c5093d0(unaff_r8,param_1[9],param_3);
    piVar10 = *(int **)((int)register0x00000054 + -0x54);
    *(undefined4 *)((int)register0x00000054 + -0x58) =
         *(undefined4 *)((int)register0x00000054 + -0x40);
    uVar3 = *(undefined4 *)((int)register0x00000054 + -0x3c);
    *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x54) = uVar3;
    if (piVar10 != (int *)0x0) {
      iVar9 = piVar10[1];
      piVar10[1] = iVar9 + -1;
      if (iVar9 == 0) {
        iVar9 = *piVar10;
        *(int **)((int)register0x00000054 + -0x60) = piVar10;
        (**(code **)(iVar9 + 8))();
        FUN_0c9c1c5c(*(undefined4 *)((int)register0x00000054 + -0x60));
      }
      piVar10 = *(int **)((int)register0x00000054 + -0x3c);
      if ((piVar10 != (int *)0x0) && (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 == 0)) {
        iVar9 = *piVar10;
        *(int **)((int)register0x00000054 + -0x60) = piVar10;
        (**(code **)(iVar9 + 8))();
        FUN_0c9c1c5c(*(undefined4 *)((int)register0x00000054 + -0x60));
      }
    }
    puVar16 = (undefined4 *)param_1[0xb];
    if (puVar16 == (undefined4 *)param_1[0xc]) {
      unaff_r10 = (int)puVar16 - param_1[10];
      uVar12 = (int)unaff_r10 >> 3;
      unaff_r6 = param_2;
      if (0x1fffffff < uVar12 + 1) goto LAB_0c50fef6;
      if (unaff_r10 < 0x7ffffff1) {
        if (uVar12 * 2 < uVar12 + 1) {
          iVar9 = unaff_r10 + 8;
          goto LAB_0c50fe14;
        }
        if ((uVar12 & 0x7fffffff) != 0) {
          iVar9 = uVar12 << 4;
          goto LAB_0c50fe14;
        }
        iVar6 = 0;
        iVar9 = 0;
      }
      else {
        iVar9 = -8;
LAB_0c50fe14:
        iVar6 = FUN_0c9c1e5c(iVar9);
        iVar9 = iVar9 + iVar6;
      }
      iVar11 = iVar6 + unaff_r10;
      if (iVar11 != 0) {
        *(undefined4 *)(iVar6 + unaff_r10) = *(undefined4 *)((int)register0x00000054 + -0x58);
        iVar6 = *(int *)((int)register0x00000054 + -0x54);
        *(int *)(iVar11 + 4) = iVar6;
        if (iVar6 != 0) {
          piVar10 = (int *)(iVar6 + 4);
          do {
            ExclusiveAccess(piVar10);
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = *piVar10 + 1;
        }
      }
      puVar19 = (undefined4 *)param_1[10];
      puVar18 = (undefined4 *)param_1[0xb];
      iVar6 = iVar11;
      puVar16 = puVar18;
      if (puVar18 == puVar19) {
        param_1[10] = iVar11;
        param_1[0xb] = iVar11 + 8;
        iVar6 = param_1[0xc];
        param_1[0xc] = iVar9;
      }
      else {
        do {
          uVar3 = puVar16[-1];
          puVar16[-1] = 0;
          *(undefined4 *)(iVar6 + -4) = uVar3;
          puVar16 = puVar16 + -2;
          uVar3 = *puVar16;
          *puVar16 = 0;
          *(undefined4 *)(iVar6 + -8) = uVar3;
          iVar6 = iVar6 + -8;
        } while (puVar16 != puVar19);
        puVar19 = (undefined4 *)param_1[10];
        param_1[10] = ~((int)puVar18 + (-8 - (int)puVar16) & 0xfffffff8U ^ 7) + iVar11;
        puVar16 = (undefined4 *)param_1[0xb];
        param_1[0xb] = iVar11 + 8;
        iVar6 = param_1[0xc];
        param_1[0xc] = iVar9;
        if (puVar19 != puVar16) {
          *(int **)((int)register0x00000054 + -0x60) = unaff_r8;
          do {
            piVar10 = (int *)puVar16[-1];
            if ((piVar10 != (int *)0x0) && (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 == 0)
               ) {
              (**(code **)(*piVar10 + 8))(piVar10);
              FUN_0c9c1c5c(piVar10);
            }
            puVar16 = puVar16 + -2;
          } while (puVar19 != puVar16);
          unaff_r8 = *(int **)((int)register0x00000054 + -0x60);
        }
      }
      if (puVar19 != (undefined4 *)0x0) {
        FUN_0c9c1eac(puVar19,iVar6 - (int)puVar19);
      }
      unaff_r5 = *(int **)((int)register0x00000054 + -0x58);
    }
    else {
      unaff_r5 = *(int **)((int)register0x00000054 + -0x58);
      if (puVar16 != (undefined4 *)0x0) {
        iVar9 = *(int *)((int)register0x00000054 + -0x54);
        *puVar16 = unaff_r5;
        puVar16[1] = iVar9;
        if (iVar9 != 0) {
          piVar10 = (int *)(iVar9 + 4);
          do {
            ExclusiveAccess(piVar10);
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = *piVar10 + 1;
          unaff_r5 = *(int **)((int)register0x00000054 + -0x58);
        }
      }
      param_1[0xb] = (int)(puVar16 + 2);
    }
    (**(code **)(*unaff_r5 + 0x30))(unaff_r5,param_2 + 0x24);
LAB_0c50f6b8:
    if (((int *)param_1[0xd] != (int *)0x0) && ((int *)param_1[0xd] != unaff_r5)) {
      FUN_0c506554();
      piVar10 = (int *)param_1[0xd];
      if ((piVar10 != (int *)0x0) && (piVar10 != unaff_r5)) {
        if (piVar10[0x38] == 0) {
          bVar1 = true;
        }
        else {
          bVar1 = unaff_r5[0x36] == 0;
        }
        piVar14 = (int *)param_1[0xe];
        if (piVar14 != (int *)0x0) {
          piVar4 = piVar14 + 1;
          do {
            ExclusiveAccess(piVar4);
            bVar2 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar2);
          *piVar4 = *piVar4 + 1;
          piVar4 = piVar14 + 2;
          do {
            ExclusiveAccess(piVar4);
            bVar2 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar2);
          *piVar4 = *piVar4 + 1;
        }
        *(int **)((int)register0x00000054 + -0x3c) = param_1;
        *(int **)((int)register0x00000054 + -0x38) = piVar10;
        *(int **)((int)register0x00000054 + -0x34) = piVar14;
        *(int **)((int)register0x00000054 + -0x30) = unaff_r8;
        *(undefined4 *)((int)register0x00000054 + -0x40) = 0x2cdba0e8;
        FUN_0c504d34(piVar10,unaff_r8);
        piVar4 = *(int **)((int)register0x00000054 + -0x30);
        if (piVar4 == unaff_r8) {
          (**(code **)(*(int *)((int)register0x00000054 + -0x40) + 0x10))(unaff_r8);
        }
        else if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x14))();
        }
        if (!bVar1) {
          *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x3c) = 0;
          FUN_0c504b48((undefined1 *)((int)register0x00000054 + -0x50),piVar10,1,unaff_r8);
          piVar10 = *(int **)((int)register0x00000054 + -0x3c);
          if ((piVar10 != (int *)0x0) && (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 == 0))
          {
            (**(code **)(*piVar10 + 8))(piVar10);
            FUN_0c9c1c5c(piVar10);
          }
          uVar3 = *(undefined4 *)((int)register0x00000054 + -0x58);
          if (unaff_r9 == 0) {
            cVar7 = (char)param_1[0x12];
LAB_0c50fe34:
            if (cVar7 != '\0') {
              cVar5 = '\0';
LAB_0c50fe3c:
              uVar8 = 1;
              goto LAB_0c50fc3a;
            }
          }
          else {
            iVar9 = FUN_0c504700(uVar3);
            cVar7 = (char)param_1[0x12];
            if (iVar9 == *(int *)((int)register0x00000054 + -0x5c)) goto LAB_0c50fe34;
            cVar5 = *(char *)((int)param_1 + 0x49);
            if (cVar7 != '\0') goto LAB_0c50fe3c;
            if (cVar5 == '\0') goto LAB_0c50fc64;
            cVar5 = '\x01';
            uVar8 = 0;
LAB_0c50fc3a:
            *(undefined1 *)((int)register0x00000054 + -0x38) = uVar8;
            *(int **)((int)register0x00000054 + -0x3c) = param_1;
            *(char *)((int)register0x00000054 + -0x37) = cVar5;
            *(int **)((int)register0x00000054 + -0x30) = unaff_r8;
            *(undefined4 *)((int)register0x00000054 + -0x40) = 0x2cdba130;
            FUN_0c504ddc(uVar3,unaff_r8);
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
          FUN_0c504888(unaff_r8,uVar3,1,(undefined1 *)((int)register0x00000054 + -0x48));
          piVar10 = *(int **)((int)register0x00000054 + -0x3c);
          if ((piVar10 != (int *)0x0) && (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 == 0))
          {
            (**(code **)(*piVar10 + 8))(piVar10);
            FUN_0c9c1c5c(piVar10);
          }
          piVar10 = *(int **)((int)register0x00000054 + -0x44);
          if ((piVar10 != (int *)0x0) && (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 == 0))
          {
            (**(code **)(*piVar10 + 8))(piVar10);
            FUN_0c9c1c5c(piVar10);
          }
          piVar10 = *(int **)((int)register0x00000054 + -0x4c);
          if ((piVar10 != (int *)0x0) && (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 == 0))
          {
            (**(code **)(*piVar10 + 8))(piVar10);
            FUN_0c9c1c5c(piVar10);
          }
          if ((piVar14 != (int *)0x0) && (iVar9 = piVar14[1], piVar14[1] = iVar9 + -1, iVar9 == 0))
          {
            (**(code **)(*piVar14 + 8))(piVar14);
            FUN_0c9c1c5c(piVar14);
          }
          piVar10 = *(int **)((int)register0x00000054 + -0x54);
          if (piVar10 == (int *)0x0) {
            return;
          }
          iVar9 = piVar10[1];
          piVar10[1] = iVar9 + -1;
          goto LAB_0c50f872;
        }
        if ((piVar14 != (int *)0x0) && (iVar9 = piVar14[1], piVar14[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)(*piVar14 + 8))(piVar14);
          FUN_0c9c1c5c(piVar14);
        }
        unaff_r5 = *(int **)((int)register0x00000054 + -0x58);
      }
    }
    if (unaff_r9 == 0) {
      cVar7 = (char)param_1[0x12];
LAB_0c50f9ac:
      if (cVar7 != '\0') {
        cVar5 = '\0';
LAB_0c50f9b4:
        uVar8 = 1;
        goto LAB_0c50f77a;
      }
    }
    else {
      iVar9 = FUN_0c504700(unaff_r5);
      cVar7 = (char)param_1[0x12];
      if (iVar9 == *(int *)((int)register0x00000054 + -0x5c)) goto LAB_0c50f9ac;
      cVar5 = *(char *)((int)param_1 + 0x49);
      if (cVar7 != '\0') goto LAB_0c50f9b4;
      if (cVar5 == '\0') goto LAB_0c50f7a4;
      cVar5 = '\x01';
      uVar8 = 0;
LAB_0c50f77a:
      *(undefined4 *)((int)register0x00000054 + -0x40) = 0x2cdba130;
      *(int **)((int)register0x00000054 + -0x3c) = param_1;
      *(undefined1 *)((int)register0x00000054 + -0x38) = uVar8;
      *(char *)((int)register0x00000054 + -0x37) = cVar5;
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
    if ((piVar10 != (int *)0x0) && (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)(*piVar10 + 8))(piVar10);
      FUN_0c9c1c5c(piVar10);
    }
    iVar9 = param_1[0xd];
    if ((iVar9 == 0) || (iVar9 == *(int *)((int)register0x00000054 + -0x58))) {
      piVar10 = (int *)param_1[0xe];
      param_1[0xd] = 0;
      param_1[0xe] = 0;
      if ((piVar10 != (int *)0x0) && (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 == 0)) {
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
      FUN_0c504b48(unaff_r8,iVar9,1,(undefined1 *)((int)register0x00000054 + -0x48));
      piVar10 = *(int **)((int)register0x00000054 + -0x3c);
      if ((piVar10 != (int *)0x0) && (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)(*piVar10 + 8))(piVar10);
        FUN_0c9c1c5c(piVar10);
      }
      piVar10 = *(int **)((int)register0x00000054 + -0x44);
      if ((piVar10 != (int *)0x0) && (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)(*piVar10 + 8))(piVar10);
        FUN_0c9c1c5c(piVar10);
      }
    }
    piVar10 = *(int **)((int)register0x00000054 + -0x4c);
    if ((piVar10 != (int *)0x0) && (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)(*piVar10 + 8))(piVar10);
      FUN_0c9c1c5c(piVar10);
    }
    piVar10 = *(int **)((int)register0x00000054 + -0x54);
    if (piVar10 == (int *)0x0) {
      return;
    }
    iVar9 = piVar10[1];
    piVar10[1] = iVar9 + -1;
LAB_0c50f872:
    if (iVar9 != 0) {
      return;
    }
    (**(code **)(*piVar10 + 8))(piVar10);
    piVar14 = piVar10 + 2;
    if (*piVar14 != 0) {
      *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
      *(undefined4 *)((int)register0x00000054 + -8) =
           *(undefined4 *)((int)register0x00000054 + -0x18);
      iVar9 = *piVar14;
      *piVar14 = iVar9 + -1;
      if (iVar9 != 0) {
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
  if (((char)param_3[9] == '\x01') || (*(char *)(param_2 + 0x30) != '\0')) {
    *(undefined1 *)(unaff_r5 + 0x2d) = 1;
    FUN_0c9c2ef4(unaff_r5 + 0x2e,param_2 + 0x24);
    *(undefined1 *)(unaff_r5 + 0x31) = *(undefined1 *)(param_2 + 0x30);
    *(undefined1 *)((int)unaff_r5 + 0xc5) = *(undefined1 *)(param_2 + 0x31);
    iVar9 = *(int *)(param_2 + 0x38);
    iVar6 = *(int *)(param_2 + 0x3c);
    iVar11 = *(int *)(param_2 + 0x40);
    unaff_r5[0x32] = *(int *)(param_2 + 0x34);
    unaff_r5[0x33] = iVar9;
    unaff_r5[0x34] = iVar6;
    unaff_r5[0x35] = iVar11;
  }
  puVar16 = (undefined4 *)param_1[0xb];
  if (puVar16 != (undefined4 *)param_1[0xc]) {
    if (puVar16 != (undefined4 *)0x0) {
      iVar9 = *(int *)((int)register0x00000054 + -0x54);
      *puVar16 = unaff_r5;
      puVar16[1] = iVar9;
      if (iVar9 != 0) {
        piVar10 = (int *)(iVar9 + 4);
        do {
          ExclusiveAccess(piVar10);
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = *piVar10 + 1;
        unaff_r5 = *(int **)((int)register0x00000054 + -0x58);
      }
    }
    param_1[0xb] = (int)(puVar16 + 2);
    unaff_r8 = (int *)((int)register0x00000054 + -0x40);
    goto LAB_0c50f6b8;
  }
  unaff_r6 = (int)puVar16 - param_1[10];
  uVar12 = (int)unaff_r6 >> 3;
  unaff_r8 = param_3;
  if (0x1fffffff < uVar12 + 1) {
LAB_0c50fef6:
    uVar3 = 0xc50fefb;
    iVar9 = FUN_0ca47fd4();
    *(undefined4 *)((int)register0x00000054 + -0x74) = uVar3;
    *(undefined1 **)((int)register0x00000054 + -0x78) =
         (undefined1 *)((int)register0x00000054 + -0x68);
    *(int *)((int)register0x00000054 + -0x7c) = (int)param_1;
    iVar6 = (**(code **)(**(int **)(*(int *)(iVar9 + 4) + 0x1c) + 4))();
    if (iVar6 == 0) {
      *(undefined4 *)((int)register0x00000054 + -0x88) = 0x37;
      FUN_0ca4ef40(6,0,0x2cc27724,0x2cbc6670);
      return;
    }
    param_1 = *(int **)(iVar9 + 4);
    param_3 = (int *)(iVar9 + 0x4c);
    param_2 = iVar9 + 8;
    unaff_r4 = *(int *)((int)register0x00000054 + -0x7c);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x78);
    in_lr = *(undefined4 *)((int)register0x00000054 + -0x74);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x70);
    goto code_r0x0c50f5d0;
  }
  if (unaff_r6 < 0x7ffffff1) {
    if (uVar12 * 2 < uVar12 + 1) {
      iVar9 = unaff_r6 + 8;
      goto LAB_0c50f8a8;
    }
    if ((uVar12 & 0x7fffffff) != 0) {
      iVar9 = uVar12 << 4;
      goto LAB_0c50f8a8;
    }
    iVar6 = 0;
    iVar9 = 0;
  }
  else {
    iVar9 = -8;
LAB_0c50f8a8:
    iVar6 = FUN_0c9c1e5c(iVar9);
    iVar9 = iVar6 + iVar9;
  }
  iVar11 = iVar6 + unaff_r6;
  if (iVar11 != 0) {
    iVar13 = *(int *)((int)register0x00000054 + -0x54);
    *(int **)(iVar6 + unaff_r6) = unaff_r5;
    *(int *)(iVar11 + 4) = iVar13;
    if (iVar13 != 0) {
      piVar10 = (int *)(iVar13 + 4);
      do {
        ExclusiveAccess(piVar10);
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = *piVar10 + 1;
    }
  }
  puVar18 = (undefined4 *)param_1[10];
  puVar19 = (undefined4 *)param_1[0xb];
  iVar6 = iVar11;
  puVar16 = puVar19;
  if (puVar19 == puVar18) {
    param_1[10] = iVar11;
    param_1[0xb] = iVar11 + 8;
    iVar6 = param_1[0xc];
    param_1[0xc] = iVar9;
LAB_0c50fe82:
    if (puVar18 != (undefined4 *)0x0) goto LAB_0c50f962;
  }
  else {
    do {
      uVar3 = puVar16[-1];
      puVar16[-1] = 0;
      *(undefined4 *)(iVar6 + -4) = uVar3;
      puVar16 = puVar16 + -2;
      uVar3 = *puVar16;
      *puVar16 = 0;
      *(undefined4 *)(iVar6 + -8) = uVar3;
      iVar6 = iVar6 + -8;
    } while (puVar16 != puVar18);
    puVar18 = (undefined4 *)param_1[10];
    puVar15 = (undefined4 *)param_1[0xb];
    iVar6 = param_1[0xc];
    param_1[10] = ~((int)puVar19 + (-8 - (int)puVar16) & 0xfffffff8U ^ 7) + iVar11;
    param_1[0xb] = iVar11 + 8;
    param_1[0xc] = iVar9;
    if (puVar15 == puVar18) goto LAB_0c50fe82;
    do {
      while( true ) {
        piVar10 = (int *)puVar15[-1];
        puVar15 = puVar15 + -2;
        if ((piVar10 == (int *)0x0) || (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 != 0))
        break;
        (**(code **)(*piVar10 + 8))(piVar10);
        FUN_0c9c1c5c(piVar10);
        if (puVar15 == puVar18) goto LAB_0c50f962;
      }
    } while (puVar15 != puVar18);
LAB_0c50f962:
    FUN_0c9c1eac(puVar18,iVar6 - (int)puVar18);
  }
  unaff_r5 = *(int **)((int)register0x00000054 + -0x58);
  unaff_r8 = (int *)((int)register0x00000054 + -0x40);
  goto LAB_0c50f6b8;
}


