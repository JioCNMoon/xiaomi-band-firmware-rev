// FUN_0c6ef7d8 @ 0xc6ef7d8  (thumb)

void FUN_0c6ef7d8(undefined4 param_1,byte *param_2,int param_3)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  byte *pbVar12;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  byte *pbStack_2c;
  
  pbVar12 = param_2;
  FUN_0ca4ef40(6,0,0x2cc7647c,0x2cc0608c,0x2cdd4744,param_1,param_2);
  switch(param_1) {
  case 0:
    if (param_2 == (byte *)0x0) {
      uVar11 = 0x2cdd4724;
LAB_0c6ef810:
      FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c,uVar11,0x2cbef4a4,pbVar12);
LAB_0c6ef820:
      return;
    }
    bVar8 = *param_2;
    if (bVar8 < 6) {
      if (1 < bVar8) goto LAB_0c6ef9da;
      bVar8 = 1;
    }
    else {
      if (bVar8 != 6) {
        return;
      }
LAB_0c6ef9da:
      bVar8 = 0;
    }
    iVar5 = norflash_calib_seq_pattern_valid_4();
    if ((((iVar5 == 2) && (*(char *)(param_3 + 0xe0) == '\0')) && (*(int *)(param_3 + 0x50) != 0))
       && (iVar5 = (**(code **)(*(int *)(param_3 + 0x50) + 0x20))(), iVar5 == 0)) {
      *(byte *)(param_3 + 0xe2) = *(byte *)(param_3 + 0xe2) | bVar8;
      *(undefined1 *)(param_3 + 0xe1) = 1;
      return;
    }
    puVar9 = (undefined4 *)(param_3 + 0x74);
    *(undefined2 *)(param_3 + 0xe1) = 0;
    *puVar9 = 1;
    *(undefined4 *)(param_3 + 0x78) = 0;
    *(uint *)(param_3 + 0x7c) = (uint)CONCAT11(1,bVar8 | *(byte *)(param_3 + 0xe2));
    param_3 = param_3 + 0x54;
    goto SUB_0c596140;
  case 1:
    if (*(char *)(param_3 + 0xe1) == '\0') {
      puVar9 = (undefined4 *)(param_3 + 0x74);
      uStack_50 = 2;
      *puVar9 = 2;
      *(undefined4 *)(param_3 + 0x78) = 0;
      *(undefined4 *)(param_3 + 0x7c) = 0;
      param_3 = param_3 + 0x54;
      uStack_4c = 0;
      uStack_48 = 0;
      goto SUB_0c596140;
    }
    goto LAB_0c6ef9da;
  case 2:
    puVar9 = (undefined4 *)(param_3 + 0x74);
    uStack_4c = 0;
    uStack_50 = 3;
    uStack_48 = 0;
    *puVar9 = 3;
    *(undefined4 *)(param_3 + 0x78) = 0;
    *(undefined4 *)(param_3 + 0x7c) = 0;
    param_3 = param_3 + 0x54;
    goto SUB_0c596140;
  case 3:
    if (param_2 == (byte *)0x0) {
      uVar11 = 0x2cdd4704;
      goto LAB_0c6ef810;
    }
    FUN_0ca4ef40(6,0,0x2cc764b0,0x2cc0608c,0x2cdd4704,*param_2,param_2[1],
                 *(undefined4 *)(param_2 + 4));
    if (*param_2 == 0) {
      func_0x0c596e18(&uStack_50,0,0x28);
      uVar11 = *(undefined4 *)(param_2 + 4);
      bVar8 = param_2[1];
      uVar10 = *(undefined4 *)(param_2 + 8);
      bVar1 = param_2[0x21];
      uVar3 = FUN_0c8fb660();
      uVar4 = FUN_0c8f3078();
      iVar5 = norflash_calib_seq_pattern_valid_4();
      iVar6 = FUN_0c86fa5c();
      iVar7 = FUN_0c8fc9d4();
      uStack_34 = uVar3 & 0xff | (uVar4 & 0xff) << 8 | (uint)(iVar5 == 3) << 0x10 | iVar6 << 0x18;
      if (param_2[1] == 3) {
        iStack_40 = *(int *)(param_2 + 8);
        if (iStack_40 != 0) {
          *(int *)(param_3 + 200) = iStack_40;
          uVar2 = 0;
          if (*(int *)(param_3 + 0x50) != 0) {
            uVar2 = (**(code **)(*(int *)(param_3 + 0x50) + 0x40))();
          }
          *(undefined1 *)(param_3 + 0xcc) = uVar2;
          iStack_40 = param_3 + 200;
        }
      }
      else {
        iStack_40 = 0;
      }
      uStack_3c._0_2_ = CONCAT11(bVar1,bVar8);
      uStack_30 = CONCAT31(uStack_30._1_3_,iVar7 == 2);
      uStack_50 = CONCAT31(uStack_50._1_3_,1);
      uStack_48 = uVar11;
      uStack_44 = uVar10;
    }
    else {
      if (*param_2 != 4) {
        return;
      }
      func_0x0c596e18(&uStack_50,0,0x28);
      uVar11 = *(undefined4 *)(param_2 + 4);
      bVar8 = param_2[0x21];
      uVar3 = FUN_0c8fb660();
      uVar4 = FUN_0c8f3078();
      iVar5 = norflash_calib_seq_pattern_valid_4();
      iVar6 = FUN_0c86fa5c();
      iVar7 = FUN_0c8fc9d4();
      uStack_34 = uVar3 & 0xff | (uVar4 & 0xff) << 8 | (uint)(iVar5 == 3) << 0x10 | iVar6 << 0x18;
      uStack_3c._0_2_ = CONCAT11(bVar8,(undefined1)uStack_3c);
      uStack_30 = CONCAT31(uStack_30._1_3_,iVar7 == 2);
      uStack_50 = CONCAT31(uStack_50._1_3_,5);
      uStack_48 = uVar11;
    }
    break;
  case 4:
    func_0x0c596e18(&uStack_50,0,0x28);
    uStack_50 = CONCAT31(uStack_50._1_3_,6);
    break;
  case 5:
    func_0x0c596e18(&uStack_50,0,0x24);
    uVar3 = FUN_0c8fb660();
    uVar4 = FUN_0c8f3078();
    iVar5 = norflash_calib_seq_pattern_valid_4();
    iVar6 = FUN_0c86fa5c();
    iVar7 = FUN_0c8fc9d4();
    uStack_34 = uVar3 & 0xff | (uVar4 & 0xff) << 8 | (uint)(iVar5 == 3) << 0x10 | iVar6 << 0x18;
    uStack_30 = CONCAT31(uStack_30._1_3_,iVar7 == 2);
    uStack_50 = CONCAT31(uStack_50._1_3_,9);
    pbStack_2c = param_2;
    break;
  default:
    goto LAB_0c6ef820;
  }
  *(undefined4 *)(param_3 + 0xa0) = uStack_50;
  *(undefined4 *)(param_3 + 0xa4) = uStack_4c;
  *(undefined4 *)(param_3 + 0xa8) = uStack_48;
  *(undefined4 *)(param_3 + 0xac) = uStack_44;
  *(int *)(param_3 + 0xb0) = iStack_40;
  *(undefined4 *)(param_3 + 0xb4) = uStack_3c;
  *(undefined4 *)(param_3 + 0xb8) = uStack_38;
  *(uint *)(param_3 + 0xbc) = uStack_34;
  *(undefined4 *)(param_3 + 0xc0) = uStack_30;
  *(byte **)(param_3 + 0xc4) = pbStack_2c;
  puVar9 = (undefined4 *)(param_3 + 0xa0);
  param_3 = param_3 + 0x80;
SUB_0c596140:
  (*(code *)0x1c0658c5)(param_3,puVar9);
  return;
}


