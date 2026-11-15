// endurance_test_p3_page @ 0xc1cf100  (thumb)

void endurance_test_p3_page(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined2 uVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  ushort uVar8;
  ushort uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  short unaff_r8;
  int unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  
code_r0x0c1cf100:
  uVar13 = updateSubListStatus(unaff_r5,0);
  *(undefined4 *)(unaff_r7 + 0x10) = uVar13;
  iVar14 = refresh_All_ReminderTime(unaff_r5,0);
  sVar4 = (short)param_4 + (short)(((short)param_3 - unaff_r10) / 2) +
          (short)((*(int *)(unaff_r7 + 0x10) - iVar14) / 2);
LAB_0c1cf068:
  iVar14 = 0;
  do {
    *(byte *)(unaff_r5 + 0x23) = *(byte *)(unaff_r5 + 0x23) & 0xfb | (byte)(iVar14 << 2);
    uVar9 = *(ushort *)(*(int *)(unaff_r7 + 0x30) + *(int *)(unaff_r7 + 0xc) * 2);
    if (unaff_r11 == 2) {
      sVar5 = *(short *)(unaff_r5 + 0x16);
      sVar6 = *(short *)(unaff_r5 + 0x1a);
      sVar7 = nfc_crack_key_resp_callback(unaff_r5,0);
      sVar7 = ((unaff_r8 + (uVar9 - 1) + sVar5) - sVar6) - sVar7;
LAB_0c1cf2f4:
      iVar14 = 0;
    }
    else {
      if (unaff_r11 != 3) {
        if (unaff_r11 == 1) {
          iVar14 = SeApi_reboot_upper_layer(unaff_r5,0);
          iVar10 = nfc_crack_key_resp_callback(unaff_r5,0);
          sVar7 = uVar9 + (short)((unaff_r8 - unaff_r9) / 2) + (short)((iVar14 - iVar10) / 2);
        }
        else {
          *(uint *)(unaff_r7 + 0x10) = (uint)uVar9;
          sVar7 = SeApi_reboot_upper_layer(unaff_r5,0);
          sVar7 = sVar7 + (short)*(undefined4 *)(unaff_r7 + 0x10);
        }
        goto LAB_0c1cf2f4;
      }
      *(uint *)(unaff_r7 + 0x10) = (uint)uVar9;
      sVar7 = SeApi_reboot_upper_layer(unaff_r5,0);
      sVar7 = sVar7 + (short)*(undefined4 *)(unaff_r7 + 0x10);
      sVar5 = SeApi_reboot_upper_layer(unaff_r5,0);
      sVar6 = nfc_crack_key_resp_callback(unaff_r5,0);
      iVar14 = 1;
      unaff_r9 = (int)(short)(unaff_r8 - (sVar5 + sVar6));
    }
    *(byte *)(unaff_r5 + 0x23) = *(byte *)(unaff_r5 + 0x23) & 0xfd | (byte)(iVar14 << 1);
    if ((unaff_r10 != (short)((*(short *)(unaff_r5 + 0x18) + 1) - *(short *)(unaff_r5 + 0x14))) ||
       (unaff_r9 != (short)((*(short *)(unaff_r5 + 0x1a) + 1) - *(short *)(unaff_r5 + 0x16)))) {
      FUN_0c1ba580(unaff_r7 + 0x18,unaff_r5 + 0x14);
      FUN_0c1bb38a(unaff_r5);
      *(short *)(unaff_r5 + 0x18) = *(short *)(unaff_r5 + 0x14) + -1 + (short)unaff_r10;
      *(short *)(unaff_r5 + 0x1a) = *(short *)(unaff_r5 + 0x16) + -1 + (short)unaff_r9;
      FUN_0c1bb38a(unaff_r5);
      FUN_0c1c0ad4(unaff_r5,0x2b,unaff_r7 + 0x18);
      FUN_0c1c0ad4(*(undefined4 *)(unaff_r5 + 4),0x24,unaff_r5);
    }
    uVar8 = func_0x0c44f230(unaff_r5);
    uVar9 = func_0x0c44f220(unaff_r5);
    if (((uVar8 & 0x6000) == 0x2000) && (iVar14 = (int)(short)(uVar8 & 0x9fff), iVar14 < 0x7d1)) {
      if (1000 < iVar14) {
        iVar14 = 1000 - iVar14;
      }
      uVar8 = (ushort)((iVar14 * (short)((*(short *)(unaff_r5 + 0x18) + 1) -
                                        *(short *)(unaff_r5 + 0x14))) / 100);
    }
    if (((uVar9 & 0x6000) == 0x2000) && (iVar14 = (int)(short)(uVar9 & 0x9fff), iVar14 < 0x7d1)) {
      if (1000 < iVar14) {
        iVar14 = 1000 - iVar14;
      }
      uVar9 = (ushort)((iVar14 * (short)((*(short *)(unaff_r5 + 0x1a) + 1) -
                                        *(short *)(unaff_r5 + 0x16))) / 100);
    }
    sVar5 = sVar4 + (*(short *)(unaff_r7 + 0x28) - *(short *)(unaff_r5 + 0x14)) + uVar8;
    sVar4 = (*(short *)(unaff_r7 + 0x2a) - *(short *)(unaff_r5 + 0x16)) + sVar7 + uVar9;
    if (sVar5 != 0 || sVar4 != 0) {
      FUN_0c1bb38a(unaff_r5);
      *(short *)(unaff_r5 + 0x14) = *(short *)(unaff_r5 + 0x14) + sVar5;
      *(short *)(unaff_r5 + 0x18) = *(short *)(unaff_r5 + 0x18) + sVar5;
      *(short *)(unaff_r5 + 0x16) = *(short *)(unaff_r5 + 0x16) + sVar4;
      *(short *)(unaff_r5 + 0x1a) = *(short *)(unaff_r5 + 0x1a) + sVar4;
      FUN_0c1bb38a(unaff_r5);
      watch_sport_result(unaff_r5,(int)sVar5,(int)sVar4,0);
    }
    do {
      do {
        *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 1;
        uVar1 = uRam200bf296;
        if ((uint)(*(int **)(unaff_r4 + 8))[1] <= *(uint *)(unaff_r7 + 0x14)) {
          func_0x0c1d99dc(*(undefined4 *)(unaff_r7 + 0x2c));
          func_0x0c1d99dc(*(undefined4 *)(unaff_r7 + 0x30));
          func_0x0c1d99dc(*(undefined4 *)(unaff_r7 + 0x34));
          func_0x0c1d99dc(*(undefined4 *)(unaff_r7 + 0x38));
          iVar14 = FUN_0c1ba64c();
          iVar10 = FUN_0c1ba65a();
          if ((iVar14 == 0x27d1) || (iVar10 == 0x27d1)) {
            func_0x0c482318();
          }
          FUN_0c1c0ad4();
          return;
        }
        unaff_r5 = *(int *)(**(int **)(unaff_r4 + 8) + *(int *)(unaff_r7 + 0x14) * 4);
      } while ((*(uint *)(unaff_r5 + 0x1c) & 0x60001) != 0);
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
      uVar11 = FUN_0c1c427c(unaff_r5,0,uVar1);
      uVar12 = FUN_0c1c427c(unaff_r5,*(undefined4 *)(unaff_r7 + 0x10),uRam200bf29a);
      uVar1 = uRam200bf294;
    } while (((uVar12 & 0xff) == 0) || ((uVar11 & 0xff) == 0));
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x10);
    bVar2 = FUN_0c1c427c(unaff_r5,*(undefined4 *)(unaff_r7 + 0x10),uVar1);
    uVar1 = uRam200bf298;
    *(uint *)(unaff_r7 + 0x10) = (uint)bVar2;
    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0xc);
    bVar2 = FUN_0c1c427c(unaff_r5,*(undefined4 *)(unaff_r7 + 0xc),uVar1);
    uVar1 = uRam200bf29c;
    *(uint *)(unaff_r7 + 0xc) = (uint)bVar2;
    cVar3 = FUN_0c1c427c(unaff_r5,*(undefined4 *)(unaff_r7 + 8),uVar1);
    uVar1 = uRam200bf29e;
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 8);
    bVar2 = FUN_0c1c427c(unaff_r5,*(undefined4 *)(unaff_r7 + 8),uVar1);
    unaff_r11 = (uint)bVar2;
    iVar14 = (uVar11 & 0xff) + *(int *)(unaff_r7 + 0x10) + 0x7fffffff;
    *(uint *)(unaff_r7 + 8) =
         ((uint)*(ushort *)(*(int *)(unaff_r7 + 0x34) + iVar14 * 2) +
         (uint)*(ushort *)(*(int *)(unaff_r7 + 0x2c) + iVar14 * 2)) -
         (uint)*(ushort *)(*(int *)(unaff_r7 + 0x2c) + *(int *)(unaff_r7 + 0x10) * 2) & 0xffff;
    iVar14 = (uVar12 & 0xff) + *(int *)(unaff_r7 + 0xc) + 0x7fffffff;
    unaff_r8 = (*(short *)(*(int *)(unaff_r7 + 0x38) + iVar14 * 2) +
               *(short *)(*(int *)(unaff_r7 + 0x30) + iVar14 * 2)) -
               *(short *)(*(int *)(unaff_r7 + 0x30) + *(int *)(unaff_r7 + 0xc) * 2);
    iVar14 = watch_stress(unaff_r5,*(undefined4 *)(unaff_r7 + 4));
    param_3 = *(undefined4 *)(unaff_r7 + 8);
    if (iVar14 == 1) {
      if (cVar3 == '\0') {
        cVar3 = '\x02';
      }
      else if (cVar3 == '\x02') {
        cVar3 = '\0';
      }
    }
    sVar5 = *(short *)(unaff_r5 + 0x14);
    sVar6 = *(short *)(unaff_r5 + 0x18) + 1;
    uVar9 = *(ushort *)(*(int *)(unaff_r7 + 0x2c) + *(int *)(unaff_r7 + 0x10) * 2);
    param_4 = (uint)uVar9;
    unaff_r10 = (int)(short)(sVar6 - sVar5);
    unaff_r9 = (int)(short)((*(short *)(unaff_r5 + 0x1a) + 1) - *(short *)(unaff_r5 + 0x16));
    if (cVar3 == '\x02') {
      sVar4 = refresh_All_ReminderTime(unaff_r5,0);
      sVar4 = ((sVar5 + uVar9 + (short)param_3) - sVar6) - sVar4;
      goto LAB_0c1cf068;
    }
    if (cVar3 != '\x03') break;
    *(undefined4 *)(unaff_r7 + 8) = param_3;
    *(uint *)(unaff_r7 + 0x10) = param_4;
    sVar4 = updateSubListStatus(unaff_r5,0);
    sVar4 = sVar4 + (short)*(undefined4 *)(unaff_r7 + 0x10);
    sVar5 = updateSubListStatus(unaff_r5,0);
    sVar6 = refresh_All_ReminderTime(unaff_r5,0);
    iVar14 = 1;
    unaff_r10 = (int)(short)((short)*(undefined4 *)(unaff_r7 + 8) - (sVar5 + sVar6));
  } while( true );
  if (cVar3 != '\x01') {
    *(uint *)(unaff_r7 + 0x10) = param_4;
    sVar4 = updateSubListStatus(unaff_r5,0);
    sVar4 = sVar4 + (short)*(undefined4 *)(unaff_r7 + 0x10);
    goto LAB_0c1cf068;
  }
  goto code_r0x0c1cf100;
}


