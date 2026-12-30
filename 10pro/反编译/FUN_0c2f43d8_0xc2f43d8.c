// FUN_0c2f43d8 @ 0xc2f43d8  (thumb)

void FUN_0c2f43d8(undefined1 *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  code *pcVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined1 *puStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  undefined1 *apuStack_48 [7];
  undefined2 uStack_2c;
  
  switch(*param_1) {
  case 0x10:
    uVar2 = param_1[10];
    FUN_0c129b1c(0x20103c64);
    uRam20103c51 = *(undefined4 *)(param_1 + 4);
    uRam20103c55 = *(undefined2 *)(param_1 + 8);
    uRam20103c57 = uVar2;
    FUN_0c144f08(0x20103c64);
    aod_alarm_cb(param_1);
    return;
  case 0x11:
    apuStack_48[1] = (undefined1 *)(uint)(byte)param_1[10];
    uVar2 = param_1[0xb];
    cVar3 = param_1[0xc];
    FUN_0c129b1c(0x20103c64);
    uVar14 = uRam20103c60;
    for (iVar4 = FUN_0c2e920c(uRam20103c60); iVar4 != 0; iVar4 = FUN_0c2e922c(uVar14,iVar4)) {
      iVar5 = FUN_0c2e9250(iVar4);
      uVar6 = FUN_0c2f78ac();
      iVar7 = FUN_0c130b48(uVar6,param_1 + 4,6);
      if ((iVar7 == 0) &&
         (puVar11 = (undefined1 *)FUN_0c2f789c(iVar5), puVar11 == (undefined1 *)0x0)) {
        if (iVar5 != 0) {
          if (cVar3 != '\0') {
            apuStack_48[1] = puVar11;
            FUN_0c144f08(0x20103c64);
            apuStack_48[3] = apuStack_48[1];
            apuStack_48[4] = apuStack_48[1];
            apuStack_48[5] = apuStack_48[1];
            apuStack_48[6] = apuStack_48[1];
            uStack_2c = SUB42(apuStack_48[1],0);
            FUN_0c2e8f68(param_1 + 4,apuStack_48 + 3);
            iVar4 = FUN_0c3042a4(3);
            if (iVar4 != 0) {
              FUN_0c130d20(3,0x2cb53d14,apuStack_48 + 3,cVar3);
            }
            goto LAB_0c2f4452;
          }
          FUN_0c2f7c18(iVar5,apuStack_48[1],uVar2);
        }
        break;
      }
    }
    break;
  default:
    goto LAB_0c2f4452;
  case 0x13:
    apuStack_48[1] = (undefined1 *)(uint)(byte)param_1[10];
    puVar11 = param_1 + 4;
    bVar1 = param_1[0xb];
    apuStack_48[3] = (undefined1 *)0x0;
    apuStack_48[4] = (undefined1 *)0x0;
    apuStack_48[5] = (undefined1 *)0x0;
    apuStack_48[6] = (undefined1 *)0x0;
    uStack_2c = 0;
    FUN_0c2e8f68(puVar11,apuStack_48 + 3);
    iVar4 = FUN_0c3042a4(7);
    if (iVar4 != 0) {
      puStack_90 = apuStack_48[1];
      uStack_8c = (uint)bVar1;
      FUN_0c130d20(7,0x2cb53d4c,0x2ccfeb64,apuStack_48 + 3);
    }
    if (bVar1 != 0) goto LAB_0c2f4452;
    FUN_0c129b1c(0x20103c64);
    uVar14 = uRam20103c60;
    iVar4 = FUN_0c2e920c(uRam20103c60);
    while( true ) {
      if (iVar4 == 0) goto LAB_0c2f455e;
      iVar5 = FUN_0c2e9250(iVar4);
      uVar6 = FUN_0c2f78ac();
      iVar7 = FUN_0c130b48(uVar6,puVar11,6);
      if ((iVar7 == 0) && (iVar7 = FUN_0c2f789c(iVar5), iVar7 == 0)) break;
      iVar4 = FUN_0c2e922c(uVar14,iVar4);
    }
    if (iVar5 == 0) goto LAB_0c2f455e;
    puVar11 = (undefined1 *)FUN_0c2f7cf8(iVar5,8);
    if (apuStack_48[1] == puVar11) break;
    if (apuStack_48[1] == (undefined1 *)0x0) {
      FUN_0c2f7ce0();
    }
    else {
      FUN_0c2f7cc8(iVar5,8);
    }
    apuStack_48[1] = (undefined1 *)&puStack_90;
    iVar4 = FUN_0c3042a4(7);
    if (iVar4 != 0) {
      FUN_0c130d20(7,0x2cb53d80,0x2ccfeb48);
    }
    uVar14 = uRam20103c60;
    iVar5 = 0;
    iVar4 = FUN_0c2e920c(uRam20103c60);
    if (iVar4 == 0) goto LAB_0c2f4852;
    do {
      uVar6 = FUN_0c2e9250(iVar4);
      iVar7 = FUN_0c2f7cf8(uVar6,8);
      if (iVar7 != 0) {
        iVar5 = iVar5 + 1;
      }
      iVar4 = FUN_0c2e922c(uVar14,iVar4);
    } while (iVar4 != 0);
    if (iVar5 == 0) {
LAB_0c2f4852:
      FUN_0c2f1e0c(0);
    }
    else {
      iVar4 = FUN_0c2e920c(uVar14);
      uVar15 = 0;
      if (iVar4 == 0) {
        uVar15 = 0;
      }
      else {
        do {
          while( true ) {
            uVar6 = FUN_0c2e9250(iVar4);
            iVar7 = FUN_0c2f7cf8(uVar6,8);
            if (iVar7 != 0) break;
            iVar4 = FUN_0c2e922c(uVar14,iVar4);
            if (iVar4 == 0) goto LAB_0c2f47e8;
          }
          FUN_0c2f7c98(uVar6,apuStack_48 + iVar5 * -0x16 + uVar15 * 0x16);
          iVar4 = FUN_0c2e922c(uVar14,iVar4);
          uVar15 = uVar15 + 1;
        } while (iVar4 != 0);
LAB_0c2f47e8:
        uVar15 = uVar15 & 0xffff;
      }
      FUN_0c2f1e0c(apuStack_48 + iVar5 * -0x16,uVar15);
    }
    break;
  case 0x14:
    uVar15 = (uint)*(ushort *)(param_1 + 8);
    puVar10 = *(undefined1 **)(param_1 + 4);
    FUN_0c129b1c(0x20103c64);
    puVar11 = puVar10;
    if (uVar15 != 0) {
      uVar13 = 0;
      apuStack_48[0] = param_1;
      apuStack_48[1] = puVar10;
      do {
        uVar14 = uRam20103c60;
        for (iVar4 = FUN_0c2e920c(uRam20103c60); iVar4 != 0; iVar4 = FUN_0c2e922c(uVar14,iVar4)) {
          iVar5 = FUN_0c2e9250(iVar4);
          uVar6 = FUN_0c2f78ac();
          iVar7 = FUN_0c130b48(uVar6,puVar10,6);
          if ((iVar7 == 0) && (iVar7 = FUN_0c2f789c(iVar5), iVar7 == 0)) {
            if (iVar5 != 0) {
              iVar4 = FUN_0c2f7cf8(iVar5,100);
              if (iVar4 != 0) {
                FUN_0c2f7d2c(iVar5);
              }
              FUN_0c2f78f8(iVar5,puVar10[6]);
              FUN_0c2f7d10(iVar5,puVar10 + 7);
              FUN_0c2f78cc(iVar5,puVar10 + 7);
              FUN_0c2e8f68(puVar10,apuStack_48 + 3);
              iVar4 = FUN_0c3042a4(7);
              if (iVar4 != 0) {
                uStack_50 = (uint)(byte)puVar10[0x22];
                uStack_54 = (uint)(byte)puVar10[0x21];
                uStack_58 = (uint)(byte)puVar10[0x20];
                uStack_5c = (uint)(byte)puVar10[0x1f];
                uStack_60 = (uint)(byte)puVar10[0x1e];
                uStack_64 = (uint)(byte)puVar10[0x1d];
                uStack_68 = (uint)(byte)puVar10[0x1c];
                uStack_6c = (uint)(byte)puVar10[0x1b];
                uStack_70 = (uint)(byte)puVar10[0x1a];
                uStack_74 = (uint)(byte)puVar10[0x19];
                uStack_78 = (uint)(byte)puVar10[0x18];
                uStack_7c = (uint)(byte)puVar10[0x17];
                uStack_80 = (uint)(byte)puVar10[0x16];
                uStack_84 = (uint)(byte)puVar10[0x15];
                uStack_88 = (uint)(byte)puVar10[0x14];
                uStack_8c = (uint)(byte)puVar10[0x13];
                puStack_90 = (undefined1 *)(uint)(byte)puVar10[6];
                FUN_0c130d20(7,0x2cb53d98,uVar13,apuStack_48 + 3);
              }
              puVar10 = puVar10 + 0x58;
            }
            break;
          }
        }
        uVar13 = uVar13 + 1;
        puVar11 = apuStack_48[1];
        param_1 = apuStack_48[0];
      } while (uVar13 != uVar15);
    }
    FUN_0c2f1ea8(puVar11,uVar15);
    aod_alarm_cb(puVar11);
    FUN_0c144f08(0x20103c64);
    aod_alarm_cb(param_1);
    return;
  case 0x15:
    FUN_0c129b1c(0x20103c64);
    uVar14 = uRam20103c60;
    iVar4 = FUN_0c2e920c(uRam20103c60);
    if (iVar4 != 0) {
      do {
        iVar5 = FUN_0c2e9250(iVar4);
        uVar6 = FUN_0c2f78ac();
        iVar7 = FUN_0c130b48(uVar6,param_1 + 4,6);
        if ((iVar7 == 0) && (iVar7 = FUN_0c2f789c(iVar5), iVar7 == 0)) {
          if (iVar5 == 0) goto LAB_0c2f444c;
          FUN_0c144f08(0x20103c64);
          if (iRam20103c84 != 0) {
            uVar14 = *(undefined4 *)(iRam20103c84 + 4);
            puVar11 = (undefined1 *)(iRam20103c84 + 8);
            FUN_0c129b1c(puVar11);
            iVar4 = FUN_0c2e920c(uVar14);
            if (iVar4 != 0) {
              apuStack_48[1] = puVar11;
              do {
                piVar8 = (int *)FUN_0c2e9250(iVar4);
                piVar9 = (int *)*piVar8;
                if ((int *)*piVar8 == (int *)0x0) {
                  piVar9 = piVar8;
                }
                if ((piVar8[1] != 0) &&
                   (pcVar12 = *(code **)(piVar8[1] + 0x28), pcVar12 != (code *)0x0)) {
                  (*pcVar12)(piVar9,param_1 + 4,param_1 + 10,param_1 + 0x1a);
                }
                iVar4 = FUN_0c2e922c(uVar14,iVar4);
                puVar11 = apuStack_48[1];
              } while (iVar4 != 0);
            }
            FUN_0c144f08(puVar11);
          }
          goto LAB_0c2f4452;
        }
        iVar4 = FUN_0c2e922c(uVar14,iVar4);
      } while (iVar4 != 0);
      FUN_0c144f08(0x20103c64);
      goto LAB_0c2f4452;
    }
  }
  goto LAB_0c2f444c;
LAB_0c2f455e:
  FUN_0c2fc310(puVar11);
LAB_0c2f444c:
  FUN_0c144f08(0x20103c64);
LAB_0c2f4452:
  aod_alarm_cb(param_1);
  return;
}


