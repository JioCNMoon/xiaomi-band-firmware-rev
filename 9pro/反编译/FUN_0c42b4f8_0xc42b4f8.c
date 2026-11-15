//  @ 0xc42b4f8  (thumb)

uint FUN_0c42b4f8(byte *param_1,int param_2,uint param_3,int param_4,uint param_5)

{
  longlong lVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  undefined8 uVar15;
  int iStack_44;
  uint uStack_40;
  int iStack_38;
  uint uStack_30;
  uint auStack_2c [2];
  
  uVar8 = 0;
  iVar10 = *(int *)(param_1 + 8);
  iStack_38 = 0;
  uStack_40 = param_3;
  iStack_44 = param_4;
  iVar5 = param_2;
  do {
    while( true ) {
      if (((int)param_5 < 1) || (iStack_38 < 0)) {
        uVar6 = uVar8 + param_3;
        param_4 = param_4 + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,param_3);
        iVar5 = *(int *)(param_1 + 0x84);
        if ((int)((iVar5 - param_4) - (uint)(*(uint *)(param_1 + 0x80) < uVar6)) < 0 !=
            (SBORROW4(iVar5,param_4) !=
            SBORROW4(iVar5 - param_4,(uint)(*(uint *)(param_1 + 0x80) < uVar6)))) {
          *(uint *)(param_1 + 0x80) = uVar6;
          *(int *)(param_1 + 0x84) = param_4;
        }
        *param_1 = *param_1 | 0x40;
        return uVar8;
      }
      func_0x0c3073f4(iVar10,param_2,uStack_40,iStack_44,&uStack_30,auStack_2c);
      uVar2 = auStack_2c[0];
      uVar6 = uStack_30;
      uVar12 = *(uint *)(iVar10 + 0xc0);
      iVar9 = (int)uStack_30 >> 0x1f;
      if (((ulonglong)uVar12 * (ulonglong)uStack_30 + CONCAT44(uVar12 * iVar9,auStack_2c[0]) !=
           CONCAT44(iStack_44,uStack_40)) || (uVar12 <= auStack_2c[0])) {
        func_0x0c06b0e8(6,0x2c76bcfd,uStack_40,iStack_44,uStack_30,auStack_2c[0]);
      }
      uVar11 = uVar6 + 1;
      uVar12 = param_5 + uVar2;
      uVar7 = *(uint *)(iVar10 + 0xc0);
      uStack_30 = uVar11;
      if (uVar12 < uVar7) {
        lVar1 = (ulonglong)uVar7 * (ulonglong)uVar6;
        uVar13 = (uint)lVar1;
        uVar6 = *(uint *)(param_1 + 0x80);
        iVar4 = *(int *)(param_1 + 0x84);
        iVar9 = uVar7 * iVar9 + (int)((ulonglong)lVar1 >> 0x20);
        if ((int)((iVar4 - iVar9) - (uint)(uVar6 < uVar13)) < 0 ==
            (SBORROW4(iVar4,iVar9) != SBORROW4(iVar4 - iVar9,(uint)(uVar6 < uVar13)))) {
          uVar6 = uVar6 - uVar13;
        }
        else {
          uVar6 = 0;
        }
        if (uVar7 <= uVar6) {
          uVar6 = uVar7;
        }
        if (uVar6 < uVar12) {
          uVar6 = uVar12;
        }
        uVar12 = param_5;
        if (((int)uVar6 < 0) || ((int)uVar7 < (int)uVar6)) {
          func_0x0c30241c(0x2c6f156c,0xd22);
        }
      }
      else {
        uVar6 = uVar7;
        uVar12 = uVar7 - uVar2;
      }
      if (((*(uint *)(iVar10 + 0xc0) != uVar12) || (*(int *)(iVar10 + 0x24) == 0)) ||
         (*(int *)(iVar10 + 4) != 0)) break;
      iStack_38 = func_0x0c30bd24(param_1,uVar11,iVar5,uVar12,0);
      uVar15 = func_0x0c2ff00a(param_1,uVar11);
      param_2 = (int)((ulonglong)uVar15 >> 0x20);
      if ((undefined4 *)uVar15 != (undefined4 *)0x0) {
        *(undefined4 *)uVar15 = 0;
      }
LAB_0c42b638:
      if (-1 < iStack_38) {
LAB_0c42b5ba:
        iVar5 = iVar5 + uVar12;
        param_5 = param_5 - uVar12;
        bVar14 = CARRY4(uVar12,uStack_40);
        uStack_40 = uVar12 + uStack_40;
        iStack_44 = iStack_44 + ((int)uVar12 >> 0x1f) + (uint)bVar14;
        uVar8 = uVar8 + uVar12;
      }
    }
    if (*(int *)(iVar10 + 0x20) == 0) {
      iVar9 = func_0x0c307b3a(iVar10);
      func_0x0c46e8aa(param_1,uVar11,iVar9);
      func_0x0c4349f0(uVar2 + iVar9,iVar5,uVar12);
      iStack_38 = func_0x0c30bd24(param_1,uVar11,iVar9,uVar6,0);
      func_0x0c307b8a(iVar10,iVar9);
      param_2 = extraout_r1_00;
      goto LAB_0c42b638;
    }
    puVar3 = (undefined4 *)func_0x0c2ff00a(param_1,uVar11);
    if (puVar3 != (undefined4 *)0x0) {
      if (puVar3[3] == 0) {
        uVar15 = func_0x0c307442(iVar10,1);
        param_2 = (int)((ulonglong)uVar15 >> 0x20);
        if ((int)uVar15 == 0) goto LAB_0c42b762;
      }
LAB_0c42b578:
      if (0 < *(int *)(iVar10 + 0xdb8)) {
        if (100000000 < *(uint *)(iVar10 + 0xdbc)) {
          for (iVar9 = 1; iVar9 < *(int *)(iVar10 + 0xdb8); iVar9 = iVar9 + 1) {
            *(undefined4 *)(iVar9 * 0x1c + *(int *)(iVar10 + 0xdb4) + 8) = 0;
          }
          *(undefined4 *)(iVar10 + 0xdbc) = 0;
        }
        iVar9 = *(int *)(iVar10 + 0xdbc) + 1;
        *(int *)(iVar10 + 0xdbc) = iVar9;
        puVar3[2] = iVar9;
        puVar3[3] = 1;
      }
      puVar3[5] = 1;
      func_0x0c4349f0(puVar3[6] + uVar2,iVar5,uVar12);
      puVar3[4] = uVar6;
      puVar3[5] = 0;
      param_2 = extraout_r1;
      goto LAB_0c42b5ba;
    }
    uVar15 = func_0x0c307442(iVar10,1);
    param_2 = (int)((ulonglong)uVar15 >> 0x20);
    if ((int)uVar15 != 0) {
      puVar3 = (undefined4 *)func_0x0c2fefb2(iVar10);
      *puVar3 = param_1;
      puVar3[1] = uVar11;
      puVar3[3] = 0;
      puVar3[5] = 0;
      func_0x0c46e8aa(param_1,uVar11,puVar3[6]);
      goto LAB_0c42b578;
    }
LAB_0c42b762:
    iStack_38 = -1;
  } while( true );
}


