// FUN_0c54a270 @ 0xc54a270  (thumb)

uint FUN_0c54a270(int param_1,uint param_2,uint param_3,uint *param_4,char param_5)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  uint uVar15;
  uint uStack_30;
  
  iVar12 = *(int *)(param_1 + 0x18c8);
  if (param_5 == '\0') {
    if (*(uint *)(param_1 + 0xe88) <= *(uint *)(iVar12 + 0x30)) {
      FUN_0ca4ef40(6,0,0x2cc2e23c,0x2cdbbe88,0x34b,*(uint *)(iVar12 + 0x30),
                   *(uint *)(param_1 + 0xe88));
      return 0;
    }
  }
  uVar7 = *param_4;
  uVar9 = param_4[1];
  uVar4 = param_2;
  if ((uint)(uVar7 <= param_3) <= -uVar9) {
    param_4[1] = 0;
    *param_4 = param_3;
    FUN_0c54a070(param_1,param_2,-(uint)(uVar7 > param_3) - uVar9);
    uVar7 = *param_4;
    uVar9 = param_4[1];
    uVar4 = extraout_r1_00;
  }
  if (uVar9 == 0 && (param_2 <= uVar7) <= uVar9) {
    FUN_0ca4ef40(4,0,0x2cc2e264,0x2cdbbe88,0x356);
    uVar4 = *param_4;
    uVar9 = *(uint *)(iVar12 + 0x28);
    uVar7 = param_2 - uVar4;
    uVar6 = param_4[1];
    *(uint *)(iVar12 + 0x28) = uVar9 + uVar7;
    *(uint *)(iVar12 + 0x2c) =
         (-uVar6 - (uint)(param_2 < uVar4)) + *(int *)(iVar12 + 0x2c) + (uint)CARRY4(uVar9,uVar7);
    *param_4 = param_2;
    param_4[1] = 0;
    FUN_0c54a070(param_1);
    uVar7 = *param_4;
    uVar9 = param_4[1];
    uVar4 = extraout_r1;
  }
  if (param_5 == '\0') {
    uVar4 = *(uint *)(param_1 + 0xe88);
    if ((uint)(param_3 - uVar7 <= uVar4 - *(int *)(iVar12 + 0x30)) <=
        -(-uVar9 - (uint)(param_3 < uVar7))) {
      *param_4 = (*(int *)(iVar12 + 0x30) - uVar4) + param_3;
      param_4[1] = 0;
      FUN_0c54a070(param_1);
      uVar7 = *param_4;
      uVar9 = param_4[1];
      uVar4 = extraout_r1_01;
    }
  }
  iVar12 = *(int *)(param_1 + 0x18c8);
  iVar13 = *(int *)(param_1 + 0x18d0);
  if (uVar9 != 0 || uVar9 < (param_3 <= uVar7)) {
    return 0;
  }
  uVar4 = FUN_0c541a00(*(undefined4 *)(param_1 + 0x18cc),uVar4,uVar7,uVar9,0);
  if ((int)uVar4 < 0) {
    FUN_0ca4ef40(3,0,0x2cc2e2a8,0x2cdbbe70,0x2c5);
    return uVar4;
  }
  uVar4 = param_3;
  uVar6 = uVar7;
  uVar15 = uVar9;
  FUN_0ca4ef40(6,0,0x2cc2e2c4,0x2cdbbe70,0x2c9,param_3,uVar7,uVar9);
  uStack_30 = 0;
  uVar9 = uVar9 + (0xfffffffe < uVar7);
  do {
    uVar11 = uVar9;
    uVar8 = uVar7 + 1;
    uVar9 = (uVar11 - 1) + (uint)(uVar8 != 0);
    iVar1 = FUN_0c5419e0(*(undefined4 *)(param_1 + 0x18cc),iVar13,0xff);
    if (iVar1 < 1) {
      FUN_0ca4ef40(3,0,0x2cc2e2f4,0x2cdbbe70,0x2cf,uVar4,uVar7,uVar9);
      if (iVar1 == 0) {
        return 0;
      }
      piVar3 = (int *)FUN_0ca40254();
      return -*piVar3;
    }
    uVar10 = *(uint *)(iVar13 + 0x10);
    uVar5 = uVar10 / 1000000 - 0x3c0;
    if ((((uVar5 < 2) && (*(char *)(param_1 + 0xeb0) == '\0')) &&
        (-1 < ((int)(uint)*(byte *)(param_1 + 0xeb1) >> (uVar5 & 0xff)) << 0x1f)) &&
       (((uVar5 = (uVar10 / 10000) % 100, 0x3f < uVar5 ||
         (iVar1 = param_1 + (uVar10 / 1000000) * 8, uVar2 = *(uint *)(iVar1 + -0xf44),
         -1 < (int)((*(uint *)(iVar1 + -0xf48) >> uVar5 | uVar2 << (0x20 - uVar5 & 0xff) |
                    uVar2 >> (uVar5 - 0x20 & 0xff)) << 0x1f))) && (uVar10 != 0)))) {
      uVar5 = FUN_0c549974(param_1,iVar13,uVar10);
      if ((int)uVar5 < 0) {
        uVar2 = uVar5;
        if (uVar5 + 4 < 2) {
          FUN_0ca4ef40(4,0,0x2cc2e31c,0x2cdbbe70,0x2de,uVar5,uVar6,uVar15);
          FUN_0c548b7c(param_1);
          uVar2 = FUN_0c549974(param_1,iVar13,uVar10);
          uVar4 = uVar5;
          if (-1 < (int)uVar2) goto LAB_0c54a3e8;
          if (uVar2 + 4 < 2) {
            FUN_0ca4ef40(3,0,0x2cc2e34c,0x2cdbbe70,0x2e3,uVar2);
            uVar8 = uVar7;
            uVar11 = uVar9;
            goto LAB_0c54a5b4;
          }
        }
        uVar8 = uVar7;
        uVar11 = uVar9;
        if (uVar2 != 0xfffffff5) {
          FUN_0ca4ef40(3,0,0x2cc2e37c,0x2cdbbe70,0x2ed,uVar4,uVar7,uVar9);
          return uVar2;
        }
        goto LAB_0c54a5b4;
      }
LAB_0c54a3e8:
      *(int *)(*(int *)(param_1 + 0x18c8) + 0x30) = *(int *)(*(int *)(param_1 + 0x18c8) + 0x30) + 1;
      iVar1 = *(int *)(param_1 + 0x18c8);
      uVar14 = FUN_0ca4fa14(0);
      *(undefined8 *)(iVar1 + 8) = uVar14;
      uStack_30 = uStack_30 + 1;
      *param_4 = uVar8;
      param_4[1] = uVar11;
      FUN_0c54a070(param_1);
    }
    else {
      uVar7 = *(uint *)(iVar12 + 0x28);
      *(uint *)(iVar12 + 0x28) = uVar7 + 1;
      *(uint *)(iVar12 + 0x2c) = *(int *)(iVar12 + 0x2c) + (uint)(0xfffffffe < uVar7);
      *param_4 = uVar8;
      param_4[1] = uVar11;
      FUN_0c54a070(param_1);
    }
    uVar9 = uVar11 + (0xfffffffe < uVar8);
    uVar7 = uVar8;
    if (uVar11 != 0 || uVar11 < (param_3 <= uVar8)) {
LAB_0c54a5b4:
      FUN_0ca4ef40(6,0,0x2cc2e3a4,0x2cdbbe70,0x2f7,param_3,uVar8,uVar11);
      return uStack_30;
    }
  } while( true );
}


