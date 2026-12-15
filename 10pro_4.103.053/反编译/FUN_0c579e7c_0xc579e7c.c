// FUN_0c579e7c @ 0xc579e7c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c579e7c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined4 *puVar16;
  uint *puVar17;
  int *piVar18;
  uint uVar19;
  int iVar20;
  undefined4 *puVar21;
  int iVar22;
  undefined4 *puVar23;
  int iVar24;
  undefined4 *puVar25;
  bool bVar26;
  uint uStack_19c;
  byte bStack_189;
  undefined4 uStack_188;
  undefined4 uStack_184;
  uint uStack_180;
  undefined4 uStack_17c;
  uint uStack_178;
  undefined4 uStack_174;
  int iStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  uint uStack_160;
  undefined1 uStack_15a;
  undefined4 uStack_158;
  undefined4 uStack_150;
  undefined1 auStack_12c [128];
  uint uStack_ac;
  undefined1 auStack_a8 [132];
  
  iVar2 = FUN_0ca4ea60(param_2,0x2cc33c6c);
  if (iVar2 == 0) {
    return;
  }
  uVar3 = FUN_0ca46938(auStack_12c,0x80,0x2cc2c19c,param_1,param_2);
  if (0x7f < uVar3) {
    FUN_0ca4ef40(4,0,0x2cc33c7c,0x2cc31fd8,param_1,param_2);
    return;
  }
  uVar3 = FUN_0ca284b8(auStack_12c,0x401);
  if ((int)uVar3 < 0) {
    puVar5 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(4,0,0x2cc33c9c,0x2cc31fd8,param_2,*puVar5);
    return;
  }
  bStack_189 = 0;
  iVar2 = FUN_0ca28e80(uVar3,&bStack_189,1);
  if (iVar2 != 1) {
    FUN_0ca4ef40(4,0,0x2cc33cb8,0x2cc31fd8,param_2);
    FUN_0ca2661c(uVar3);
    return;
  }
  bStack_189 = bStack_189 + 1;
  if (8 < bStack_189) {
    FUN_0ca4ef40(4,0,0x2cc33cd4,0x2cc31fd8,bStack_189,param_2);
    bStack_189 = 8;
  }
  piVar18 = (int *)param_3[1];
  puVar17 = (uint *)piVar18[1];
  if (puVar17 == (uint *)piVar18[2]) {
    uVar12 = (int)puVar17 - *piVar18;
    uVar19 = (int)uVar12 >> 2;
    if (0x3fffffff < uVar19 + 1) goto LAB_0c57a366;
    if (uVar12 < 0x7ffffff9) {
      if (uVar19 * 2 < uVar19 + 1) {
        iVar2 = uVar12 + 4;
        goto LAB_0c57a324;
      }
      if ((uVar19 & 0x7fffffff) != 0) {
        iVar2 = uVar19 << 3;
        goto LAB_0c57a324;
      }
      iVar4 = 0;
      iVar2 = 0;
    }
    else {
      iVar2 = -4;
LAB_0c57a324:
      iVar4 = FUN_0c9c1e5c(iVar2);
      iVar2 = iVar4 + iVar2;
    }
    puVar5 = (undefined4 *)(iVar4 + uVar12);
    if (puVar5 != (undefined4 *)0x0) {
      uVar19 = uVar3;
    }
    puVar21 = puVar5 + 1;
    if (puVar5 != (undefined4 *)0x0) {
      *(uint *)(iVar4 + uVar12) = uVar19;
    }
    puVar13 = (undefined4 *)*piVar18;
    puVar16 = (undefined4 *)piVar18[1];
    puVar10 = puVar5;
    puVar23 = puVar16;
    if (puVar16 != puVar13) {
      do {
        puVar25 = puVar23;
        puVar23 = puVar25 + -1;
        puVar10[-1] = *puVar23;
        puVar10 = puVar10 + -1;
      } while (puVar13 != puVar23);
      puVar5 = (undefined4 *)((int)puVar5 + ~((int)puVar16 - (int)puVar25 & 0xfffffffcU ^ 3));
    }
    iVar4 = piVar18[2];
    *piVar18 = (int)puVar5;
    piVar18[1] = (int)puVar21;
    piVar18[2] = iVar2;
    if (puVar13 != (undefined4 *)0x0) {
      FUN_0c9c1eac(puVar13,iVar4 - (int)puVar13);
    }
  }
  else {
    if (puVar17 != (uint *)0x0) {
      *puVar17 = uVar3;
    }
    piVar18[1] = (int)(puVar17 + 1);
  }
  func_0x0c596e18(auStack_a8,0,0x80);
  uStack_ac = uVar3;
  FUN_0ca46938(auStack_a8,0x80,0x2cbe8de4,auStack_12c);
  piVar18 = (int *)param_3[2];
  iVar2 = piVar18[1];
  if (iVar2 != piVar18[2]) {
    if (iVar2 != 0) {
      func_0x0c595e30(iVar2,&uStack_ac,0x84);
    }
    piVar18[1] = iVar2 + 0x84;
    goto LAB_0c579f42;
  }
  uVar12 = iVar2 - *piVar18;
  iVar2 = (int)uVar12 >> 2;
  uVar19 = iVar2 * 0x3e0f83e1 + 1;
  if (0x1f07c1f < uVar19) {
LAB_0c57a366:
    FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar12 < 0x7fffff39) {
    if ((uint)(iVar2 * 0x7c1f07c2) < uVar19) {
      iVar2 = uVar12 + 0x84;
      goto LAB_0c57a334;
    }
    if (iVar2 * 0x7c1f07c2 != 0) {
      iVar2 = iVar2 * 8;
      goto LAB_0c57a334;
    }
    iVar4 = 0;
    iVar2 = 0;
  }
  else {
    iVar2 = -4;
LAB_0c57a334:
    iVar4 = FUN_0c9c1e5c(iVar2);
    iVar2 = iVar2 + iVar4;
  }
  iVar4 = iVar4 + uVar12;
  if (iVar4 != 0) {
    func_0x0c595e30(iVar4,&uStack_ac,0x84);
  }
  iVar22 = *piVar18;
  iVar24 = piVar18[1];
  iVar7 = iVar4 + 0x84;
  iVar20 = iVar4;
  iVar8 = iVar24;
  if (iVar24 != iVar22) {
    do {
      iVar8 = iVar8 + -0x84;
      iVar20 = func_0x0c595e30(iVar20 + -0x84,iVar8,0x84);
    } while (iVar22 != iVar8);
    iVar4 = iVar4 + (((uint)((iVar24 + -0x84) - iVar22) >> 2) * 0x3e0f83e1 & 0x3fffffff) * -0x84 +
                    -0x84;
  }
  iVar20 = piVar18[2];
  *piVar18 = iVar4;
  piVar18[1] = iVar7;
  piVar18[2] = iVar2;
  if (iVar22 != 0) {
    FUN_0c9c1eac(iVar22,iVar20 - iVar22);
  }
