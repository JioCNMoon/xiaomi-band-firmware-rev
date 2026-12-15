// FUN_0c410c3c @ 0xc410c3c  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c4110c4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

int FUN_0c410c3c(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4,
                undefined4 param_5,undefined4 param_6,int param_7)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  int extraout_r1;
  int extraout_r1_00;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int *unaff_r4;
  undefined4 *unaff_r5;
  int iVar12;
  int iVar13;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *puVar14;
  undefined4 *unaff_r9;
  int unaff_r10;
  undefined4 *puVar15;
  uint unaff_r11;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  undefined1 auStack_88 [8];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  do {
    puVar16 = (undefined4 *)(unaff_r11 + (int)param_3);
    puVar14 = (undefined4 *)((int)puVar16 + param_4);
    puVar15 = (undefined4 *)(unaff_r10 + (int)param_3);
    if (puVar16 != puVar14) {
      if ((param_4 - 4U < 0x19) || (puVar16 == unaff_r6 + 1)) {
        puVar17 = unaff_r6 + -1;
        puVar7 = puVar16;
        do {
          puVar17 = puVar17 + 1;
          puVar6 = puVar7 + 1;
          *puVar7 = *puVar17;
          puVar7 = puVar6;
        } while (puVar14 != puVar6);
      }
      else {
        uVar9 = (param_4 - 4U >> 2) + 1;
        *(undefined4 **)(unaff_r7 + 0x10) = param_3;
        puVar17 = unaff_r6;
        puVar7 = puVar16;
        do {
          uVar4 = puVar17[1];
          *puVar7 = *puVar17;
          puVar7[1] = uVar4;
          puVar7 = puVar7 + 2;
          puVar17 = puVar17 + 2;
        } while (puVar16 + (uVar9 & 0xfffffffe) != puVar7);
        param_3 = *(undefined4 **)(unaff_r7 + 0x10);
        if ((uVar9 & 1) != 0) {
          puVar16[uVar9 & 0xfffffffe] = unaff_r6[uVar9 & 0xfffffffe];
        }
      }
    }
    if (unaff_r5 == (undefined4 *)0x0) {
      puVar17 = (undefined4 *)unaff_r4[1];
      unaff_r5 = param_3;
    }
    else {
      *(undefined4 **)(unaff_r7 + 0x10) = param_3;
      FUN_0c9c1eac(unaff_r5,*(undefined4 *)(unaff_r7 + 0x14));
      puVar17 = (undefined4 *)unaff_r4[1];
      unaff_r5 = *(undefined4 **)(unaff_r7 + 0x10);
    }
    while( true ) {
      do {
        unaff_r9 = unaff_r9 + -1;
        puVar16 = puVar16 + -1;
        *puVar16 = *unaff_r9;
        if (unaff_r9 == puVar17) {
          *(undefined4 **)(unaff_r7 + 0x10) = unaff_r5;
          *(undefined4 **)(unaff_r7 + 0x14) = puVar15;
          uVar18 = *(undefined4 *)(unaff_r7 + 8);
          iVar12 = *(int *)(unaff_r7 + 0xc);
          uVar4 = *(undefined4 *)(unaff_r7 + 4);
          iVar5 = *unaff_r4;
          *unaff_r4 = *(int *)(unaff_r7 + 0x10);
          iVar10 = *(int *)(unaff_r7 + 0x14);
          iVar13 = unaff_r4[3];
          unaff_r4[1] = (int)puVar16;
          unaff_r4[2] = (int)puVar14;
          unaff_r4[3] = iVar10;
          if (iVar5 != 0) {
            FUN_0c9c1eac(iVar5,iVar13 - iVar5);
            puVar16 = (undefined4 *)unaff_r4[1];
            puVar14 = (undefined4 *)unaff_r4[2];
            iVar13 = extraout_r1_00;
          }
          iVar5 = unaff_r4[5];
          if (puVar16 != puVar14) {
            uVar9 = (uint)(iVar5 + unaff_r4[4]) >> 3;
            iVar13 = uVar9 * 0x24924925;
            iVar10 = puVar16[uVar9 / 7] + (iVar5 + unaff_r4[4] + (uVar9 / 7) * -0x38) * 0x48;
            if (iVar10 != 0) {
              *(undefined4 *)(unaff_r7 + 0x68) = 0;
              *(undefined4 *)(unaff_r7 + 0x6c) = 0x3ff00000;
              *(undefined4 *)(unaff_r7 + 0x58) = uVar18;
              *(undefined4 *)(unaff_r7 + 0x60) = uVar4;
              func_0x0c595e30(iVar10,unaff_r7 + 0x28,0x48);
              iVar5 = unaff_r4[5];
              iVar13 = extraout_r1;
            }
          }
          unaff_r4[5] = iVar5 + 1;
          iVar5 = *(int *)(iVar12 + 0x14);
          uVar4 = func_0x0c597618(0,iVar13);
          *(undefined4 *)(iVar5 + 0x18) = uVar4;
          uVar4 = func_0x0c597618(0);
          *(undefined4 *)(iVar5 + 0x1c) = uVar4;
          func_0x0c595e58(*(undefined4 *)(iVar5 + 0x18));
          func_0x0c595e58(*(undefined4 *)(iVar5 + 0x1c));
          cVar1 = *(char *)(iVar12 + 0x10);
          uVar4 = *(undefined4 *)(*(int *)(iVar12 + 4) + 8);
          *(undefined4 *)(iVar5 + 0x20) = uVar4;
          if (cVar1 != '\0') {
            func_0x0c597878(uVar4,1);
            func_0x0c595df8(*(undefined4 *)(iVar5 + 0x20),0xc40ebf5);
            return iVar12;
          }
          func_0x0c597878();
          uVar4 = FUN_0c9c1e5c(0x78);
          *(undefined4 *)(iVar5 + 0x24) = uVar4;
          func_0x0c596a78(*(undefined4 *)(iVar5 + 0x20));
          return iVar12;
        }
      } while (unaff_r5 != puVar16);
      if (puVar15 <= puVar14) break;
      iVar13 = ((int)puVar15 - (int)puVar14 >> 2) + 1 >> 1;
      puVar16 = unaff_r5 + iVar13;
      if (puVar14 == unaff_r5) {
        puVar14 = puVar14 + iVar13;
      }
      else {
        *(int *)(unaff_r7 + 0x14) = iVar13 * 4;
        func_0x0c595c58(puVar16,unaff_r5);
        puVar14 = (undefined4 *)((int)puVar14 + *(int *)(unaff_r7 + 0x14));
      }
    }
    iVar13 = (int)puVar15 - (int)unaff_r5 >> 2;
    *(int *)(unaff_r7 + 0x14) = (int)puVar15 - (int)unaff_r5;
    uVar9 = iVar13 * 2;
    if (uVar9 == 0) {
      unaff_r11 = 4;
      unaff_r10 = 4;
    }
    else {
      if (0x3fffffff < uVar9) {
        uVar19 = FUN_0ca47fd4();
        puVar16 = (undefined4 *)((ulonglong)uVar19 >> 0x20);
        piVar3 = (int *)uVar19;
        *(undefined1 *)(piVar3 + 7) = 1;
        uStack_60 = *puVar16;
        piStack_5c = (int *)puVar16[1];
        if (piStack_5c != (int *)0x0) {
          piVar11 = piStack_5c + 1;
          do {
            ExclusiveAccess(piVar11);
            bVar2 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar2);
          *piVar11 = *piVar11 + 1;
        }
        FUN_0c407b3c(auStack_88,&uStack_60,1);
        piVar11 = piStack_5c;
        if ((piStack_5c != (int *)0x0) &&
           (iVar13 = piStack_5c[1], piStack_5c[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)(*piStack_5c + 8))();
          FUN_0c9c1c5c(piVar11);
        }
        iVar5 = piVar3[5];
        uVar8 = (*(int *)(iVar5 + 0x14) + *(int *)(iVar5 + 0x10)) - 1;
        iVar13 = *(int *)(*(int *)(iVar5 + 4) + (uVar8 / 0x38) * 4);
        *(int *)(iVar5 + 0x24) = param_7;
        if (*(char *)(uVar9 + 0x84) == '\0') {
          (**(code **)(*piVar3 + 0x6c))(piVar3,auStack_88);
        }
        else {
          puVar14 = (undefined4 *)(iVar13 + (uVar8 % 0x38) * 0x48);
          puVar16 = (undefined4 *)(param_7 + 0x18);
          func_0x0c597190(uVar9,&uStack_80);
          uStack_70 = *puVar16;
          uStack_6c = *(undefined4 *)(param_7 + 0x1c);
          uStack_68 = *(undefined4 *)(param_7 + 0x20);
          uStack_64 = *(undefined4 *)(param_7 + 0x24);
          *puVar16 = uStack_80;
          *(undefined4 *)(param_7 + 0x1c) = uStack_7c;
          *(undefined4 *)(param_7 + 0x20) = uStack_78;
          *(undefined4 *)(param_7 + 0x24) = uStack_74;
          uStack_60 = *puVar14;
          piStack_5c = (int *)puVar14[1];
          uStack_58 = puVar14[2];
          uStack_54 = puVar14[3];
          uStack_50 = puVar14[4];
          uStack_4c = puVar14[5];
          uStack_48 = puVar14[6];
          uStack_44 = puVar14[7];
          uStack_40 = puVar14[8];
          uStack_3c = puVar14[9];
          uStack_38 = puVar14[10];
          uStack_34 = puVar14[0xb];
          uVar19 = FUN_0ca9d338(uStack_7c);
          uVar4 = FUN_0ca9d338(uStack_80);
          FUN_0c4079e8(uVar4,param_2,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20),puVar14);
          (**(code **)(*piVar3 + 0x6c))(piVar3,auStack_88);
          *puVar14 = uStack_60;
          puVar14[1] = piStack_5c;
          puVar14[2] = uStack_58;
          puVar14[3] = uStack_54;
          puVar14[4] = uStack_50;
          puVar14[5] = uStack_4c;
          puVar14[6] = uStack_48;
          puVar14[7] = uStack_44;
          puVar14[8] = uStack_40;
          puVar14[9] = uStack_3c;
          puVar14[10] = uStack_38;
          puVar14[0xb] = uStack_34;
          *puVar16 = uStack_70;
          *(undefined4 *)(param_7 + 0x1c) = uStack_6c;
          *(undefined4 *)(param_7 + 0x20) = uStack_68;
          *(undefined4 *)(param_7 + 0x24) = uStack_64;
        }
        iVar13 = FUN_0c407b80(auStack_88);
        return iVar13;
      }
      unaff_r10 = iVar13 << 3;
      unaff_r11 = uVar9 + 3 & 0xfffffffc;
    }
    param_3 = (undefined4 *)FUN_0c9c1e5c(unaff_r10);
    param_4 = (int)puVar14 - (int)puVar16;
    unaff_r6 = puVar16;
  } while( true );
}


