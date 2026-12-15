// FUN_0c213a0c @ 0xc213a0c  (thumb)

void FUN_0c213a0c(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int iVar13;
  int *piVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [68];
  undefined1 *puVar12;
  
  if ((*(byte *)(param_2 + 1) & 0xf) != 0) {
    FUN_0ca4ef40(6,0,0x2cbe1820,param_2);
    switch(*(byte *)(param_2 + 1) & 0xf) {
    case 1:
      FUN_0ca4ef40(6,0,0x2cbe18a8);
      break;
    case 2:
      FUN_0ca4ef40(6,0,0x2cbe18bc);
      break;
    case 3:
      FUN_0ca4ef40(6,0,0x2cbe18c4);
      break;
    case 4:
      FUN_0ca4ef40(6,0,0x2cbe18d0);
      break;
    case 5:
      FUN_0ca4ef40(6,0,0x2cbe18e4);
      break;
    default:
      FUN_0ca4ef40(6,0,0x2cbe18f4);
    }
    iVar6 = FUN_0ca4efc4();
    if (iVar6 != 0) {
      FUN_0c9fbb04(6,0,0x2cd03408,&stack0xffffffdc);
    }
    return;
  }
  puVar17 = (undefined4 *)param_2[4];
  FUN_0ca4ef40(6,0,0x2cbe1820,param_2,*param_2);
  if (puVar17 != (undefined4 *)0x0) {
    uVar5 = puVar17[0xb];
    uVar4 = (uint)*(byte *)(*(byte *)(puVar17 + 4) + 0x2cbe4108);
    FUN_0ca4ef40(6,0,0x2cbe182c,*puVar17,uVar4,uVar5);
    uVar3 = FUN_0c211018(param_1,auStack_68,
                         *(undefined4 *)
                          (*(int *)(param_1 + 0x44) + (uint)*(ushort *)((int)param_2 + 6) * 0x18 + 4
                          ));
    FUN_0ca4ef40(6,0,0x2cbe1838,uVar3);
    if ((*(byte *)((int)param_2 + 5) & 0xc) == 0xc) {
      FUN_0ca4ef40(6,0,0x2cbe18a4,0xc,uVar4,uVar5);
      uVar3 = extraout_r1_03;
      if (param_2[10] != 0) goto LAB_0c213920;
      FUN_0ca4ef40(6,0,0x2cbe1850,0,uVar4,uVar5);
    }
    goto LAB_0c213736;
  }
  uVar4 = 0x2cc47d74;
  FUN_0ca4ef40(6,0,0x2cbe1844,0x2cc47d74,0x2cc47d74);
  uVar3 = FUN_0c211018(param_1,auStack_68,
                       *(undefined4 *)
                        (*(int *)(param_1 + 0x44) + (uint)*(ushort *)((int)param_2 + 6) * 0x18 + 4))
  ;
  FUN_0ca4ef40(6,0,0x2cbe1838,uVar3);
  if ((*(byte *)((int)param_2 + 5) & 0xc) == 0xc) {
    FUN_0ca4ef40(6,0,0x2cbe18a4,0xc,uVar4);
    uVar3 = extraout_r1_02;
    if (param_2[10] != 0) {
LAB_0c213920:
      iVar6 = 0;
      do {
        uVar7 = (uint)*(ushort *)((int)param_2 + 6);
        if (uVar7 == 8) {
LAB_0c21397e:
          puVar8 = (undefined4 *)(param_2[9] + iVar6 * 8);
          FUN_0c213484(param_1,uVar3,*puVar8,puVar8[1]);
          if ((uint)param_2[10] <= iVar6 + 1U) goto LAB_0c213998;
        }
        else {
          if (uVar7 < 9) {
            if (uVar7 == 2) goto LAB_0c21397e;
          }
          else if (uVar7 - 0x15 < 9) {
            iVar13 = 1 << *(sbyte *)(uVar7 + 0x2cd8ae23);
            puVar10 = (undefined1 *)(param_2[9] + (iVar6 << *(sbyte *)(uVar7 + 0x2cd8ae23)));
            if (0 < iVar13) {
              puVar12 = puVar10;
              do {
                puVar11 = puVar12 + 1;
                FUN_0ca4ef40(6,0,0x2ccbd79c,*puVar12);
                puVar12 = puVar11;
              } while (puVar11 != puVar10 + iVar13);
            }
          }
          if ((uint)param_2[10] <= iVar6 + 1U) goto LAB_0c213998;
        }
        iVar6 = iVar6 + 1;
        FUN_0ca4ef40(6,0,0x2cbdab6c);
        uVar3 = extraout_r1_04;
      } while( true );
    }
    FUN_0ca4ef40(6,0,0x2cbe1850,0,uVar4);
  }
LAB_0c2137d0:
  uVar1 = *(ushort *)((int)param_2 + 6);
  if (uVar1 != 0x2d) {
    if (uVar1 < 0x2e) {
      if ((uVar1 != 0xd) && (uVar1 != 0x10)) goto LAB_0c2137e0;
    }
    else if (uVar1 != 0x31) goto LAB_0c2137e0;
  }
  iVar6 = param_2[8];
  if (*(int *)(iVar6 + 0x3c) != 0) {
    iVar13 = param_2[9];
    FUN_0ca4ef40(6,0,0x2cbe1888,*(int *)(iVar6 + 0x3c),uVar4);
    if (*(int *)(iVar6 + 0x3c) != 0) {
      uVar4 = 0;
      piVar14 = (int *)(iVar13 + -4);
      do {
        FUN_0ca4ef40(6,0,0x2cc760fc);
        piVar14 = piVar14 + 1;
        FUN_0c213484(param_1,extraout_r1_00,*(undefined4 *)(*piVar14 + 0x18),
                     *(undefined4 *)(*piVar14 + 0x1c));
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(iVar6 + 0x3c));
    }
    if (param_2[10] != 0) {
      FUN_0ca4ef40(6,0,0x2cbe1894);
      FUN_0c213484(param_1,extraout_r1_01,param_2[10],0xffffffff);
    }
  }
LAB_0c2137e0:
  FUN_0ca4ef40(6,0,0x2cd03408);
  return;
LAB_0c213998:
  FUN_0ca4ef40(6,0,0x2cbe1850);
  if (puVar17 != (undefined4 *)0x0) {
LAB_0c213736:
    puStack_6c = auStack_68;
    FUN_0ca4ef40(6,0,0x2cbe1840);
    uVar7 = puVar17[8];
    puVar8 = puVar17 + 0xc;
    if (uVar7 != 0) {
      bVar2 = true;
      uVar9 = 0;
      do {
        iVar6 = puVar8[1];
        if (iVar6 != 0) {
          iVar13 = param_2[5];
          iVar16 = uVar9 * 8;
          puVar15 = (undefined4 *)(iVar13 + uVar9 * 8);
          if (!bVar2) {
            FUN_0ca4ef40(6,0,0x2cbdab6c,uVar7,uVar4);
            iVar6 = puVar8[1];
          }
          uVar3 = FUN_0c211018(param_1,puStack_6c,iVar6);
          FUN_0ca4ef40(6,0,0x2cbbc91c,uVar3);
          uVar7 = ((uint)*(byte *)((int)puVar8 + 3) << 0x18) >> 0x1a & 0x30;
          if (uVar7 == 0x10) {
            uVar4 = puVar15[1];
            FUN_0ca4ef40(6,0,0x2cbe1858,*(undefined4 *)(iVar13 + iVar16),uVar4);
            bVar2 = false;
            uVar7 = puVar17[8];
          }
          else if (uVar7 == 0x20) {
            FUN_0ca4ef40(6,0,0x2cbe1868,*(undefined4 *)(iVar13 + iVar16));
            bVar2 = false;
            uVar7 = puVar17[8];
          }
          else if (uVar7 == 0x30) {
            uVar4 = *(uint *)(iVar13 + iVar16) & 3;
            FUN_0ca4ef40(6,0,0x2cbe1874,*(uint *)(iVar13 + iVar16) & 0xfffffffc,uVar4,puVar15[1]);
            bVar2 = false;
            uVar7 = puVar17[8];
          }
          else {
            FUN_0c213484(param_1,extraout_r1,*puVar15,puVar15[1]);
            bVar2 = false;
            uVar7 = puVar17[8];
          }
        }
        uVar9 = uVar9 + 1;
        puVar8 = puVar8 + 2;
      } while (uVar9 < uVar7);
    }
    FUN_0ca4ef40(6,0,0x2cbe1854,uVar7,uVar4);
  }
  goto LAB_0c2137d0;
}


