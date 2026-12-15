// FUN_0c76ad48 @ 0xc76ad48  (thumb)

void FUN_0c76ad48(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  char *pcVar4;
  undefined1 *puVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  pcVar4 = *(char **)(param_1 + 0x114);
  if ((pcVar4 == (char *)0x0) || (*pcVar4 != '\x01')) {
    return;
  }
  cRam2010e122 = pcVar4[4];
  puVar5 = (undefined1 *)0x200e3428;
  cRam2010e123 = cRam2010e122;
  if (cRam2010e122 != '\0') {
    cRam2010e123 = '\x01';
  }
  puVar3 = (undefined1 *)0x200e3428;
  do {
    iVar1 = FUN_0c773878(*puVar3);
    puVar3 = puVar3 + 0x40;
    if (iVar1 != 0) goto LAB_0c76ada4;
  } while (puVar3 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
LAB_0c76ada4:
  puVar3 = (undefined1 *)0x200e3428;
  do {
    iVar1 = FUN_0c773878(*puVar3);
    puVar3 = puVar3 + 0x40;
    if (iVar1 != 0) goto LAB_0c76adc8;
  } while (puVar3 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
LAB_0c76adc8:
  if (cRam2010e123 != '\0') {
    uVar8 = CONCAT44(uRam2010e0c8._4_4_,(uint)uRam2010e0c8);
    if (cRam2010e0c0 == '\0') {
      puVar3 = (undefined1 *)0x200e3428;
      do {
        iVar1 = FUN_0c773878(*puVar3);
        if (iVar1 != 0) {
          uVar6 = *puVar3;
          goto LAB_0c76ae1e;
        }
        puVar3 = puVar3 + 0x40;
      } while (puVar3 != (undefined1 *)0x200e3568);
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0);
      uVar6 = 0;
LAB_0c76ae1e:
      iVar1 = FUN_0c773878(uVar6);
      if (iVar1 != 0) {
        FUN_0c777b1c(0xb,1);
        uVar8 = FUN_0ca4fa14(0);
        iVar1 = (int)((ulonglong)uVar8 >> 0x20);
        uVar2 = (uint)uVar8;
        if (((int)(uint)((uint)uRam2010e0c8 == 0) <= uRam2010e0c8._4_4_) &&
           ((int)((uRam2010e0c8._4_4_ - iVar1) - (uint)((uint)uRam2010e0c8 < uVar2)) < 0 !=
            (SBORROW4(uRam2010e0c8._4_4_,iVar1) !=
            SBORROW4(uRam2010e0c8._4_4_ - iVar1,(uint)((uint)uRam2010e0c8 < uVar2))))) {
          FUN_0c777b1c(0xd,uVar2 - (uint)uRam2010e0c8);
        }
        uRam2010e0c8._0_4_ = 0;
        uRam2010e0c8._4_4_ = 0;
      }
      puVar3 = (undefined1 *)0x200e3428;
      do {
        iVar1 = FUN_0c773878(*puVar3);
        if (iVar1 != 0) {
          if (*(int *)(puVar3 + 4) == 0x32b) {
            FUN_0c7780e8();
          }
          goto LAB_0c76ae54;
        }
        puVar3 = puVar3 + 0x40;
      } while (puVar3 != (undefined1 *)0x200e3568);
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
LAB_0c76ae54:
      FUN_0c8f7474(0xf0026,2,0);
      puVar3 = (undefined1 *)0x200e3428;
      do {
        iVar1 = FUN_0c773878(*puVar3);
        if (iVar1 != 0) {
          uVar6 = *puVar3;
          goto LAB_0c76ae88;
        }
        puVar3 = puVar3 + 0x40;
      } while (puVar3 != (undefined1 *)0x200e3568);
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0);
      uVar6 = 0;
LAB_0c76ae88:
      iVar1 = FUN_0c773878(uVar6);
      uVar8 = CONCAT44(uRam2010e0c8._4_4_,(uint)uRam2010e0c8);
      if ((iVar1 != 0) &&
         (uVar8 = CONCAT44(uRam2010e0c8._4_4_,(uint)uRam2010e0c8), cRam2010e0d8 != '\0')) {
        FUN_0c771950(1);
        do {
          iVar1 = FUN_0c773878(*puVar5);
          if (iVar1 != 0) {
            uVar7 = *(undefined4 *)(puVar5 + 4);
            goto LAB_0c76aed2;
          }
          puVar5 = puVar5 + 0x40;
        } while (puVar5 != (undefined1 *)0x200e3568);
        FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
        uVar7 = 0;
LAB_0c76aed2:
        FUN_0c7719f0(uVar7,0);
        FUN_0ca4ef40(6,0,0x2cc8c3b4,0x2cca1904,0x2cddc4f8,cRam2010e0d8);
        uVar8 = CONCAT44(uRam2010e0c8._4_4_,(uint)uRam2010e0c8);
      }
    }
    goto LAB_0c76addc;
  }
  uVar8 = CONCAT44(uRam2010e0c8._4_4_,(uint)uRam2010e0c8);
  if (cRam2010e0c0 != '\x01') goto LAB_0c76addc;
  puVar3 = (undefined1 *)0x200e3428;
  do {
    iVar1 = FUN_0c773878(*puVar3);
    if (iVar1 != 0) {
      uVar6 = *puVar3;
      goto LAB_0c76af3c;
    }
    puVar3 = puVar3 + 0x40;
  } while (puVar3 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0);
  uVar6 = 0;
LAB_0c76af3c:
  iVar1 = FUN_0c773878(uVar6);
  if (iVar1 != 0) {
    FUN_0c777b1c(10,1);
    uRam2010e0c8 = FUN_0ca4fa14(0);
  }
  puVar3 = (undefined1 *)0x200e3428;
  do {
    iVar1 = FUN_0c773878(*puVar3);
    if (iVar1 != 0) {
      if (*(int *)(puVar3 + 4) == 0x32b) {
        FUN_0c7780c8();
      }
      goto LAB_0c76af70;
    }
    puVar3 = puVar3 + 0x40;
  } while (puVar3 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
LAB_0c76af70:
  puVar3 = (undefined1 *)0x200e3428;
  do {
    iVar1 = FUN_0c773878(*puVar3);
    if (iVar1 != 0) {
      if (puVar3[1] == '\x02') {
        FUN_0c796820(0x28,0,0,1,0);
        func_0x0c596e18(&uStack_50,0,0x28);
        puVar3 = (undefined1 *)0x200e3428;
        goto LAB_0c76b004;
      }
      break;
    }
    puVar3 = puVar3 + 0x40;
  } while (puVar3 != (undefined1 *)0x200e3568);
  goto LAB_0c76af86;
  while (puVar3 = puVar3 + 0x40, puVar3 != (undefined1 *)0x200e3568) {
LAB_0c76b004:
    iVar1 = FUN_0c773878(*puVar3);
    uVar6 = (undefined1)iVar1;
    if (iVar1 != 0) {
      uVar6 = (undefined1)(((uint)*(ushort *)(puVar3 + 0x18) << 0x16) >> 0x18);
      goto LAB_0c76b030;
    }
  }
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,2);
LAB_0c76b030:
  uStack_50 = CONCAT31(uStack_50._1_3_,uVar6);
  puVar3 = (undefined1 *)0x200e3428;
  do {
    iVar1 = FUN_0c773878(*puVar3);
    if (iVar1 != 0) {
      uStack_48 = *(undefined4 *)(puVar3 + 0x30);
      uStack_44 = *(undefined4 *)(puVar3 + 0x34);
      goto LAB_0c76b064;
    }
    puVar3 = puVar3 + 0x40;
  } while (puVar3 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,3);
  uStack_48 = 0;
  uStack_44 = 0;
LAB_0c76b064:
  puVar3 = (undefined1 *)0x200e3428;
  do {
    iVar1 = FUN_0c773878(*puVar3);
    if (iVar1 != 0) {
      uVar7 = *(undefined4 *)(puVar3 + 4);
      goto LAB_0c76b096;
    }
    puVar3 = puVar3 + 0x40;
  } while (puVar3 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
  uVar7 = 0;
LAB_0c76b096:
  do {
    iVar1 = FUN_0c773878(*puVar5);
    if (iVar1 != 0) {
      uVar6 = puVar5[1];
      goto LAB_0c76b0c2;
    }
    puVar5 = puVar5 + 0x40;
  } while (puVar5 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
  uVar6 = 0;
LAB_0c76b0c2:
  FUN_0c775ee4(4,uVar7,uStack_50,uStack_4c,uStack_48,uStack_44,uStack_40,uStack_3c,uStack_38,
               uStack_34,uStack_30,uStack_2c,uVar6);
LAB_0c76af86:
  FUN_0c8f7474(0xf0026,1,0);
  uVar8 = uRam2010e0c8;
LAB_0c76addc:
  uRam2010e0c8._4_4_ = (int)((ulonglong)uVar8 >> 0x20);
  uRam2010e0c8._0_4_ = (uint)uVar8;
  cRam2010e0c0 = pcVar4[4];
  return;
}


