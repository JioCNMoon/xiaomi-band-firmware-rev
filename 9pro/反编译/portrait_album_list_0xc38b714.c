// portrait_album_list @ 0xc38b714  (thumb)

void portrait_album_list(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  int *piVar11;
  uint unaff_r8;
  uint uVar12;
  uint uVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  uint uStack_9c;
  undefined1 auStack_98 [12];
  int iStack_8c;
  undefined4 *puStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 *puStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  if (*(int *)(param_1 + 0x1c8) != 0) {
    piVar11 = (int *)*(int *)(param_1 + 0x1c4);
    while (piVar11 != (int *)0x0) {
      iVar14 = *piVar11;
      func_0x0c4908d4(piVar11,0x38);
      piVar11 = (int *)iVar14;
    }
    iVar3 = *(int *)(param_1 + 0x1c0);
    *(undefined4 *)(param_1 + 0x1c4) = 0;
    for (iVar14 = 0; iVar3 != iVar14; iVar14 = iVar14 + 1) {
      *(undefined4 *)(*(int *)(param_1 + 0x1bc) + iVar14 * 4) = 0;
    }
    *(undefined4 *)(param_1 + 0x1c8) = 0;
  }
  *(undefined4 *)(param_1 + 0x1d4) = *(undefined4 *)(param_1 + 0x1d0);
  uVar1 = func_0x0c434888(param_2);
  func_0x0c0781a8(auStack_98,param_2,uVar1);
  func_0x0c07813e(&iStack_8c,auStack_98);
  iStack_60 = 0;
  iStack_5c = 0;
  puStack_58 = (undefined4 *)0x0;
  func_0x0c3945bc(&iStack_8c,&iStack_60,0x2c,1);
  iVar14 = iStack_5c;
  uStack_9c = 0;
  for (iVar3 = iStack_60; iVar14 != iVar3; iVar3 = iVar3 + 0xc) {
    iVar2 = func_0x0c34ccd2(0x200d5d3c,iVar3);
    if (iVar2 != 0) {
      uStack_9c = uStack_9c | *(uint *)(iVar2 + 0x14);
    }
  }
  uVar13 = 0;
  func_0x0c1812d2(&iStack_60);
  func_0x0c0761d8(&iStack_8c);
  func_0x0c0761d8(auStack_98);
  do {
    uVar12 = 1 << (uVar13 & 0xff);
    if ((uStack_9c & uVar12) != 0) {
      iStack_8c = 0;
      puStack_88 = (undefined4 *)0x0;
      iStack_84 = 0;
      func_0x0c468fde(&iStack_80);
      iStack_5c = iStack_8c;
      puStack_58 = puStack_88;
      iStack_54 = iStack_84;
      iStack_50 = iStack_80;
      iStack_4c = iStack_7c;
      iStack_48 = iStack_78;
      iStack_44 = iStack_74;
      iStack_40 = iStack_70;
      iStack_3c = iStack_6c;
      iStack_38 = iStack_68;
      iStack_34 = iStack_64;
      uVar10 = *(uint *)(param_1 + 0x1c0);
      if (uVar10 != 0) {
        uVar4 = uVar10 - 1;
        if ((uVar10 & uVar4) == 0) {
          unaff_r8 = uVar12 & uVar4;
        }
        else {
          unaff_r8 = uVar12;
          if (uVar10 <= uVar12) {
            unaff_r8 = uVar12 - uVar10 * (uVar12 / uVar10);
          }
        }
        puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x1bc) + unaff_r8 * 4);
        if (puVar6 != (undefined4 *)0x0) {
          for (piVar11 = (int *)*puVar6; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
            uVar7 = piVar11[1];
            if (uVar12 != uVar7) {
              if ((uVar10 & uVar4) == 0) {
                uVar7 = uVar7 & uVar4;
              }
              else if (uVar10 <= uVar7) {
                uVar7 = uVar7 - uVar10 * (uVar7 / uVar10);
              }
              if (unaff_r8 != uVar7) break;
            }
            if (uVar12 == piVar11[2]) goto LAB_0c38b83c;
          }
        }
      }
      piVar11 = (int *)func_0x0c4916d8(0x38);
      if (piVar11 != (int *)0xfffffff8) {
        piVar11[2] = uVar12;
        piVar11[3] = iStack_5c;
        piVar11[4] = (int)puStack_58;
        piVar11[5] = iStack_54;
        piVar11[6] = iStack_50;
        piVar11[7] = iStack_4c;
        piVar11[8] = iStack_48;
        piVar11[9] = iStack_44;
        piVar11[10] = iStack_40;
        piVar11[0xb] = iStack_3c;
        piVar11[0xc] = iStack_38;
        piVar11[0xd] = iStack_34;
      }
      fVar16 = *(float *)(param_1 + 0x1cc);
      fVar15 = (float)(*(int *)(param_1 + 0x1c8) + 1);
      fVar17 = (float)uVar10 * fVar16;
      *piVar11 = 0;
      piVar11[1] = uVar12;
      if ((fVar15 != fVar17 && fVar15 < fVar17 == (NAN(fVar15) || NAN(fVar17))) || (uVar10 == 0)) {
        if (uVar10 < 3) {
          uVar4 = 0;
        }
        else if ((uVar10 - 1 & uVar10) == 0) {
          uVar4 = 1;
        }
        else {
          uVar4 = 0;
        }
        uVar4 = (uVar4 ^ 1) + uVar10 * 2;
        fVar15 = (float)func_0x0c488238(fVar15 / fVar16);
        uVar10 = (uint)(0.0 < fVar15) * (int)fVar15;
        if (uVar10 < uVar4) {
          uVar10 = uVar4;
        }
        FUN_0c37ee90(param_1 + 0x1bc,uVar10);
        uVar10 = *(uint *)(param_1 + 0x1c0);
        if ((uVar10 & uVar10 - 1) == 0) {
          unaff_r8 = uVar12 & uVar10 - 1;
        }
        else {
          unaff_r8 = uVar12;
          if (uVar10 <= uVar12) {
            unaff_r8 = uVar12 - uVar10 * (uVar12 / uVar10);
          }
        }
      }
      iVar14 = *(int *)(param_1 + 0x1bc);
      piVar8 = *(int **)(iVar14 + unaff_r8 * 4);
      if (piVar8 == (int *)0x0) {
        iVar3 = *(int *)(param_1 + 0x1c4);
        *(int **)(param_1 + 0x1c4) = piVar11;
        *piVar11 = iVar3;
        *(int *)(iVar14 + unaff_r8 * 4) = param_1 + 0x1c4;
        if (*piVar11 != 0) {
          uVar12 = *(uint *)(*piVar11 + 4);
          if ((uVar10 & uVar10 - 1) == 0) {
            uVar12 = uVar12 & uVar10 - 1;
          }
          else if (uVar10 <= uVar12) {
            uVar12 = uVar12 - uVar10 * (uVar12 / uVar10);
          }
          *(int **)(*(int *)(param_1 + 0x1bc) + uVar12 * 4) = piVar11;
        }
      }
      else {
        *piVar11 = *piVar8;
        *piVar8 = (int)piVar11;
      }
      *(int *)(param_1 + 0x1c8) = *(int *)(param_1 + 0x1c8) + 1;
LAB_0c38b83c:
      puVar6 = *(undefined4 **)(param_1 + 0x1d4);
      if (puVar6 < *(undefined4 **)(param_1 + 0x1d8)) {
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = piVar11 + 3;
        }
        *(undefined4 **)(param_1 + 0x1d4) = puVar6 + 1;
      }
      else {
        iVar14 = *(int *)(param_1 + 0x1d0);
        uVar12 = ((int)puVar6 - iVar14 >> 2) + 1;
        uVar18 = CONCAT44(*(undefined4 **)(param_1 + 0x1d8),uVar12);
        if (0x3fffffff < uVar12) {
          uVar18 = func_0x0c064b80();
        }
        uVar12 = (int)((ulonglong)uVar18 >> 0x20) - iVar14;
        if (uVar12 < 0x7ffffff9) {
          uVar12 = ((int)uVar12 >> 2) << 1;
          if (uVar12 < (uint)uVar18) {
            uVar12 = (uint)uVar18;
          }
        }
        else {
          uVar12 = 0x3fffffff;
        }
        func_0x0c187df8(&iStack_60,uVar12);
        if (puStack_58 != (undefined4 *)0x0) {
          *puStack_58 = piVar11 + 3;
        }
        puStack_58 = puStack_58 + 1;
        func_0x0c187582(param_1 + 0x1d0,&iStack_60);
        func_0x0c18755e(&iStack_60);
      }
    }
    uVar13 = uVar13 + 1;
    if (uVar13 == 0x13) {
      iVar14 = 0;
      uVar13 = 0;
      while( true ) {
        iVar3 = *(int *)(param_1 + 0x1e8);
        if ((uint)(*(int *)(param_1 + 0x1d4) - *(int *)(param_1 + 0x1d0) >> 2) <= uVar13) break;
        if (*(int *)(param_1 + 0x1ec) != iVar3) {
          uVar12 = uVar13;
          if ((uint)(*(int *)(param_1 + 0x1ec) - iVar3 >> 2) <= uVar13) {
            uVar12 = 0;
          }
          *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1d0) + iVar14) + 8) =
               *(undefined4 *)(iVar3 + uVar12 * 4);
        }
        iVar3 = *(int *)(param_1 + 500);
        if (*(int *)(param_1 + 0x1f8) != iVar3) {
          uVar12 = uVar13;
          if ((uint)(*(int *)(param_1 + 0x1f8) - iVar3 >> 5) <= uVar13) {
            uVar12 = 0;
          }
          puVar6 = (undefined4 *)(iVar3 + uVar12 * 0x20);
          iVar3 = *(int *)(*(int *)(param_1 + 0x1d0) + iVar14);
          uVar1 = puVar6[1];
          uVar5 = puVar6[2];
          uVar9 = puVar6[3];
          *(undefined4 *)(iVar3 + 0xc) = *puVar6;
          *(undefined4 *)(iVar3 + 0x10) = uVar1;
          *(undefined4 *)(iVar3 + 0x14) = uVar5;
          *(undefined4 *)(iVar3 + 0x18) = uVar9;
          uVar1 = puVar6[5];
          uVar5 = puVar6[6];
          uVar9 = puVar6[7];
          *(undefined4 *)(iVar3 + 0x1c) = puVar6[4];
          *(undefined4 *)(iVar3 + 0x20) = uVar1;
          *(undefined4 *)(iVar3 + 0x24) = uVar5;
          *(undefined4 *)(iVar3 + 0x28) = uVar9;
        }
        iVar3 = *(int *)(param_1 + 0x200);
        if (*(int *)(param_1 + 0x204) != iVar3) {
          uVar12 = uVar13;
          if ((uint)(*(int *)(param_1 + 0x204) - iVar3 >> 2) <= uVar13) {
            uVar12 = 0;
          }
          *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1d0) + iVar14) + 4) =
               *(undefined4 *)(iVar3 + uVar12 * 4);
        }
        uVar13 = uVar13 + 1;
        iVar14 = iVar14 + 4;
      }
      *(int *)(param_1 + 0x1ec) = iVar3;
      *(undefined4 *)(param_1 + 0x1f8) = *(undefined4 *)(param_1 + 500);
      *(undefined4 *)(param_1 + 0x204) = *(undefined4 *)(param_1 + 0x200);
      return;
    }
  } while( true );
}


