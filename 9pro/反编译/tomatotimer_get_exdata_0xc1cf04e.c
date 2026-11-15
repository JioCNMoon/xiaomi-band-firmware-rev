// tomatotimer_get_exdata @ 0xc1cf04e  (thumb)

void tomatotimer_get_exdata(undefined4 param_1,short param_2,undefined4 param_3,uint param_4)

{
  undefined2 uVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  ushort uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  short unaff_r8;
  int unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  short in_r12;
  char in_ZR;
  
  do {
    if (in_ZR == '\0') {
      if (unaff_r6 != 3) {
        if (unaff_r6 == 1) {
          uVar12 = updateSubListStatus(unaff_r5,0);
          *(undefined4 *)(unaff_r7 + 0x10) = uVar12;
          iVar13 = refresh_All_ReminderTime(unaff_r5,0);
          sVar3 = (short)param_4 + (short)(((short)param_3 - unaff_r10) / 2) +
                  (short)((*(int *)(unaff_r7 + 0x10) - iVar13) / 2);
        }
        else {
          *(uint *)(unaff_r7 + 0x10) = param_4;
          sVar3 = updateSubListStatus(unaff_r5,0);
          sVar3 = sVar3 + (short)*(undefined4 *)(unaff_r7 + 0x10);
        }
        goto LAB_0c1cf068;
      }
      *(undefined4 *)(unaff_r7 + 8) = param_3;
      *(uint *)(unaff_r7 + 0x10) = param_4;
      sVar3 = updateSubListStatus(unaff_r5,0);
      sVar3 = sVar3 + (short)*(undefined4 *)(unaff_r7 + 0x10);
      sVar5 = updateSubListStatus(unaff_r5,0);
      sVar6 = refresh_All_ReminderTime(unaff_r5,0);
      iVar13 = 1;
      unaff_r10 = (int)(short)((short)*(undefined4 *)(unaff_r7 + 8) - (sVar5 + sVar6));
    }
    else {
      sVar3 = refresh_All_ReminderTime(unaff_r5,0);
      sVar3 = ((param_2 + (short)param_4 + (short)param_3) - in_r12) - sVar3;
LAB_0c1cf068:
      iVar13 = 0;
    }
    *(byte *)(unaff_r5 + 0x23) = *(byte *)(unaff_r5 + 0x23) & 0xfb | (byte)(iVar13 << 2);
    uVar8 = *(ushort *)(*(int *)(unaff_r7 + 0x30) + *(int *)(unaff_r7 + 0xc) * 2);
    if (unaff_r11 == 2) {
      sVar5 = *(short *)(unaff_r5 + 0x16);
      sVar6 = *(short *)(unaff_r5 + 0x1a);
      sVar4 = nfc_crack_key_resp_callback(unaff_r5,0);
      sVar4 = ((unaff_r8 + (uVar8 - 1) + sVar5) - sVar6) - sVar4;
LAB_0c1cf2f4:
      iVar13 = 0;
    }
    else {
      if (unaff_r11 != 3) {
        if (unaff_r11 == 1) {
          iVar13 = SeApi_reboot_upper_layer(unaff_r5,0);
          iVar9 = nfc_crack_key_resp_callback(unaff_r5,0);
          sVar4 = uVar8 + (short)((unaff_r8 - unaff_r9) / 2) + (short)((iVar13 - iVar9) / 2);
        }
        else {
          *(uint *)(unaff_r7 + 0x10) = (uint)uVar8;
          sVar4 = SeApi_reboot_upper_layer(unaff_r5,0);
          sVar4 = sVar4 + (short)*(undefined4 *)(unaff_r7 + 0x10);
        }
        goto LAB_0c1cf2f4;
      }
      *(uint *)(unaff_r7 + 0x10) = (uint)uVar8;
      sVar4 = SeApi_reboot_upper_layer(unaff_r5,0);
      sVar4 = sVar4 + (short)*(undefined4 *)(unaff_r7 + 0x10);
      sVar5 = SeApi_reboot_upper_layer(unaff_r5,0);
      sVar6 = nfc_crack_key_resp_callback(unaff_r5,0);
      iVar13 = 1;
      unaff_r9 = (int)(short)(unaff_r8 - (sVar5 + sVar6));
    }
    *(byte *)(unaff_r5 + 0x23) = *(byte *)(unaff_r5 + 0x23) & 0xfd | (byte)(iVar13 << 1);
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
    uVar7 = func_0x0c44f230(unaff_r5);
    uVar8 = func_0x0c44f220(unaff_r5);
    if (((uVar7 & 0x6000) == 0x2000) && (iVar13 = (int)(short)(uVar7 & 0x9fff), iVar13 < 0x7d1)) {
      if (1000 < iVar13) {
        iVar13 = 1000 - iVar13;
      }
      uVar7 = (ushort)((iVar13 * (short)((*(short *)(unaff_r5 + 0x18) + 1) -
                                        *(short *)(unaff_r5 + 0x14))) / 100);
    }
    if (((uVar8 & 0x6000) == 0x2000) && (iVar13 = (int)(short)(uVar8 & 0x9fff), iVar13 < 0x7d1)) {
      if (1000 < iVar13) {
        iVar13 = 1000 - iVar13;
      }
      uVar8 = (ushort)((iVar13 * (short)((*(short *)(unaff_r5 + 0x1a) + 1) -
                                        *(short *)(unaff_r5 + 0x16))) / 100);
    }
    sVar5 = sVar3 + (*(short *)(unaff_r7 + 0x28) - *(short *)(unaff_r5 + 0x14)) + uVar7;
    sVar3 = (*(short *)(unaff_r7 + 0x2a) - *(short *)(unaff_r5 + 0x16)) + sVar4 + uVar8;
    if (sVar5 != 0 || sVar3 != 0) {
      FUN_0c1bb38a(unaff_r5);
      *(short *)(unaff_r5 + 0x14) = *(short *)(unaff_r5 + 0x14) + sVar5;
      *(short *)(unaff_r5 + 0x18) = *(short *)(unaff_r5 + 0x18) + sVar5;
      *(short *)(unaff_r5 + 0x16) = *(short *)(unaff_r5 + 0x16) + sVar3;
      *(short *)(unaff_r5 + 0x1a) = *(short *)(unaff_r5 + 0x1a) + sVar3;
      FUN_0c1bb38a(unaff_r5);
      watch_sport_result(unaff_r5,(int)sVar5,(int)sVar3,0);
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
          iVar13 = FUN_0c1ba64c();
          iVar9 = FUN_0c1ba65a();
          if ((iVar13 == 0x27d1) || (iVar9 == 0x27d1)) {
            func_0x0c482318();
          }
          FUN_0c1c0ad4();
          return;
        }
        unaff_r5 = *(int *)(**(int **)(unaff_r4 + 8) + *(int *)(unaff_r7 + 0x14) * 4);
      } while ((*(uint *)(unaff_r5 + 0x1c) & 0x60001) != 0);
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
      uVar10 = FUN_0c1c427c(unaff_r5,0,uVar1);
      uVar11 = FUN_0c1c427c(unaff_r5,*(undefined4 *)(unaff_r7 + 0x10),uRam200bf29a);
      uVar1 = uRam200bf294;
    } while (((uVar11 & 0xff) == 0) || ((uVar10 & 0xff) == 0));
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x10);
    bVar2 = FUN_0c1c427c(unaff_r5,*(undefined4 *)(unaff_r7 + 0x10),uVar1);
    uVar1 = uRam200bf298;
    *(uint *)(unaff_r7 + 0x10) = (uint)bVar2;
    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0xc);
    bVar2 = FUN_0c1c427c(unaff_r5,*(undefined4 *)(unaff_r7 + 0xc),uVar1);
    uVar1 = uRam200bf29c;
    *(uint *)(unaff_r7 + 0xc) = (uint)bVar2;
    bVar2 = FUN_0c1c427c(unaff_r5,*(undefined4 *)(unaff_r7 + 8),uVar1);
    uVar1 = uRam200bf29e;
    unaff_r6 = (uint)bVar2;
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 8);
    bVar2 = FUN_0c1c427c(unaff_r5,*(undefined4 *)(unaff_r7 + 8),uVar1);
    unaff_r11 = (uint)bVar2;
    iVar13 = (uVar10 & 0xff) + *(int *)(unaff_r7 + 0x10) + 0x7fffffff;
    *(uint *)(unaff_r7 + 8) =
         ((uint)*(ushort *)(*(int *)(unaff_r7 + 0x34) + iVar13 * 2) +
         (uint)*(ushort *)(*(int *)(unaff_r7 + 0x2c) + iVar13 * 2)) -
         (uint)*(ushort *)(*(int *)(unaff_r7 + 0x2c) + *(int *)(unaff_r7 + 0x10) * 2) & 0xffff;
    iVar13 = (uVar11 & 0xff) + *(int *)(unaff_r7 + 0xc) + 0x7fffffff;
    unaff_r8 = (*(short *)(*(int *)(unaff_r7 + 0x38) + iVar13 * 2) +
               *(short *)(*(int *)(unaff_r7 + 0x30) + iVar13 * 2)) -
               *(short *)(*(int *)(unaff_r7 + 0x30) + *(int *)(unaff_r7 + 0xc) * 2);
    iVar13 = watch_stress(unaff_r5,*(undefined4 *)(unaff_r7 + 4));
    param_3 = *(undefined4 *)(unaff_r7 + 8);
    if (iVar13 == 1) {
      if (unaff_r6 == 0) {
        unaff_r6 = 2;
      }
      else if (unaff_r6 == 2) {
        unaff_r6 = 0;
      }
    }
    param_2 = *(short *)(unaff_r5 + 0x14);
    in_r12 = *(short *)(unaff_r5 + 0x18) + 1;
    in_ZR = unaff_r6 == 2;
    param_4 = (uint)*(ushort *)(*(int *)(unaff_r7 + 0x2c) + *(int *)(unaff_r7 + 0x10) * 2);
    unaff_r10 = (int)(short)(in_r12 - param_2);
    unaff_r9 = (int)(short)((*(short *)(unaff_r5 + 0x1a) + 1) - *(short *)(unaff_r5 + 0x16));
  } while( true );
}


