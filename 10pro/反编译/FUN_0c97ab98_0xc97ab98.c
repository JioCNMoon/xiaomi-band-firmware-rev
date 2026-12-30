// FUN_0c97ab98 @ 0xc97ab98  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c97ab98(char *param_1,undefined4 param_2)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined2 uVar7;
  uint uVar8;
  undefined1 uVar9;
  undefined4 *puVar10;
  char *pcVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined8 uVar15;
  uint uStack_100;
  uint uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  uint uStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  undefined4 *puStack_c8;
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
  undefined4 *puStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [32];
  undefined1 uStack_40;
  uint uStack_3c;
  undefined4 *puStack_38;
  
  pcVar11 = pcRam2013dba4;
  if (pcRam2013dba4 == (char *)0x0) {
    FUN_0c130d20(3,0x2cca8a20);
    return 0xffffffff;
  }
  if (param_1 == (char *)0x0) {
    FUN_0c130d20(3,0x2cca8990,0x2cdb8f8c);
    return 0xffffffff;
  }
  cVar1 = *param_1;
  if (cVar1 == '\x03') {
    func_0x0ca00c08(&uStack_b0,0,0x30);
    func_0x0ca00c08(&uStack_d8,0);
    uVar6 = uStack_80;
    cVar1 = param_1[8];
    uStack_f8 = 0;
    uStack_f4 = 0;
    switch(cVar1) {
    case '\x01':
      FUN_0c130d20(6,0x2cca8a94,1);
      puVar10 = (undefined4 *)0x0;
      uVar15 = 0;
      uStack_fc = 1;
      puVar12 = (undefined4 *)0x0;
      uVar7 = 2;
      uVar6 = 0;
      break;
    case '\x02':
      func_0x0ca00c08(&uStack_80,0,0x4c);
      uVar6 = (**(code **)(pcVar11 + 0x54))(&uStack_80);
      if (uVar6 == 0) {
        uStack_fc = uStack_3c;
        puVar12 = puStack_38;
      }
      else {
        puVar12 = (undefined4 *)0x0;
        FUN_0c130d20(3,0x2cca8a48,uVar6);
        uStack_fc = 0;
      }
      FUN_0c130d20(6,0x2cca8abc,uStack_3c,puStack_38);
      puVar10 = (undefined4 *)0x0;
      uVar7 = 3;
      uVar15 = 0;
      break;
    case '\x03':
      puVar10 = (undefined4 *)0x0;
      func_0x0ca00c08(&uStack_80,0,0x20);
      uStack_f0 = 0;
      puStack_ec = (undefined4 *)0x0;
      uStack_e8 = 0;
      uStack_e4 = 0;
      uStack_e0 = 0;
      uStack_dc = 0;
      uVar6 = (**(code **)(pcVar11 + 0x58))(&uStack_f0);
      puVar12 = puStack_ec;
      uStack_100 = uStack_f0;
      if (uVar6 == 0) {
        uStack_fc = uStack_f0;
        uVar15 = CONCAT44(uStack_e4,uStack_e8);
        uStack_f8 = CONCAT22(uStack_f8._2_2_,(ushort)(byte)uStack_e0);
        func_0x0ca01220((int)&uStack_f8 + 2,(int)&uStack_e0 + 1);
        puVar10 = &uStack_f8;
        puVar14 = puVar12;
      }
      else {
        FUN_0c130d20(3,0x2cca8ae4,uVar6);
        uStack_100 = uStack_f0;
        uVar15 = 0;
        uStack_fc = 0;
        puVar12 = puVar10;
        puVar14 = puStack_ec;
      }
      uStack_80 = CONCAT31(uStack_80._1_3_,(char)uVar6);
      uStack_7c = uStack_fc;
      uStack_d0 = uStack_80;
      uStack_cc = uStack_fc;
      uStack_c4 = uStack_74;
      uStack_b4 = uStack_64;
      puStack_c8 = puVar12;
      uStack_c0 = uVar15;
      puStack_b8 = puVar10;
      puStack_78 = puVar12;
      uStack_70 = uVar15;
      puStack_68 = puVar10;
      FUN_0c130d20(6,0x2cca8b10,uStack_100,puVar14);
      uVar7 = 4;
      break;
    case '\x04':
      uVar6 = (**(code **)(pcVar11 + 0x4c))(*(undefined4 *)(param_1 + 0xc));
      if (uVar6 != 0) {
        FUN_0c130d20(3,0x2cca8b38,uVar6);
      }
      puVar10 = (undefined4 *)0x0;
      FUN_0c130d20(6,0x2cca8b64,*(undefined4 *)(param_1 + 0xc));
      uVar15 = 0;
      uVar7 = 5;
      puVar12 = (undefined4 *)0x0;
      uStack_fc = 0;
      break;
    case '\x05':
      iVar4 = *(int *)(param_1 + 0x1c);
      uStack_7c = 0;
      puStack_78 = (undefined4 *)0x0;
      uStack_80 = uStack_80 & 0xffffff00;
      if (((*(int *)(param_1 + 0x14) < 0xf1) && (*(int *)(param_1 + 0x18) < 0x21)) &&
         (*(int *)(param_1 + 0x10) <= iVar4 * *(int *)(param_1 + 0x14))) {
        uVar6 = (uint)(byte)param_1[0x20];
        iVar3 = (**(code **)(pcVar11 + 0x38))(*(undefined4 *)(param_1 + 0xc));
        pcVar11 = pcRam2013dba4;
        uStack_80 = CONCAT31(uStack_80._1_3_,(char)iVar3);
        if (iVar3 == 0) {
          if (*pcRam2013dba4 != '\0') {
            FUN_0c130d20(4,0x2cca8bc8);
          }
          pcVar11 = pcRam2013dba4;
          *pcRam2013dba4 = '\x01';
          pcVar11[4] = '\0';
          pcVar11[5] = '\0';
          pcVar11[6] = '\0';
          pcVar11[7] = '\0';
          func_0x0ca00600(pcVar11 + 8,*(undefined4 *)(param_1 + 0xc));
          *(undefined4 *)(pcVar11 + 0x28) = *(undefined4 *)(param_1 + 0x10);
          *(undefined4 *)(pcVar11 + 0x2c) = *(undefined4 *)(param_1 + 0x14);
          *(undefined4 *)(pcVar11 + 0x30) = *(undefined4 *)(param_1 + 0x18);
          *(undefined4 *)(pcVar11 + 0x34) = *(undefined4 *)(param_1 + 0x1c);
        }
        else {
          *pcRam2013dba4 = '\0';
          FUN_0c130d20(3,0x2cca8bb4,iVar3,pcVar11,iVar4,uVar6);
          pcVar11 = pcRam2013dba4;
        }
      }
      else {
        uStack_80._1_3_ = SUB43(uVar6,1);
        uStack_80 = CONCAT31(uStack_80._1_3_,3);
        FUN_0c130d20(3,0x2cca8b88);
        pcVar11 = pcRam2013dba4;
      }
      (**(code **)(pcVar11 + 0x50))(&uStack_7c,&puStack_78);
      puVar12 = puStack_78;
      uStack_fc = uStack_7c;
      uStack_d0 = uStack_80;
      uStack_cc = uStack_7c;
      puStack_c8 = puStack_78;
      uVar6 = uStack_80 & 0xff;
      puVar10 = (undefined4 *)0x0;
      FUN_0c130d20(6,0x2cca8be4,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x14),
                   *(undefined4 *)(param_1 + 0x1c));
      uVar15 = 0;
      uVar7 = 6;
      break;
    case '\x06':
      *pcVar11 = '\0';
      uVar6 = (**(code **)(pcVar11 + 0x3c))((int)param_1[0xc]);
      if (uVar6 != 0) {
        FUN_0c130d20(3,0x2cca8c08,uVar6);
      }
      puVar10 = (undefined4 *)0x0;
      FUN_0c130d20(6,0x2cca8c28,*(undefined4 *)(param_1 + 0xc));
      uVar15 = 0;
      uVar7 = 7;
      puVar12 = (undefined4 *)0x0;
      uStack_fc = 0;
      break;
    case '\a':
      uVar6 = (**(code **)(pcVar11 + 0x48))(param_1[0xc]);
      if (uVar6 != 0) {
        FUN_0c130d20(3,0x2cca8c48,uVar6);
      }
      puVar10 = (undefined4 *)0x0;
      FUN_0c130d20(6,0x2cca8c70,*(undefined4 *)(param_1 + 0xc));
      uVar15 = 0;
      uVar7 = 8;
      uStack_fc = 0;
      puVar12 = puVar10;
      break;
    default:
      FUN_0c130d20(3,0x2cca8c90,0x2cdb8f74,cVar1);
      return 0xffffffff;
    }
    uStack_d8 = CONCAT22(uVar7,(undefined2)uStack_d8);
    uStack_cc = uStack_fc;
    uStack_d8 = CONCAT31(uStack_d8._1_3_,cVar1);
    uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)uVar6);
    uStack_b0 = CONCAT22(5,(undefined2)uStack_b0);
    uStack_b0 = CONCAT31(uStack_b0._1_3_,4);
    puStack_a8 = (undefined4 *)uStack_d8;
    puStack_a4 = (undefined1 *)uStack_d4;
    uStack_a0 = uStack_d0;
    uStack_9c = uStack_fc;
    uStack_c0._0_4_ = (undefined4)uVar15;
    uStack_c0._4_4_ = (undefined4)((ulonglong)uVar15 >> 0x20);
    uStack_94 = uStack_c4;
    uStack_90 = (undefined4)uStack_c0;
    uStack_8c = uStack_c0._4_4_;
    uStack_84 = uStack_b4;
    puStack_c8 = puVar12;
    uStack_c0 = uVar15;
    puStack_b8 = puVar10;
    puStack_98 = puVar12;
    puStack_88 = puVar10;
    uVar5 = watchface_config_add_album_image(&uStack_b0,param_2);
    return uVar5;
  }
  if (cVar1 != '\x05') {
    if (cVar1 != '\x01') {
      return 0xffffffff;
    }
    func_0x0ca00c08(&uStack_b0,0,0x30);
    func_0x0ca00c08(&uStack_80,0,0x4c);
    iVar4 = (**(code **)(pcVar11 + 0x54))(&uStack_80);
    if (iVar4 == 0) {
      puStack_a4 = auStack_60;
      puStack_a8 = &uStack_80;
      uVar9 = uStack_40;
    }
    else {
      uVar9 = 0;
      FUN_0c130d20(3,0x2cca8a48,iVar4);
      puStack_a4 = (undefined1 *)0x0;
      puStack_a8 = (undefined4 *)0x0;
    }
    uStack_a0 = CONCAT31(uStack_a0._1_3_,uVar9);
    uStack_b0 = CONCAT31(uStack_b0._1_3_,2);
    uStack_b0 = CONCAT22(3,(undefined2)uStack_b0);
    FUN_0c130d20(6,0x2cca8a74,&uStack_80,auStack_60);
    uVar5 = watchface_config_add_album_image(&uStack_b0,param_2);
    return uVar5;
  }
  if (*pcRam2013dba4 == '\0') {
    FUN_0c130d20(3,_FUN_0c97afec);
    goto LAB_0c97adfc;
  }
  iVar4 = *(int *)(param_1 + 0xc);
  uVar6 = *(uint *)(pcRam2013dba4 + 0x30);
  uVar8 = (uint)**(ushort **)(param_1 + 0x10);
  if ((((int)uVar6 < iVar4) || (*(uint *)(pcRam2013dba4 + 0x2c) != uVar8)) ||
     ((iVar3 = *(int *)(param_1 + 8), iVar3 < 1 || (iVar4 < 1)))) {
    FUN_0c130d20(3,0x2cca8ccc);
    goto LAB_0c97adfc;
  }
  uVar13 = uVar8;
  if ((iVar3 != *(int *)(pcRam2013dba4 + 4)) && (*(int *)(pcRam2013dba4 + 4) != 0)) {
    uStack_80 = 0;
    uStack_7c = uStack_7c & 0xffffff00;
    iVar4 = (**(code **)(pcRam2013dba4 + 0x44))(*(undefined4 *)(pcRam2013dba4 + 4),&uStack_80,5);
    if (iVar4 < 1) {
      uVar8 = 0;
      uVar6 = *(uint *)(pcRam2013dba4 + 0x30);
LAB_0c97b156:
      if (uVar8 < uVar6) {
LAB_0c97b15c:
        FUN_0c130d20(3,0x2cca8d04);
        goto LAB_0c97adfc;
      }
    }
    else {
      uVar6 = *(uint *)(pcRam2013dba4 + 0x30);
      if (uVar6 != 0) {
        if ((int)(uStack_80 << 0x1f) < 0) {
          uVar8 = 0;
          do {
            uVar8 = uVar8 + 1;
            if (uVar6 == uVar8) goto LAB_0c97ac7e;
          } while (((int)(uint)*(byte *)((int)&uStack_80 + (uVar8 >> 3)) >> (uVar8 & 7)) << 0x1f < 0
                  );
          goto LAB_0c97b156;
        }
        goto LAB_0c97b15c;
      }
    }
LAB_0c97ac7e:
    iVar3 = *(int *)(param_1 + 8);
    uVar8 = (uint)**(ushort **)(param_1 + 0x10);
    iVar4 = *(int *)(param_1 + 0xc);
    uVar13 = *(uint *)(pcRam2013dba4 + 0x2c);
  }
  if (*(int *)(pcRam2013dba4 + 0x34) * uVar13 <
      uVar6 * uVar13 * (iVar3 + -1) + uVar13 * (iVar4 + -1) + uVar8) {
    FUN_0c130d20(3,0x2cca8d20);
  }
  else {
    FUN_0c130d20(6,0x2cca8d34,iVar3,iVar4,uVar8);
    uStack_b0 = (**(code **)(pcRam2013dba4 + 0x40))
                          (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                           *(undefined2 **)(param_1 + 0x10) + 1,**(undefined2 **)(param_1 + 0x10));
    pcVar11 = pcRam2013dba4;
    if (uStack_b0 == 0) {
      uVar5 = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(pcRam2013dba4 + 4) = uVar5;
      func_0x0ca00c08(&uStack_80,0,0x30);
      if (param_1[0x14] != '\0') {
        uStack_ac = uStack_b0;
        uVar2 = (**(code **)(pcVar11 + 0x44))(uVar5,(int)&uStack_b0 + 2,5);
        if ((uVar2 & 0xff) == 0) {
          uVar5 = *(undefined4 *)(param_1 + 8);
          FUN_0c130d20(3,0x2cca8d78,0);
          uVar9 = 3;
          puVar12 = (undefined4 *)0x0;
        }
        else {
          uVar5 = *(undefined4 *)(param_1 + 8);
          puVar12 = &uStack_b0;
          uStack_b0 = CONCAT22(uStack_b0._2_2_,uVar2) & 0xffff00ff;
          uVar9 = 0;
        }
        uStack_70 = CONCAT44(uStack_70._4_4_,puVar12);
        puStack_78 = (undefined4 *)CONCAT31(puStack_78._1_3_,uVar9);
        uStack_80 = CONCAT31(uStack_80._1_3_,6);
        uStack_80 = CONCAT22(7,(undefined2)uStack_80);
        uStack_74 = uVar5;
        uVar5 = watchface_config_add_album_image(&uStack_80,param_2);
        return uVar5;
      }
      return 0;
    }
    FUN_0c130d20(3,0x2cca8d64);
  }
LAB_0c97adfc:
  uStack_70 = (ulonglong)uStack_70._4_4_ << 0x20;
  uStack_80 = CONCAT31(uStack_80._1_3_,6);
  uStack_80 = CONCAT22(7,(undefined2)uStack_80);
  puStack_78 = (undefined4 *)CONCAT31(puStack_78._1_3_,0xff);
  uStack_74 = 0;
  uVar5 = watchface_config_add_album_image(&uStack_80,param_2);
  return uVar5;
}


