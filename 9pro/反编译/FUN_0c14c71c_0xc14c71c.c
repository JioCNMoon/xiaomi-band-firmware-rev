// FUN_0c14c71c @ 0xc14c71c  (thumb)

void FUN_0c14c71c(int param_1,int param_2,code *param_3)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  int extraout_r1_14;
  undefined4 extraout_r1_15;
  undefined4 extraout_r1_16;
  undefined4 extraout_r1_17;
  int extraout_r1_18;
  undefined4 extraout_r1_19;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  
  uVar12 = CONCAT44(param_2,param_1);
  switch(*(byte *)(param_2 + 4) & 0xf) {
  case 0:
    iVar10 = 0;
    iVar11 = *(int *)(param_2 + 0x18);
    (*param_3)(param_1,iVar11);
    iVar9 = iVar11 + 0x38;
    do {
      if (*(int *)(iVar11 + 0x28) <= iVar10) {
        if (*(ushort *)(param_2 + 6) == 1) {
          return;
        }
        pcVar2 = *(code **)((uint)*(ushort *)(param_2 + 6) * 0x18 + *(int *)(param_1 + 0x44) + 0xc);
        if (pcVar2 == (code *)0x0) {
          return;
        }
        (*pcVar2)(param_1,pcVar2,param_2,0xffffffff,param_3);
        return;
      }
      iVar7 = *(int *)(param_2 + 0x1c);
      if (*(int *)(iVar9 + 4) != 0) {
        iVar3 = iVar10 * 8;
        uVar5 = ((uint)*(byte *)(iVar9 + 3) << 0x18) >> 0x1a & 0x30;
        puVar8 = (undefined4 *)(iVar7 + iVar10 * 8);
        if (uVar5 == 0) {
          FUN_0c14b15c(param_1,iVar3,*puVar8,puVar8[1],param_3);
        }
        else if (uVar5 == 0x10) {
          if (*(int *)(iVar7 + iVar3) != 0) {
            (*param_3)();
          }
          uVar5 = puVar8[1];
          if (uVar5 != 0) goto code_r0x0c14c7ac;
        }
        else if (uVar5 == 0x20) {
          uVar5 = *(uint *)(iVar7 + iVar3);
          if ((int)((uint)*(byte *)(uVar5 + 5) << 0x1f) < 0) {
code_r0x0c14c7ac:
            (*param_3)(param_1,uVar5);
          }
        }
        else if (uVar5 == 0x30) {
          uVar5 = *(uint *)(iVar7 + iVar3) & 0xfffffffc;
          goto code_r0x0c14c7ac;
        }
      }
      iVar9 = iVar9 + 8;
      iVar10 = iVar10 + 1;
    } while( true );
  case 1:
    iVar10 = param_2;
    for (iVar9 = 0; iVar9 < *(int *)(param_2 + 0x40); iVar9 = iVar9 + 1) {
      puVar8 = (undefined4 *)(*(int *)(param_2 + 0x3c) + iVar9 * 8);
      FUN_0c14b15c(param_1,iVar10,*puVar8,puVar8[1],param_3);
      iVar10 = extraout_r1;
    }
    iVar10 = *(int *)(param_2 + 0x38);
    break;
  case 2:
    iVar10 = *(int *)(param_2 + 0x34);
    break;
  case 3:
    if (-1 < (int)((uint)*(byte *)(param_2 + 5) << 0x1f)) {
      uVar12 = FUN_0c064b8a(0x2c65dea0,0x1764,0);
    }
    iVar10 = (int)((ulonglong)uVar12 >> 0x20);
    param_1 = (int)uVar12;
    uVar4 = **(undefined4 **)(iVar10 + 0x18);
    uVar6 = (*(undefined4 **)(iVar10 + 0x18))[1];
    goto code_r0x0c14c826;
  case 4:
    iVar10 = param_2;
    if (*(int *)(param_2 + 0x28) != 0) {
      item_create(param_1,param_2 + 0x30,param_3);
      iVar10 = extraout_r1_00;
    }
    FUN_0c14b15c(param_1,iVar10,*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c),
                 param_3);
    uVar4 = *(undefined4 *)(param_2 + 0x20);
    uVar6 = *(undefined4 *)(param_2 + 0x24);
    iVar10 = extraout_r1_01;
