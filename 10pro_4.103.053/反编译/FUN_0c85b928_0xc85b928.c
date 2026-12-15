// FUN_0c85b928 @ 0xc85b928  (thumb)

undefined4 FUN_0c85b928(char *param_1,undefined4 param_2)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined2 uVar7;
  uint uVar8;
  char *pcVar9;
  undefined1 uVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  uint uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  undefined4 *puStack_a8;
  undefined1 *puStack_a4;
  undefined4 uStack_a0;
  uint uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [32];
  undefined1 uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  
  pcVar9 = pcRam20116650;
  if (pcRam20116650 == (char *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccbe774,0x2ccbe684,0x2cdf8180);
    return 0xffffffff;
  }
  if (param_1 == (char *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccbe6bc,0x2ccbe684,0x2cdf8180,0x2cdf8174);
    return 0xffffffff;
  }
  cVar1 = *param_1;
  if (cVar1 == '\x03') {
    func_0x0c596e18(&uStack_b0,0,0x30);
    func_0x0c596e18(&uStack_d8,0);
    uVar5 = uStack_80;
    cVar1 = param_1[8];
    uStack_f8 = 0;
    uStack_f4 = 0;
    switch(cVar1) {
    case '\x01':
      puVar11 = (undefined4 *)0x0;
      FUN_0ca4ef40(6,0,0x2ccbe808,0x2ccbe684,0x2cdf8138,1);
      uVar5 = 0;
      uVar7 = 2;
      uVar13 = 0;
      uVar4 = 0;
      uVar8 = 1;
      break;
    case '\x02':
      func_0x0c596e18(&uStack_80,0,0x4c);
      uVar5 = (**(code **)(pcVar9 + 0x54))(&uStack_80);
      uVar4 = uStack_38;
      uVar8 = uStack_3c;
      if (uVar5 != 0) {
        FUN_0ca4ef40(3,0,0x2ccbe7a8,0x2ccbe684,0x2cdf8138,uVar5);
        uVar4 = 0;
        uVar8 = 0;
      }
      FUN_0ca4ef40(6,0,0x2ccbe838,0x2ccbe684,0x2cdf8138,uStack_3c,uStack_38);
      puVar11 = (undefined4 *)0x0;
      uVar7 = 3;
      uVar13 = 0;
      break;
    case '\x03':
      puVar11 = (undefined4 *)0x0;
      func_0x0c596e18(&uStack_80,0,0x20);
      uStack_f0 = 0;
      uStack_ec = 0;
      uStack_e8 = 0;
      uStack_e4 = 0;
      uStack_e0 = 0;
      uStack_dc = 0;
      uVar5 = (**(code **)(pcVar9 + 0x58))(&uStack_f0);
      if (uVar5 == 0) {
        uVar13 = CONCAT44(uStack_e4,uStack_e8);
        uStack_f8 = CONCAT22(uStack_f8._2_2_,(ushort)(byte)uStack_e0);
        uVar4 = uStack_ec;
        uVar8 = uStack_f0;
        func_0x0c595e30((int)&uStack_f8 + 2,(int)&uStack_e0 + 1);
        puVar11 = &uStack_f8;
      }
      else {
        FUN_0ca4ef40(3,0,0x2ccbe868,0x2ccbe684,0x2cdf8138,uVar5);
        uVar13 = 0;
        uVar4 = 0;
        uVar8 = 0;
      }
      uStack_80 = CONCAT31(uStack_80._1_3_,(char)uVar5);
      uStack_d0 = uStack_80;
      uStack_c4 = uStack_74;
      uStack_b4 = uStack_64;
      uStack_cc = uVar8;
      uStack_c8 = uVar4;
      uStack_c0 = uVar13;
      puStack_b8 = puVar11;
      uStack_7c = uVar8;
      uStack_78 = uVar4;
      uStack_70 = uVar13;
      puStack_68 = puVar11;
      FUN_0ca4ef40(6,0,0x2ccbe89c,0x2ccbe684,0x2cdf8138,uStack_f0,uStack_ec);
      uVar7 = 4;
      break;
    case '\x04':
      uVar5 = (**(code **)(pcVar9 + 0x4c))(*(undefined4 *)(param_1 + 0xc));
      if (uVar5 != 0) {
        FUN_0ca4ef40(3,0,0x2ccbe8cc,0x2ccbe684,0x2cdf8138,uVar5);
      }
      puVar11 = (undefined4 *)0x0;
      FUN_0ca4ef40(6,0,0x2ccbe904,0x2ccbe684,0x2cdf8138,*(undefined4 *)(param_1 + 0xc));
      uVar13 = 0;
      uVar7 = 5;
      uVar4 = 0;
      uVar8 = 0;
      break;
    case '\x05':
      iVar3 = *(int *)(param_1 + 0x14);
      uStack_7c = 0;
      uStack_78 = 0;
      uStack_80 = uStack_80 & 0xffffff00;
      if (((iVar3 < 0xf1) && (*(int *)(param_1 + 0x18) < 0x21)) &&
         (*(int *)(param_1 + 0x10) <= *(int *)(param_1 + 0x1c) * iVar3)) {
        uVar5 = (uint)(byte)param_1[0x20];
        iVar3 = (**(code **)(pcVar9 + 0x38))(*(undefined4 *)(param_1 + 0xc));
        uStack_80 = CONCAT31(uStack_80._1_3_,(char)iVar3);
        if (iVar3 == 0) {
          if (*pcRam20116650 != '\0') {
            FUN_0ca4ef40(4,0,0x2ccbe984,0x2ccbe684,0x2cdf8138,uVar5);
          }
          pcVar9 = pcRam20116650;
          *pcRam20116650 = '\x01';
          pcVar9[4] = '\0';
          pcVar9[5] = '\0';
          pcVar9[6] = '\0';
          pcVar9[7] = '\0';
          func_0x0c596378(pcVar9 + 8,*(undefined4 *)(param_1 + 0xc));
          pcVar9 = pcRam20116650;
          *(undefined4 *)(pcRam20116650 + 0x28) = *(undefined4 *)(param_1 + 0x10);
          *(undefined4 *)(pcVar9 + 0x2c) = *(undefined4 *)(param_1 + 0x14);
          *(undefined4 *)(pcVar9 + 0x30) = *(undefined4 *)(param_1 + 0x18);
          *(undefined4 *)(pcVar9 + 0x34) = *(undefined4 *)(param_1 + 0x1c);
        }
        else {
          *pcRam20116650 = '\0';
          FUN_0ca4ef40(3,0,0x2ccbe964,0x2ccbe684,0x2cdf8138,iVar3);
          pcVar9 = pcRam20116650;
        }
      }
      else {
        uStack_80._1_3_ = SUB43(uVar5,1);
        uStack_80 = CONCAT31(uStack_80._1_3_,3);
        FUN_0ca4ef40(3,0,0x2ccbe930,0x2ccbe684,0x2cdf8138,iVar3,*(int *)(param_1 + 0x18));
        pcVar9 = pcRam20116650;
      }
      (**(code **)(pcVar9 + 0x50))(&uStack_7c,&uStack_78);
      uVar13 = 0;
      uVar5 = uStack_80 & 0xff;
      uStack_d0 = uStack_80;
      uStack_cc = uStack_7c;
      uStack_c8 = uStack_78;
      uVar4 = uStack_78;
      uVar8 = uStack_7c;
      FUN_0ca4ef40(6,0,0x2ccbe9a8,0x2ccbe684,0x2cdf8138,*(undefined4 *)(param_1 + 0xc),
                   *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x1c),uStack_78,
                   uStack_7c);
      puVar11 = (undefined4 *)0x0;
      uVar7 = 6;
      break;
    case '\x06':
      *pcVar9 = '\0';
      uVar5 = (**(code **)(pcVar9 + 0x3c))((int)param_1[0xc]);
      if (uVar5 != 0) {
        FUN_0ca4ef40(3,0,0x2ccbe9d4,0x2ccbe684,0x2cdf8138,uVar5);
      }
      puVar11 = (undefined4 *)0x0;
      FUN_0ca4ef40(6,0,0x2ccbe9fc,0x2ccbe684,0x2cdf8138,*(undefined4 *)(param_1 + 0xc));
      uVar13 = 0;
      uVar7 = 7;
      uVar4 = 0;
      uVar8 = 0;
      break;
    case '\a':
      uVar5 = (**(code **)(pcVar9 + 0x48))(param_1[0xc]);
      if (uVar5 != 0) {
        FUN_0ca4ef40(3,0,0x2ccbea24,0x2ccbe684,0x2cdf8138,uVar5);
      }
      puVar11 = (undefined4 *)0x0;
      FUN_0ca4ef40(6,0,0x2ccbea54,0x2ccbe684,0x2cdf8138,*(undefined4 *)(param_1 + 0xc));
      uVar13 = 0;
      uVar7 = 8;
      uVar4 = 0;
      uVar8 = 0;
      break;
    default:
      FUN_0ca4ef40(3,0,0x2ccbea80,0x2ccbe684,0x2cdf8138,0x2cdf8120,cVar1);
      return 0xffffffff;
    }
    uStack_d8 = CONCAT22(uVar7,(undefined2)uStack_d8);
    uStack_d8 = CONCAT31(uStack_d8._1_3_,cVar1);
    uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)uVar5);
    uStack_b0 = CONCAT22(5,(undefined2)uStack_b0);
    uStack_b0 = CONCAT31(uStack_b0._1_3_,4);
    puStack_a8 = (undefined4 *)uStack_d8;
    puStack_a4 = (undefined1 *)uStack_d4;
    uStack_a0 = uStack_d0;
    uStack_c0._0_4_ = (undefined4)uVar13;
    uStack_c0._4_4_ = (undefined4)((ulonglong)uVar13 >> 0x20);
    uStack_94 = uStack_c4;
    uStack_90 = (undefined4)uStack_c0;
    uStack_8c = uStack_c0._4_4_;
    uStack_84 = uStack_b4;
    uStack_cc = uVar8;
    uStack_c8 = uVar4;
    uStack_c0 = uVar13;
    puStack_b8 = puVar11;
    uStack_9c = uVar8;
    uStack_98 = uVar4;
    puStack_88 = puVar11;
    uVar4 = FUN_0c85b8c0(&uStack_b0,param_2);
    return uVar4;
  }
  if (cVar1 != '\x05') {
    if (cVar1 != '\x01') {
      return 0xffffffff;
    }
    func_0x0c596e18(&uStack_b0,0,0x30);
    func_0x0c596e18(&uStack_80,0,0x4c);
    iVar3 = (**(code **)(pcVar9 + 0x54))(&uStack_80);
    if (iVar3 == 0) {
      puStack_a4 = auStack_60;
      puStack_a8 = &uStack_80;
      uVar10 = uStack_40;
    }
    else {
      uVar10 = 0;
      FUN_0ca4ef40(3,0,0x2ccbe7a8,0x2ccbe684,0x2cdf815c,iVar3);
      puStack_a4 = (undefined1 *)0x0;
      puStack_a8 = (undefined4 *)0x0;
    }
    uStack_a0 = CONCAT31(uStack_a0._1_3_,uVar10);
    uStack_b0 = CONCAT31(uStack_b0._1_3_,2);
    uStack_b0 = CONCAT22(3,(undefined2)uStack_b0);
    FUN_0ca4ef40(6,0,0x2ccbe7dc,0x2ccbe684,0x2cdf815c,&uStack_80,auStack_60);
    uVar4 = FUN_0c85b8c0(&uStack_b0,param_2);
    return uVar4;
  }
  if (*pcRam20116650 == '\0') {
    FUN_0ca4ef40(3,0,0x2ccbeaa4,0x2ccbe684,0x2cdf8108);
    goto LAB_0c85bb9e;
  }
  iVar3 = *(int *)(param_1 + 0xc);
  uVar8 = *(uint *)(pcRam20116650 + 0x30);
  uVar5 = (uint)**(ushort **)(param_1 + 0x10);
  if ((((int)uVar8 < iVar3) || (*(uint *)(pcRam20116650 + 0x2c) != uVar5)) ||
     ((iVar6 = *(int *)(param_1 + 8), iVar6 < 1 || (iVar3 < 1)))) {
    FUN_0ca4ef40(3,0,0x2ccbead0,0x2ccbe684,0x2cdf8108,iVar3,uVar5);
    goto LAB_0c85bb9e;
  }
  uVar12 = uVar5;
  if ((iVar6 != *(int *)(pcRam20116650 + 4)) && (*(int *)(pcRam20116650 + 4) != 0)) {
    uStack_80 = 0;
    uStack_7c = uStack_7c & 0xffffff00;
    iVar3 = (**(code **)(pcRam20116650 + 0x44))(*(undefined4 *)(pcRam20116650 + 4),&uStack_80,5);
    if (iVar3 < 1) {
      uVar5 = 0;
      uVar8 = *(uint *)(pcRam20116650 + 0x30);
LAB_0c85bf7a:
      if (uVar5 < uVar8) {
LAB_0c85bf80:
        FUN_0ca4ef40(3,0,0x2ccbeb14,0x2ccbe684,0x2cdf8108);
        goto LAB_0c85bb9e;
      }
    }
    else {
      uVar8 = *(uint *)(pcRam20116650 + 0x30);
      if (uVar8 != 0) {
        if ((int)(uStack_80 << 0x1f) < 0) {
          uVar5 = 0;
          do {
            uVar5 = uVar5 + 1;
            if (uVar8 == uVar5) goto LAB_0c85ba02;
          } while (((int)(uint)*(byte *)((int)&uStack_80 + (uVar5 >> 3)) >> (uVar5 & 7)) << 0x1f < 0
                  );
          goto LAB_0c85bf7a;
        }
        goto LAB_0c85bf80;
      }
    }
LAB_0c85ba02:
    uVar5 = (uint)**(ushort **)(param_1 + 0x10);
    iVar3 = *(int *)(param_1 + 0xc);
    iVar6 = *(int *)(param_1 + 8);
    uVar12 = *(uint *)(pcRam20116650 + 0x2c);
  }
  if (*(int *)(pcRam20116650 + 0x34) * uVar12 <
      uVar8 * uVar12 * (iVar6 + -1) + uVar12 * (iVar3 + -1) + uVar5) {
    FUN_0ca4ef40(3,0,0x2ccbeb38,0x2ccbe684,0x2cdf8108);
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccbeb54,0x2ccbe684,0x2cdf8108,iVar6,iVar3,uVar5);
    uStack_b0 = (**(code **)(pcRam20116650 + 0x40))
                          (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                           *(undefined2 **)(param_1 + 0x10) + 1,**(undefined2 **)(param_1 + 0x10));
    pcVar9 = pcRam20116650;
    if (uStack_b0 == 0) {
      uVar4 = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(pcRam20116650 + 4) = uVar4;
      func_0x0c596e18(&uStack_80,0,0x30);
      if (param_1[0x14] != '\0') {
        uStack_ac = uStack_b0;
        uVar2 = (**(code **)(pcVar9 + 0x44))(uVar4,(int)&uStack_b0 + 2,5);
        if ((uVar2 & 0xff) == 0) {
          uVar4 = *(undefined4 *)(param_1 + 8);
          FUN_0ca4ef40(3,0,0x2ccbebac,0x2ccbe684,0x2cdf8108,0,iVar3,uVar5);
          uVar10 = 3;
          puVar11 = (undefined4 *)0x0;
        }
        else {
          uVar4 = *(undefined4 *)(param_1 + 8);
          puVar11 = &uStack_b0;
          uStack_b0 = CONCAT22(uStack_b0._2_2_,uVar2) & 0xffff00ff;
          uVar10 = 0;
        }
        uStack_70 = CONCAT44(uStack_70._4_4_,puVar11);
        uStack_78 = CONCAT31(uStack_78._1_3_,uVar10);
        uStack_80 = CONCAT31(uStack_80._1_3_,6);
        uStack_80 = CONCAT22(7,(undefined2)uStack_80);
        uStack_74 = uVar4;
        uVar4 = FUN_0c85b8c0(&uStack_80,param_2);
        return uVar4;
      }
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2ccbeb90,0x2ccbe684,0x2cdf8108,iVar6,iVar3,uVar5);
  }
LAB_0c85bb9e:
  uStack_70 = (ulonglong)uStack_70._4_4_ << 0x20;
  uStack_80 = CONCAT31(uStack_80._1_3_,6);
  uStack_80 = CONCAT22(7,(undefined2)uStack_80);
  uStack_78 = CONCAT31(uStack_78._1_3_,0xff);
  uStack_74 = 0;
  uVar4 = FUN_0c85b8c0(&uStack_80,param_2);
  return uVar4;
}


