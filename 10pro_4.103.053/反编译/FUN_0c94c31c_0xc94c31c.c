// FUN_0c94c31c @ 0xc94c31c  (thumb)

int FUN_0c94c31c(int param_1,byte *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  uint uVar5;
  undefined4 *puVar6;
  code *pcVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  int aiStack_34 [2];
  
  if (param_2 == (byte *)0x0) {
    FUN_0ca4ef40(3,0,0x2cce73bc,0x2ce0d094,0x2cbd6e68);
    return -0x16;
  }
  pcVar7 = *(code **)(*(int *)(param_1 + 0x3c) + 0x58);
  uVar5 = (uint)*param_2;
  if (pcVar7 != (code *)0x0) {
    iVar1 = (*pcVar7)(*(int *)(param_1 + 0x3c),((uVar5 ^ 2) << 0x1e) >> 0x1f,(uVar5 << 0x1d) >> 0x1f
                     );
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cce73d8,0x2ce0d094,0x2cbd6e68,(int)*(short *)(param_1 + 0x48));
      return iVar1;
    }
    uVar5 = (uint)*param_2;
  }
  if ((int)(uVar5 << 0x1f) < 0) {
    iVar1 = FUN_0ca42be8(0x100);
    if (iVar1 == 0) {
      iVar3 = -0xc;
    }
    else {
      iVar12 = param_1 + 0x118;
      if ((int)*(short *)(param_1 + 0x48) < (int)(uint)**(ushort **)(param_1 + 0x40)) {
        uVar2 = 0x2cce6e6c;
      }
      else {
        uVar2 = 0x2cce73b0;
      }
      func_0x0c596e18(iVar1,0,0x100);
      FUN_0ca46938(iVar1,0x100,0x2cc2c19c,uVar2,param_2 + 8);
      FUN_0ca4ef40(6,0,0x2cce762c,0x2ce0d00c,0x2cbd6e68,iVar1);
      if (*(char *)(param_1 + 0x138) != '\0') {
        FUN_0ca265b8(iVar12);
        *(undefined1 *)(param_1 + 0x138) = 0;
      }
      iVar13 = param_1 + 0x13c;
      *(undefined4 *)(param_1 + 0x158) = 0;
      *(undefined4 *)(param_1 + 0x15c) = 0;
      FUN_0ca4209c(iVar13);
      iVar3 = FUN_0ca28204(iVar12,iVar1,1);
      FUN_0ca42c48(iVar1);
      if (iVar3 < 0) {
        FUN_0ca4ef40(3,0,0x2cce7644,0x2ce0d00c,0x2cbd6e68,iVar3);
      }
      else {
        *(undefined1 *)(param_1 + 0x138) = 1;
        uVar15 = FUN_0ca27e34(iVar12,extraout_r1,0,0,2);
        *(undefined8 *)(param_1 + 0x150) = uVar15;
        *(undefined4 *)(param_1 + 0x158) = 0;
        *(undefined4 *)(param_1 + 0x15c) = 0;
        FUN_0ca27e34(iVar12,0,0,0,0);
        if (*(int *)(param_1 + 0x140) != 0) {
          FUN_0ca4209c(iVar13);
LAB_0c94c55a:
          FUN_0c94bde4(param_1);
          FUN_0ca4ef40(6,0,0x2cce76d8,0x2ce0d00c,0x2cbd6e68,param_2 + 8,
                       *(undefined4 *)(param_1 + 0x150),*(undefined4 *)(param_1 + 0x154));
          iVar3 = (**(code **)(*(int *)(param_1 + 0x3c) + 0x50))(*(int *)(param_1 + 0x3c),0);
          if (iVar3 < 0) {
            uVar4 = 0x2ce0cfdc;
            uVar2 = 0x2cce7134;
            goto LAB_0c94c610;
          }
          iVar3 = FUN_0c94ba4c(param_1,2);
          if (iVar3 < 0) {
            uVar4 = 0x2ce0cfdc;
            uVar2 = 0x2cce7728;
            goto LAB_0c94c610;
          }
          iVar3 = FUN_0c94bf28(param_1);
          if (iVar3 < 0) {
            uVar4 = 0x2ce0cfdc;
            uVar2 = 0x2cce71e0;
            goto LAB_0c94c610;
          }
          uVar5 = *(uint *)(param_2 + 4) / (param_2[0x28] + 1);
          uVar2 = 2;
          goto LAB_0c94c432;
        }
        pcVar7 = *(code **)(*(int *)(param_1 + 0x3c) + 0x44);
        if (pcVar7 == (code *)0x0) {
          FUN_0ca4ef40(3,0,0x2cce7664,0x2ce0d00c,0x2cbd6e68);
          iVar3 = -0x19;
        }
        else {
          iVar3 = (*pcVar7)(*(int *)(param_1 + 0x3c),aiStack_34);
          if (iVar3 < 0) {
            FUN_0ca4ef40(3,0,0x2cce7698,0x2ce0d00c,0x2cbd6e68);
          }
          else {
            iVar3 = FUN_0ca41fbc(iVar13,0,aiStack_34[0] << 1);
            if (-1 < iVar3) goto LAB_0c94c55a;
            FUN_0ca4ef40(3,0,0x2cce76b4,0x2ce0d00c,0x2cbd6e68,iVar3);
            FUN_0ca265b8(iVar12);
            *(undefined1 *)(param_1 + 0x138) = 0;
          }
        }
      }
    }
    uVar4 = 0x2ce0d024;
    uVar2 = 0x2cce7700;
LAB_0c94c610:
    FUN_0ca4ef40(3,0,uVar2,uVar4,0x2cbd6e68,iVar3);
    FUN_0ca4ef40(3,0,0x2cce7758,0x2ce0d094,0x2cbd6e68,(int)*(short *)(param_1 + 0x48));
    return iVar3;
  }
  iVar1 = *(int *)(param_1 + 0x3c);
  if (*(int *)(iVar1 + 0x14) == 0) {
    FUN_0ca4ef40(3,0,0x2cce7400,0x2ce0d050,0x2cbd6e68);
LAB_0c94c854:
    iVar1 = -0x19;
  }
  else {
    if (*(int *)(iVar1 + 0x18) == 0) {
      FUN_0ca4ef40(3,0,0x2cce742c,0x2ce0d050,0x2cbd6e68);
      goto LAB_0c94c854;
    }
    if (*(int *)(iVar1 + 0x20) == 0) {
      FUN_0ca4ef40(3,0,0x2cce745c,0x2ce0d050,0x2cbd6e68);
      goto LAB_0c94c854;
    }
    iVar1 = FUN_0ca4ed90(param_1 + 0x74,param_2 + 8,0x20);
    if ((iVar1 == 0) ||
       (iVar1 = (**(code **)(*(int *)(param_1 + 0x3c) + 0x14))
                          (*(int *)(param_1 + 0x3c),param_2 + 8,8), -1 < iVar1)) {
      iVar1 = FUN_0ca4ed90(param_1 + 0x94,param_2 + 0x28,8);
      if ((iVar1 != 0) &&
         (iVar1 = (**(code **)(*(int *)(param_1 + 0x3c) + 0x18))
                            (*(int *)(param_1 + 0x3c),param_2 + 0x28,8), iVar1 < 0)) {
        uVar2 = 0x2cce74b0;
        goto LAB_0c94c5c8;
      }
      iVar1 = *(int *)(param_1 + 0x3c);
      if (*(byte *)(param_1 + 0xa4) != param_2[0x38]) {
        iVar1 = (**(code **)(iVar1 + 0x20))();
        if (iVar1 < 0) {
          uVar2 = 0x2cce74d8;
          goto LAB_0c94c5c8;
        }
        iVar1 = *(int *)(param_1 + 0x3c);
      }
      pbVar11 = param_2 + 0x30;
      if (((*(int *)(iVar1 + 0x1c) != 0) &&
          (iVar1 = FUN_0ca4ed90(param_1 + 0x9c,pbVar11,8), iVar1 != 0)) &&
         (iVar1 = (**(code **)(*(int *)(param_1 + 0x3c) + 0x1c))(*(int *)(param_1 + 0x3c),pbVar11,8)
         , iVar1 < 0)) {
        uVar2 = 0x2cce7500;
        goto LAB_0c94c5c8;
      }
      pbVar8 = param_2;
      if (param_2[1] == 0) {
        puVar6 = (undefined4 *)(param_1 + 0x6c);
        do {
          uVar14 = *(undefined4 *)pbVar8;
          uVar10 = *(undefined4 *)(pbVar8 + 4);
          uVar2 = *(undefined4 *)(pbVar8 + 8);
          uVar4 = *(undefined4 *)(pbVar8 + 0xc);
          pbVar8 = pbVar8 + 0x10;
          *puVar6 = uVar14;
          puVar6[1] = uVar10;
          puVar6[2] = uVar2;
          puVar6[3] = uVar4;
          puVar6 = puVar6 + 4;
        } while (pbVar8 != pbVar11);
LAB_0c94c414:
        uVar2 = *(undefined4 *)(pbVar8 + 4);
        uVar4 = *(undefined4 *)(pbVar8 + 8);
        *puVar6 = *(undefined4 *)pbVar8;
        puVar6[1] = uVar2;
        puVar6[2] = uVar4;
        iVar1 = FUN_0c94ba4c(param_1,1);
        if (-1 < iVar1) {
          uVar2 = 1;
          uVar5 = *(uint *)(param_2 + 4);
LAB_0c94c432:
          uVar5 = uVar5 * 1000 + 99;
          *(undefined4 *)(param_1 + 0xc0) = uVar2;
          FUN_0ca6bff0(param_1 + 0xe0,uVar5 * 0x51eb851f,uVar5 / 100,0,0xc94bb39,param_1);
          return 0;
        }
        FUN_0ca4ef40(3,0,0x2cce75d4,0x2ce0d068,0x2cbd6e68,(int)*(short *)(param_1 + 0x48),iVar1);
        goto LAB_0c94c5e4;
      }
      uVar15 = FUN_0ca9d338();
      norflash_calib_magic_word_valid_4((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40590000);
      uVar2 = FUN_0ca9d9fc();
      pcVar7 = *(code **)(*(int *)(param_1 + 0x3c) + 0x10);
      if (pcVar7 == (code *)0x0) {
        FUN_0ca4ef40(3,0,0x2cce7528,0x2ce0d0cc,0x2cbd6e68);
        iVar1 = -0x19;
      }
      else {
        iVar1 = (*pcVar7)(uVar2,*(int *)(param_1 + 0x3c));
        if (-1 < iVar1) {
          *(undefined4 *)(param_1 + 0x4c) = uVar2;
          puVar6 = (undefined4 *)(param_1 + 0x6c);
          do {
            uVar14 = *(undefined4 *)pbVar8;
            uVar10 = *(undefined4 *)(pbVar8 + 4);
            uVar2 = *(undefined4 *)(pbVar8 + 8);
            uVar4 = *(undefined4 *)(pbVar8 + 0xc);
            pbVar8 = pbVar8 + 0x10;
            *puVar6 = uVar14;
            puVar6[1] = uVar10;
            puVar6[2] = uVar2;
            puVar6[3] = uVar4;
            puVar6 = puVar6 + 4;
          } while (pbVar8 != pbVar11);
          goto LAB_0c94c414;
        }
        FUN_0ca4ef40(3,0,0x2cce7558,0x2ce0d0cc,0x2cbd6e68,iVar1);
      }
      FUN_0ca4ef40(3,0,0x2cce7580,0x2ce0d050,0x2cbd6e68,iVar1);
      puVar6 = (undefined4 *)(param_1 + 0x6c);
      do {
        pbVar8 = param_2;
        puVar9 = puVar6;
        uVar2 = *(undefined4 *)(pbVar8 + 4);
        uVar4 = *(undefined4 *)(pbVar8 + 8);
        uVar10 = *(undefined4 *)(pbVar8 + 0xc);
        param_2 = pbVar8 + 0x10;
        *puVar9 = *(undefined4 *)pbVar8;
        puVar9[1] = uVar2;
        puVar9[2] = uVar4;
        puVar9[3] = uVar10;
        puVar6 = puVar9 + 4;
      } while (param_2 != pbVar11);
      uVar2 = *(undefined4 *)(pbVar8 + 0x14);
      uVar4 = *(undefined4 *)(pbVar8 + 0x18);
      puVar9[4] = *(undefined4 *)param_2;
      puVar9[5] = uVar2;
      puVar9[6] = uVar4;
    }
    else {
      uVar2 = 0x2cce748c;
LAB_0c94c5c8:
      FUN_0ca4ef40(3,0,uVar2,0x2ce0d050,0x2cbd6e68,iVar1);
    }
  }
  FUN_0ca4ef40(3,0,0x2cce75a8,0x2ce0d068,0x2cbd6e68,iVar1);
LAB_0c94c5e4:
  FUN_0ca4ef40(3,0,0x2cce7604,0x2ce0d094,0x2cbd6e68,(int)*(short *)(param_1 + 0x48));
  return iVar1;
}


