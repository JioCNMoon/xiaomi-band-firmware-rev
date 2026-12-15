// FUN_0cbb9640 @ 0xcbb9640  (thumb)

undefined4 FUN_0cbb9640(int param_1,short *param_2,short *param_3,int param_4,short param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  short *psVar13;
  short *psVar14;
  int iVar15;
  int iVar16;
  short *psVar17;
  int *piStack_bc;
  int *piStack_b4;
  int aiStack_ac [16];
  int aiStack_6c [18];
  
  if (param_4 == 16000) {
    if (param_2 != param_3) {
      func_0x0cbbb388(param_3,param_2,0x140);
    }
    iVar5 = FUN_0cbb940c(param_1 + 0x94,param_3,0x100);
    if (10 < *(short *)(param_1 + 0xee)) {
      iVar5 = FUN_0cbba5c4(3);
      sVar1 = FUN_0cbba5a0(iVar5 - *(short *)(param_1 + 0xf0),2);
      iVar5 = (int)sVar1;
    }
    if (iVar5 < 0x401) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
      else {
        uVar6 = FUN_0cbba5c4((int)(short)-(short)iVar5,0x41);
        sVar1 = FUN_0cbba5a0(uVar6,10);
        iVar5 = (int)sVar1;
      }
    }
    else {
      iVar5 = -0x41;
    }
    if (*(short *)(param_1 + 0x92) != 3) {
      sVar1 = *(short *)(param_1 + 0xc0);
      if (sVar1 < 0x1000) {
        iVar5 = 0;
      }
      else if (sVar1 < 0x2000) {
        uVar6 = FUN_0cbba5c4((int)(short)(sVar1 + -0x1000),iVar5);
        sVar1 = FUN_0cbba5a0(uVar6,10);
        iVar5 = (int)sVar1;
      }
      if (param_5 != 0) {
        iVar5 = 0;
      }
    }
    piStack_bc = aiStack_ac;
    iVar16 = 0;
    psVar13 = param_3;
    piVar12 = piStack_bc;
    do {
      iVar15 = 0;
      psVar17 = psVar13 + 0x10;
      psVar14 = psVar13;
      do {
        psVar13 = psVar14 + 1;
        iVar7 = FUN_0cbba5c4((int)*psVar14);
        if (iVar15 < iVar7) {
          iVar15 = iVar7;
        }
        psVar14 = psVar13;
      } while (psVar13 != psVar17);
      iVar16 = iVar16 + 0x10;
      *piVar12 = iVar15;
      piVar12 = piVar12 + 1;
    } while (iVar16 != 0x100);
    iVar15 = 1;
    iVar16 = *(int *)(param_1 + 0xc);
    piStack_b4 = piStack_bc;
    do {
      iVar7 = FUN_0cbba808(0xfffffc18,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 8),0x10
                           ,0xffff);
      iVar11 = *(int *)(param_1 + 4);
      iVar10 = *piStack_b4;
      if (iVar7 <= iVar10) {
        *(int *)(param_1 + 8) = iVar10;
      }
      if (iVar10 < iVar7) {
        *(int *)(param_1 + 8) = iVar7;
      }
      iVar8 = iVar5;
      iVar7 = iVar11;
      if (iVar11 < iVar10) {
        iVar8 = 500;
        iVar7 = iVar10 - iVar11;
      }
      uVar6 = FUN_0cbba808(iVar8,iVar7,iVar11,0x10,0xffff);
      *(undefined4 *)(param_1 + 4) = uVar6;
      iVar7 = *(int *)(param_1 + 8);
      if (*(int *)(param_1 + 8) < *(int *)(param_1 + 4)) {
        iVar7 = *(int *)(param_1 + 4);
      }
      iVar10 = FUN_0cbba544(iVar7);
      if (iVar7 == 0) {
        iVar10 = 0x1f;
      }
      uVar9 = FUN_0cbba5a4(iVar7,iVar10);
      sVar1 = FUN_0cbba5a0(uVar9 & 0x7fffffff,0x13);
      iVar7 = param_1 + iVar10 * 4;
      uVar6 = FUN_0cbba5bc(*(int *)(iVar7 + 0xc) - *(int *)(iVar7 + 0x10),(int)sVar1);
      iVar11 = *(int *)(iVar7 + 0x10);
      iVar7 = FUN_0cbba5a0(uVar6,0xc);
      aiStack_6c[iVar15] = iVar7 + iVar11;
      iVar15 = iVar15 + 1;
      piStack_b4 = piStack_b4 + 1;
    } while (iVar15 != 0x11);
    sVar2 = FUN_0cbba59a(iVar10,9);
    sVar1 = FUN_0cbba596((int)sVar1,3);
    uVar6 = FUN_0cbba544(*(undefined4 *)(param_1 + 8));
    if (*(int *)(param_1 + 8) == 0) {
      uVar6 = 0x1f;
    }
    uVar9 = FUN_0cbba5a4(*(int *)(param_1 + 8),uVar6);
    sVar3 = FUN_0cbba59a(uVar6,9);
    sVar4 = FUN_0cbba5a0(uVar9 & 0x7fffffff,0x16);
    iVar5 = (int)(short)(((((1000 - *(short *)(param_1 + 200)) + sVar1) - sVar2) + sVar3) - sVar4);
    if (iVar5 < 0) {
      *(undefined2 *)(param_1 + 0x90) = 0;
    }
    else {
      iVar15 = FUN_0cbba5c4((int)*(short *)(param_1 + 0x90),7);
      sVar1 = FUN_0cbba5a0(iVar15 + iVar5,3);
      *(short *)(param_1 + 0x90) = sVar1;
      if (0 < sVar1) {
        if (sVar1 < 0x9c4) {
          iVar5 = FUN_0cbba596((int)(short)(0x9c4 - sVar1),5);
        }
        else {
          iVar5 = 0;
        }
        sVar1 = 0x10;
        piVar12 = aiStack_6c;
        do {
          piVar12 = piVar12 + 1;
          iVar15 = *piVar12 - *(int *)(param_1 + 0x10);
          if (iVar15 < 0x800001) {
            uVar6 = FUN_0cbba5bc(iVar15,iVar5 + 0xb2);
            iVar15 = FUN_0cbba5a0(uVar6,8);
          }
          else {
            uVar6 = FUN_0cbba5a0(iVar15,8);
            iVar15 = FUN_0cbba5bc(uVar6,iVar5 + 0xb2);
          }
          sVar1 = sVar1 + -1;
          *piVar12 = iVar15 + *(int *)(param_1 + 0x10);
        } while (sVar1 != 0);
      }
    }
    sVar1 = 0x10;
    piVar12 = aiStack_6c + 1;
    do {
      iVar5 = *piVar12;
      if (iVar5 < 0x2d413cd) {
        iVar15 = 10;
      }
      else {
        sVar2 = FUN_0cbba4f2(iVar5);
        iVar15 = (int)(short)(0x10 - sVar2);
      }
      iVar5 = FUN_0cbba5a0(iVar5,iVar15);
      uVar6 = FUN_0cbba5bc(iVar5 + 1);
      while( true ) {
        iVar5 = FUN_0cbba5a0(*piStack_bc,0xc);
        iVar5 = FUN_0cbba7ec(iVar5 + 1,uVar6,0,0xd,0x1fff);
        iVar7 = FUN_0cbba58a(0x7fff,(int)(short)((0xb - (short)iVar15) * 2));
        if (iVar5 <= iVar7) break;
        iVar5 = *piVar12;
        if (iVar5 < 0x800000) {
          uVar6 = FUN_0cbba5bc(iVar5,0xfd);
          iVar5 = FUN_0cbba5a0(uVar6,8);
        }
        else {
          uVar6 = FUN_0cbba5a0(iVar5,8);
          iVar5 = FUN_0cbba5bc(uVar6,0xfd);
        }
        *piVar12 = iVar5;
        iVar5 = FUN_0cbba5a0(*piVar12,iVar15);
        uVar6 = FUN_0cbba5bc(iVar5 + 1);
      }
      sVar1 = sVar1 + -1;
      piStack_bc = piStack_bc + 1;
      piVar12 = piVar12 + 1;
    } while (sVar1 != 0);
    sVar1 = 0xf;
    piVar12 = aiStack_6c + 1;
    do {
      iVar5 = piVar12[1];
      sVar1 = sVar1 + -1;
      if (iVar5 < *piVar12) {
        *piVar12 = iVar5;
      }
      piVar12 = piVar12 + 1;
    } while (sVar1 != 0);
    *(int *)(param_1 + 0xc) = aiStack_6c[10];
    psVar13 = param_3 + -1;
    iVar5 = FUN_0cbba5a4(aiStack_6c[1] - iVar16);
    iVar16 = FUN_0cbba5a4(iVar16,4);
    do {
      psVar13 = psVar13 + 1;
      sVar1 = *psVar13;
      uVar6 = FUN_0cbba5a0(iVar16 + 0x7f,7);
      uVar6 = FUN_0cbba5bc((int)sVar1,uVar6);
      iVar15 = FUN_0cbba5a0(uVar6,0x10);
      if (iVar15 < 0x1000) {
        if (iVar15 + 0x1000 < 0 != SCARRY4(iVar15,0x1000)) {
          sVar1 = -0x8000;
          goto LAB_0cbb990a;
        }
        sVar1 = *psVar13;
        uVar6 = FUN_0cbba5a0(iVar16,4);
        uVar6 = FUN_0cbba5bc((int)sVar1,uVar6);
        sVar1 = FUN_0cbba5a0(uVar6,0x10);
        *psVar13 = sVar1;
      }
      else {
        sVar1 = 0x7fff;
LAB_0cbb990a:
        *psVar13 = sVar1;
      }
      iVar16 = iVar16 + iVar5;
    } while (param_3 + 0xf != psVar13);
    iVar5 = 0x10;
    psVar13 = param_3 + 0x10;
    piVar12 = aiStack_6c + 1;
    do {
      iVar15 = *piVar12;
      iVar16 = FUN_0cbba5a4(piVar12[1] - iVar15,0);
      iVar15 = FUN_0cbba5a4(iVar15,4);
      psVar14 = psVar13;
      do {
        sVar1 = *psVar14;
        uVar6 = FUN_0cbba5a0(iVar15,4);
        uVar6 = FUN_0cbba5bc((int)sVar1,uVar6);
        sVar1 = FUN_0cbba5a0(uVar6,0x10);
        psVar17 = psVar14 + 1;
        *psVar14 = sVar1;
        iVar15 = iVar15 + iVar16;
        psVar14 = psVar17;
      } while (psVar13 + 0x10 != psVar17);
      iVar5 = iVar5 + 0x10;
      psVar13 = psVar13 + 0x10;
      piVar12 = piVar12 + 1;
    } while (iVar5 != 0x100);
    uVar6 = 0;
  }
  else {
    uVar6 = 0xffffff1f;
  }
  return uVar6;
}