code_r0x0c14c826:
    FUN_0c14b15c(param_1,iVar10,uVar4,uVar6,param_3);
    return;
  case 5:
    iVar10 = param_2;
    for (iVar9 = *(int *)(param_2 + 0xec); iVar9 != param_2 + 0xe8; iVar9 = *(int *)(iVar9 + 4)) {
      for (iVar11 = 0; iVar11 < *(int *)(iVar9 + 0x18); iVar11 = iVar11 + 1) {
        iVar7 = iVar11 * 0x14 + *(int *)(iVar9 + 0x14);
        if ((*(char *)(iVar7 + 8) == '\0') && (iVar10 = *(int *)(iVar7 + 4), iVar10 != 0)) {
          (*param_3)();
          iVar10 = extraout_r1_14;
        }
      }
      FUN_0c14b15c(param_1,iVar10,*(undefined4 *)(iVar9 + 0x38),*(undefined4 *)(iVar9 + 0x3c),
                   param_3);
      FUN_0c14b15c(param_1,extraout_r1_15,*(undefined4 *)(iVar9 + 0x40),
                   *(undefined4 *)(iVar9 + 0x44),param_3);
      FUN_0c14b15c(param_1,extraout_r1_16,*(undefined4 *)(iVar9 + 0x58),
                   *(undefined4 *)(iVar9 + 0x5c),param_3);
      FUN_0c14b15c(param_1,extraout_r1_17,*(undefined4 *)(iVar9 + 0x60),*(undefined4 *)(iVar9 + 100)
                   ,param_3);
      iVar10 = extraout_r1_18;
    }
    FUN_0c14b15c(param_1,iVar10,*(undefined4 *)(param_2 + 200),*(undefined4 *)(param_2 + 0xcc),
                 param_3);
    FUN_0c14b15c(param_1,extraout_r1_02,*(undefined4 *)(param_2 + 0xd0),
                 *(undefined4 *)(param_2 + 0xd4),param_3);
    FUN_0c14b15c(param_1,extraout_r1_03,*(undefined4 *)(param_2 + 0xb8),
                 *(undefined4 *)(param_2 + 0xbc),param_3);
    FUN_0c14b15c(param_1,extraout_r1_04,*(undefined4 *)(param_2 + 0xc0),
                 *(undefined4 *)(param_2 + 0xc4),param_3);
    FUN_0c14b15c(param_1,extraout_r1_05,*(undefined4 *)(param_2 + 0xb0),
                 *(undefined4 *)(param_2 + 0xb4),param_3);
    uVar4 = extraout_r1_06;
    puVar8 = (undefined4 *)(param_2 + 0x58);
    do {
      puVar1 = puVar8 + 2;
      FUN_0c14b15c(param_1,uVar4,*puVar1,puVar8[3],param_3);
      uVar4 = extraout_r1_07;
      puVar8 = puVar1;
    } while ((undefined4 *)(param_2 + 0x98) != puVar1);
    for (iVar10 = 0; iVar10 < *(int *)(param_1 + 0x40); iVar10 = iVar10 + 1) {
      puVar8 = (undefined4 *)(*(int *)(param_2 + 0x30) + iVar10 * 8);
      FUN_0c14b15c(param_1,uVar4,*puVar8,puVar8[1],param_3);
      uVar4 = extraout_r1_19;
    }
    FUN_0c14b15c(param_1,uVar4,*(undefined4 *)(param_2 + 0xa0),*(undefined4 *)(param_2 + 0xa4),
                 param_3);
    FUN_0c14b15c(param_1,extraout_r1_08,*(undefined4 *)(param_2 + 0xa8),
                 *(undefined4 *)(param_2 + 0xac),param_3);
    FUN_0c14b15c(param_1,extraout_r1_09,*(undefined4 *)(param_2 + 0x58),
                 *(undefined4 *)(param_2 + 0x5c),param_3);
    FUN_0c14b15c(param_1,extraout_r1_10,*(undefined4 *)(param_2 + 0x48),
                 *(undefined4 *)(param_2 + 0x4c),param_3);
    FUN_0c14b15c(param_1,extraout_r1_11,*(undefined4 *)(param_2 + 0x50),
                 *(undefined4 *)(param_2 + 0x54),param_3);
    FUN_0c14b15c(param_1,extraout_r1_12,*(undefined4 *)(param_2 + 0x40),
                 *(undefined4 *)(param_2 + 0x44),param_3);
    FUN_0c14b15c(param_1,extraout_r1_13,*(undefined4 *)(param_2 + 0x38),
                 *(undefined4 *)(param_2 + 0x3c),param_3);
    if (*(int *)(param_2 + 0x2c) == 0) {
      return;
    }
    goto code_r0x0c14c804;
  default:
    FUN_0c064b80();
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(0xa0,0xc14c9a0);
    (*pcVar2)();
  }
  if (iVar10 != 0) {
code_r0x0c14c804:
    (*param_3)(param_1);
  }
  return;
}


