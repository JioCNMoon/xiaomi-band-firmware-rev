// FUN_0ca28754 @ 0xca28754  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int * FUN_0ca28754(int *param_1,int *param_2,int param_3,int param_4)

{
  ulonglong uVar1;
  bool bVar2;
  undefined2 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined4 uVar7;
  undefined1 uVar8;
  uint uVar9;
  int *unaff_r4;
  int *unaff_r5;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int *unaff_r6;
  int *piVar13;
  int *unaff_r8;
  int *piVar14;
  undefined4 unaff_r9;
  int *piVar15;
  undefined4 uVar16;
  char cVar17;
  longlong lVar18;
  longlong lVar19;
  undefined4 uStack_74;
  int *piStack_70;
  int *piStack_6c;
  int *piStack_68;
  undefined1 *puStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  int *piStack_34;
  int *piStack_30;
  int *piStack_2c;
  
  iStack_50 = param_3;
  piStack_4c = param_1;
  if (param_2 == (int *)0x0) {
    piVar4 = (int *)FUN_0ca42be8(0x10);
    piStack_40 = piVar4;
    if (piVar4 != (int *)0x0) {
      FUN_0ca46190(piVar4,0,0);
      goto LAB_0ca2883c;
    }
  }
  else {
    cVar17 = '\0';
    if (param_1 == (int *)0x0) {
      FUN_0ca3dfe4(0x2ccf9f60,0x1a6,0);
LAB_0ca28b36:
      uVar8 = (undefined1)param_4;
      uVar16 = 0xca28b43;
      uVar3 = FUN_0ca3dfe4(0x2ccdfc00,0x274,0);
      *(undefined2 *)((int)unaff_r4 + 2) = uVar3;
      if (cVar17 != '\0') {
        *(undefined1 *)((int)unaff_r4 + 2) = uVar8;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      piStack_70 = unaff_r4;
      piStack_6c = unaff_r5;
      piStack_68 = unaff_r6;
      puStack_64 = (undefined1 *)&iStack_50;
      piStack_60 = unaff_r8;
      uStack_5c = unaff_r9;
      piStack_58 = param_2;
      uStack_54 = uVar16;
      piVar4 = (int *)FUN_0ca0f2e0(0xb,&uStack_74,0);
      uVar16 = uStack_74;
      if (-1 < (int)piVar4) {
        lVar18 = FUN_0ca27e34(uStack_74,1,0,0,1);
        uVar7 = (undefined4)((ulonglong)lVar18 >> 0x20);
        piVar15 = (int *)lVar18;
        if (-1 < lVar18) {
          lVar19 = FUN_0ca27e34(uVar16,uVar7,iStack_50,piStack_4c,0);
          piVar15 = (int *)lVar19;
          if (-1 < lVar19) {
            piVar4 = (int *)FUN_0ca28db8(uVar16,extraout_r1,(uint)unaff_r4 >> 0x12);
            lVar18 = FUN_0ca27e34(uVar16,piVar4,(int *)lVar18,uVar7,0);
            piVar15 = piVar4;
            if ((lVar18 < 0) && (piVar15 = (int *)lVar18, (int)piVar4 < 0)) {
              FUN_0ca0f3b8(uStack_74);
              goto LAB_0ca28bf6;
            }
          }
        }
        FUN_0ca0f3b8(uStack_74);
        piVar4 = piVar15;
        if (-1 < (int)piVar15) {
          return piVar15;
        }
      }
LAB_0ca28bf6:
      piVar15 = (int *)FUN_0ca40254();
      *piVar15 = -(int)piVar4;
      return (int *)0xffffffff;
    }
    piStack_40 = (int *)FUN_0ca42be8((int)(param_2 + 1) * 4);
    if (piStack_40 != (int *)0x0) {
      FUN_0ca46190(piStack_40,0);
      unaff_r8 = piStack_40;
      piVar4 = piStack_40 + 3;
      piStack_3c = (int *)0x0;
      piStack_44 = piStack_4c;
      piVar15 = piStack_4c;
      piVar11 = (int *)0x0;
      piStack_48 = piVar4;
      do {
        while( true ) {
          piVar13 = piVar11;
          piVar14 = piVar15;
          piVar14[3] = (int)unaff_r8;
          piVar14[4] = 0xca28549;
          piVar14[2] = 0;
          piVar14[5] = 0;
          piVar4 = piVar4 + 1;
          *piVar4 = 0;
          if (-1 < *piVar14) break;
LAB_0ca287c8:
          piVar15 = piVar14 + 6;
          piVar11 = (int *)((int)piVar13 + 1);
          if (param_2 == (int *)((int)piVar13 + 1)) goto LAB_0ca2881e;
        }
        iVar10 = FUN_0ca0f2e0(*piVar14,&piStack_34,0);
        piVar15 = piStack_48;
        piVar11 = piStack_40;
        if (iVar10 < 0) {
joined_r0x0ca28a28:
          piStack_40 = piVar11;
          if (piVar13 == (int *)0x0) {
            piVar14[4] = 0;
            piVar14[2] = piVar14[2] | 8;
            piVar14[3] = 0;
            FUN_0ca67c64(piVar11);
            FUN_0ca42c48(piVar11);
            return (int *)0x1;
          }
          iVar10 = 0;
          unaff_r8 = piVar15 + (int)piVar13;
          piVar4 = piStack_44;
          piStack_3c = piVar14;
          goto LAB_0ca28926;
        }
        iVar10 = FUN_0ca285f4(piStack_34,piVar14,1);
        if (iVar10 < 0) {
          piStack_3c = piStack_48;
          FUN_0ca0f3b8(piStack_34);
          piVar15 = piStack_3c;
          piVar11 = piStack_40;
          goto joined_r0x0ca28a28;
        }
        *piVar4 = (int)piStack_34;
        if (piVar14[2] == 0) goto LAB_0ca287c8;
        piStack_3c = (int *)((int)piStack_3c + 1);
        piVar15 = piVar14 + 6;
        piVar11 = (int *)((int)piVar13 + 1);
      } while (param_2 != (int *)((int)piVar13 + 1));
LAB_0ca2881e:
      unaff_r5 = (int *)((int)piVar13 + 1);
      piVar15 = piStack_3c;
      if (0 < (int)piStack_3c) {
        unaff_r5 = (int *)0x0;
        piVar11 = piStack_48 + (int)param_2;
        piVar15 = (int *)0x0;
        piVar4 = piStack_44;
        unaff_r8 = piStack_48;
        piStack_3c = param_2;
        do {
          while( true ) {
            piVar14 = piVar4;
            unaff_r8 = unaff_r8 + 1;
            iVar10 = *unaff_r8;
            if (iVar10 == 0) break;
            iVar5 = FUN_0ca285f4(iVar10,piVar14,0);
            FUN_0ca0f3b8(iVar10);
            *unaff_r8 = 0;
            if (-1 < iVar5) break;
            piVar14[2] = piVar14[2] | 8;
LAB_0ca289ee:
            piVar15 = (int *)((int)piVar15 + 1);
            piVar14[3] = 0;
            piVar14[4] = 0;
            piVar4 = piVar14 + 6;
            param_2 = piStack_3c;
            if (unaff_r8 == piVar11) goto LAB_0ca2882e;
          }
          if (piVar14[2] != 0) goto LAB_0ca289ee;
          piVar14[3] = 0;
          piVar14[4] = 0;
          piVar4 = piVar14 + 6;
          param_2 = piStack_3c;
        } while (unaff_r8 != piVar11);
      }
LAB_0ca2882e:
      unaff_r4 = piVar14 + 6;
      piVar4 = piStack_40;
      goto joined_r0x0ca28974;
    }
  }
  iVar10 = 0xc;
  goto LAB_0ca28776;
LAB_0ca28926:
  do {
    piVar11 = piVar4;
    piVar15 = piVar15 + 1;
    iVar5 = *piVar15;
    if (iVar5 != 0) {
      iVar6 = FUN_0ca285f4(iVar5,piVar11,0);
      FUN_0ca0f3b8(iVar5);
      *piVar15 = 0;
      if (-1 < iVar6) goto LAB_0ca28948;
      piVar11[2] = piVar11[2] | 8;
LAB_0ca28952:
      iVar10 = iVar10 + 1;
      piVar11[3] = 0;
      piVar11[4] = 0;
      piVar4 = piVar11 + 6;
      if (unaff_r8 == piVar15) break;
      goto LAB_0ca28926;
    }
LAB_0ca28948:
    if (piVar11[2] != 0) goto LAB_0ca28952;
    piVar11[3] = 0;
    piVar11[4] = 0;
    piVar4 = piVar11 + 6;
  } while (unaff_r8 != piVar15);
  unaff_r5 = piVar11 + 6;
  piVar15 = (int *)(iVar10 + 1);
  piStack_3c[3] = 0;
  piStack_3c[4] = 0;
  piStack_3c[2] = piStack_3c[2] | 8;
  piVar4 = piStack_40;
  unaff_r4 = piStack_3c;
joined_r0x0ca28974:
  piStack_40 = piVar4;
  if (piVar15 != (int *)0x0) {
    FUN_0ca67c64(piVar4);
    FUN_0ca42c48(piVar4);
    return piVar15;
  }
  unaff_r9 = 0;
LAB_0ca2883c:
  unaff_r6 = piVar4 + 4;
  piStack_34 = piStack_4c;
  piStack_30 = unaff_r6;
  piStack_2c = param_2;
  FUN_0ca53db0(*(undefined4 *)(iRam200b8060 + 0x74),0xca286fd,&piStack_34);
  cVar17 = '\0';
  piVar15 = param_2;
  if (iStack_50 < 1) {
    if (iStack_50 == 0) {
LAB_0ca28862:
      piVar11 = (int *)0x0;
      if (param_2 == (int *)0x0) {
        FUN_0ca53de8(*(undefined4 *)(iRam200b8060 + 0x74),0);
        piVar4 = piStack_40;
        FUN_0ca67c64(piStack_40);
        FUN_0ca42c48(piVar4);
        return (int *)0x0;
      }
    }
    else {
      param_4 = *piStack_40;
      if (piStack_40[1] << 0x1d < 0) goto LAB_0ca28b36;
      if (0 < param_4) {
        iVar10 = *piStack_40;
        if (iVar10 == param_4) {
          bVar2 = (bool)hasExclusiveAccess(piStack_40);
          unaff_r4 = (int *)0x1;
          if (bVar2) {
            unaff_r4 = (int *)0x0;
            *piStack_40 = param_4 + -1;
          }
        }
        if (iVar10 == param_4 && unaff_r4 == (int *)0x0) goto LAB_0ca28862;
      }
      piVar11 = (int *)FUN_0ca67ca8(piStack_40);
      if (param_2 == (int *)0x0) goto LAB_0ca288d0;
    }
LAB_0ca2886c:
    piVar15 = (int *)0x0;
    piVar4 = piVar4 + 3;
    piVar13 = (int *)0x0;
    piVar14 = piStack_4c;
    piStack_3c = piVar11;
    do {
      while( true ) {
        piVar4 = piVar4 + 1;
        iVar10 = *piVar4;
        if (iVar10 == 0) break;
        iVar5 = FUN_0ca285f4(iVar10,piVar14,0);
        FUN_0ca0f3b8(iVar10);
        *piVar4 = 0;
        if (-1 < iVar5) break;
        piVar14[2] = piVar14[2] | 8;
LAB_0ca288c0:
        piVar15 = (int *)((int)piVar15 + 1);
        piVar13 = (int *)((int)piVar13 + 1);
        piVar14[3] = 0;
        piVar14[4] = 0;
        piVar14 = piVar14 + 6;
        piVar11 = piStack_3c;
        if (param_2 <= piVar13) goto LAB_0ca288d0;
      }
      if (piVar14[2] != 0) goto LAB_0ca288c0;
      piVar13 = (int *)((int)piVar13 + 1);
      piVar14[3] = 0;
      piVar14[4] = 0;
      piVar14 = piVar14 + 6;
      piVar11 = piStack_3c;
    } while (piVar13 < param_2);
  }
  else {
    uVar1 = (longlong)iStack_50 * 1000 + 99;
    uVar9 = (uint)(uVar1 >> 0x20);
    lVar18 = (uVar1 & 0xffffffff) * 0x70a3d70a;
    uVar12 = (int)((ulonglong)lVar18 >> 0x20) + (uint)(0x8f5c28f5 < (uint)lVar18) + 0xa3d70a3d;
    lVar18 = (ulonglong)uVar9 * 0x70a3d70a + (ulonglong)CONCAT14(uVar12 < 0xa3d70a3d,uVar12);
    lVar19 = lVar18 + (uVar1 & 0xffffffff) * 0xa3d70a3d;
    uVar12 = (uint)((ulonglong)lVar19 >> 0x20);
    lVar18 = (ulonglong)uVar9 * 0xa3d70a3d +
             (ulonglong)CONCAT14(uVar12 < (uint)((ulonglong)lVar18 >> 0x20),uVar12);
    uVar12 = (uint)((ulonglong)lVar18 >> 0x20);
    piVar11 = (int *)FUN_0ca42a04(piStack_40,(int)lVar19,(uint)lVar18 >> 6 | uVar12 * 0x4000000,
                                  uVar12 >> 6);
    if (piVar11 == (int *)0xffffff92) goto LAB_0ca28862;
    if (param_2 != (int *)0x0) goto LAB_0ca2886c;
  }
LAB_0ca288d0:
  FUN_0ca53de8(*(undefined4 *)(iRam200b8060 + 0x74),0);
  piVar4 = piStack_40;
  FUN_0ca67c64(piStack_40);
  FUN_0ca42c48(piVar4);
  if (-1 < (int)piVar11) {
    return piVar15;
  }
  iVar10 = -(int)piVar11;
LAB_0ca28776:
  piVar4 = (int *)FUN_0ca40254();
  *piVar4 = iVar10;
  return (int *)0xffffffff;
}