LAB_0c579f42:
  if (bStack_189 != 0) {
    iVar2 = 0;
    uVar19 = 0;
    uStack_19c = 0x5a1;
    do {
      func_0x0c596e18(&uStack_160,0,0x30);
      iVar4 = FUN_0ca28b64(uVar3,&uStack_160,0x30,uStack_19c,uStack_19c,iVar2);
      if (iVar4 == 0x30) {
        func_0x0c596e18(&uStack_188,0,0x28);
        uVar11 = uStack_150;
        uVar9 = uStack_158;
        uVar1 = uStack_15a;
        uVar12 = uStack_160;
        if (0x78 < uStack_160) {
          FUN_0ca4ef40(4,0,0x2cc33d18,0x2cc31fd8,uStack_160,param_2);
          uVar12 = 0x78;
        }
        piVar18 = (int *)*param_3;
        puVar5 = (undefined4 *)piVar18[1];
        iVar20 = uStack_19c - 0x5a0;
        iVar4 = iVar2 + -1 + (uint)(0x59f < uStack_19c);
        if (puVar5 == (undefined4 *)piVar18[2]) {
          uVar15 = (int)puVar5 - *piVar18;
          iVar8 = (int)uVar15 >> 3;
          uVar6 = iVar8 * -0x33333333 + 1;
          if (0x6666666 < uVar6) goto LAB_0c57a366;
          if (uVar15 < 0x7fffffd1) {
            if ((uint)(iVar8 * -0x66666666) < uVar6) {
              iVar8 = uVar15 + 0x28;
              goto LAB_0c57a30a;
            }
            if (iVar8 * -0x66666666 != 0) {
              iVar8 = iVar8 * 0x10;
              goto LAB_0c57a30a;
            }
            iVar7 = 0;
            iVar8 = 0;
          }
          else {
            iVar8 = -0x10;
LAB_0c57a30a:
            iVar7 = FUN_0c9c1e5c(iVar8);
            iVar8 = iVar7 + iVar8;
          }
          puVar5 = (undefined4 *)(iVar7 + uVar15);
          if (puVar5 != (undefined4 *)0x0) {
            uStack_17c = CONCAT31(uStack_17c._1_3_,uVar1);
            uStack_188 = uVar9;
            uStack_184 = uVar11;
            *puVar5 = uVar9;
            puVar5[1] = uVar11;
            puVar5[2] = uVar12;
            puVar5[3] = uStack_17c;
            puVar5[4] = uVar3;
            puVar5[5] = uStack_174;
            puVar5[6] = iVar20;
            puVar5[7] = iVar4;
            puVar5[8] = uStack_168;
            puVar5[9] = uStack_164;
            uStack_180 = uVar12;
            uStack_178 = uVar3;
            iStack_170 = iVar20;
            iStack_16c = iVar4;
          }
          puVar16 = (undefined4 *)*piVar18;
          puVar13 = (undefined4 *)piVar18[1];
          puVar10 = puVar5 + 10;
          puVar21 = puVar13;
          puVar23 = puVar5;
          if (puVar13 != puVar16) {
            do {
              puVar25 = puVar21 + -10;
              uVar9 = puVar21[-9];
              uVar11 = puVar21[-8];
              uVar14 = puVar21[-7];
              puVar23[-10] = *puVar25;
              puVar23[-9] = uVar9;
              puVar23[-8] = uVar11;
              puVar23[-7] = uVar14;
              uVar9 = puVar21[-5];
              uVar11 = puVar21[-4];
              uVar14 = puVar21[-3];
              puVar23[-6] = puVar21[-6];
              puVar23[-5] = uVar9;
              puVar23[-4] = uVar11;
              puVar23[-3] = uVar14;
              uVar9 = puVar21[-1];
              puVar23[-2] = puVar21[-2];
              puVar23[-1] = uVar9;
              puVar21 = puVar25;
              puVar23 = puVar23 + -10;
            } while (puVar16 != puVar25);
            puVar5 = puVar5 + (((uint)((int)puVar13 + (-0x28 - (int)puVar16)) >> 3) * 0xccccccd &
                              0x1fffffff) * -10 + -10;
          }
          *piVar18 = (int)puVar5;
          piVar18[1] = (int)puVar10;
          iVar4 = piVar18[2];
          piVar18[2] = iVar8;
          if (puVar16 != (undefined4 *)0x0) {
            FUN_0c9c1eac(puVar16,iVar4 - (int)puVar16);
          }
        }
        else {
          if (puVar5 != (undefined4 *)0x0) {
            uStack_17c = CONCAT31(uStack_17c._1_3_,uVar1);
            uStack_188 = uVar9;
            uStack_184 = uVar11;
            *puVar5 = uVar9;
            puVar5[1] = uVar11;
            puVar5[2] = uVar12;
            puVar5[3] = uStack_17c;
            puVar5[4] = uVar3;
            puVar5[5] = uStack_174;
            puVar5[6] = iVar20;
            puVar5[7] = iVar4;
            puVar5[8] = uStack_168;
            puVar5[9] = uStack_164;
            uStack_180 = uVar12;
            uStack_178 = uVar3;
            iStack_170 = iVar20;
            iStack_16c = iVar4;
          }
          piVar18[1] = (int)(puVar5 + 10);
        }
      }
      else {
        FUN_0ca4ef40(4,0,0x2cc33cf0,0x2cc31fd8,param_2,uVar19,iVar4);
        if (-1 < iVar4) {
          return;
        }
      }
      uVar19 = uVar19 + 1;
      bVar26 = 0xfffffa2f < uStack_19c;
      uStack_19c = uStack_19c + 0x5d0;
      iVar2 = iVar2 + (uint)bVar26;
    } while ((uVar19 & 0xff) < (uint)bStack_189);
  }
  return;
}


