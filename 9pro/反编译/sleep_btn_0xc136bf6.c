// sleep_btn @ 0xc136bf6  (thumb)

int sleep_btn(int param_1)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int unaff_r5;
  byte *unaff_r6;
  int iVar9;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r11;
  
  pbVar1 = unaff_r6 + param_1;
  if ((pbVar1 == (byte *)0x0) || (*pbVar1 == 0)) {
LAB_0c136c86:
    iVar9 = FUN_0c12f1b4();
    if (iVar9 != 0) {
LAB_0c136f1c:
      iVar9 = 0x15;
      goto LAB_0c1366e2;
    }
    func_0x0c4349c0(unaff_r7 + 9,0,0x10);
    iVar9 = 0;
    piVar8 = unaff_r7 + 9;
    pbVar1 = unaff_r6;
    while (*pbVar1 - 0x30 < 10) {
      iVar2 = FUN_0c0657ec(pbVar1,unaff_r7 + 0xd,0);
      if (iVar2 == -1) {
        *unaff_r7 = -1;
        piVar3 = (int *)nfc_app_bridge_sem_timedwait();
        iVar2 = *unaff_r7;
        if (*piVar3 == 0x22) break;
      }
      pbVar4 = (byte *)unaff_r7[0xd];
      if (pbVar4 == pbVar1) break;
      *piVar8 = iVar2;
      if (*pbVar4 == 0) {
        uVar5 = unaff_r7[9];
        switch(iVar9) {
        case 1:
          if ((0xff < uVar5) || (0xffffff < (uint)unaff_r7[10])) goto LAB_0c136cca;
          break;
        case 2:
          if (((0xff < uVar5) || (0xff < (uint)unaff_r7[10])) || (0xffff < (uint)unaff_r7[0xb]))
          goto LAB_0c136cca;
          break;
        case 3:
          if (((0xff < uVar5) || (0xff < (uint)unaff_r7[10])) ||
             ((0xff < (uint)unaff_r7[0xb] || (0xff < (uint)unaff_r7[0xc])))) goto LAB_0c136cca;
          break;
        default:
          uVar5 = uVar5 >> 0x18;
        }
        FUN_0c13665c(unaff_r7 + 0xd,0x11,0x2c6575ee,uVar5);
        miwear_pb_msg_prepare_install(unaff_r7 + 5);
        iVar9 = FUN_0c13c7b0(unaff_r7 + 5,unaff_r7 + 0xd);
        if (iVar9 != 0) goto LAB_0c136874;
        goto LAB_0c136dec;
      }
      if ((*pbVar4 != 0x2e) || (iVar9 == 3)) break;
      iVar9 = iVar9 + 1;
      piVar8 = piVar8 + 1;
      pbVar1 = pbVar4 + 1;
    }
LAB_0c136cca:
    if ((*unaff_r6 != 0x5b) && (iVar9 = FUN_0c0667a4(), iVar9 != 0)) {
      iVar9 = FUN_0c4578ac();
      if (iVar9 != 0) goto LAB_0c136f1c;
      miwear_pb_msg_prepare_install(unaff_r7 + 5);
      iVar9 = FUN_0c13bfb4(unaff_r7 + 5,unaff_r7[0xd],unaff_r7[9]);
      (*pcRam200a19cc)(unaff_r7[0xd]);
      if (iVar9 != 0) goto LAB_0c136874;
    }
    iVar9 = FUN_0c131510(unaff_r7 + 0x1d,unaff_r7[5],unaff_r7[6]);
    if (iVar9 != 0) goto LAB_0c1366e2;
LAB_0c136dec:
    iVar9 = unaff_r7[5];
    if ((-1 < unaff_r5 << 0x16) || (unaff_r8 != 0)) {
LAB_0c136df2:
      unaff_r7[0x21] = unaff_r7[5];
      FUN_0c12dab8(unaff_r7[1]);
      piVar8 = (int *)unaff_r7[1];
      iVar9 = unaff_r7[0x1e];
      iVar2 = unaff_r7[0x1f];
      iVar6 = unaff_r7[0x20];
      *piVar8 = unaff_r7[0x1d];
      piVar8[1] = iVar9;
      piVar8[2] = iVar2;
      piVar8[3] = iVar6;
      iVar9 = unaff_r7[0x22];
      iVar2 = unaff_r7[0x23];
      iVar6 = unaff_r7[0x24];
      piVar8[4] = unaff_r7[0x21];
      piVar8[5] = iVar9;
      piVar8[6] = iVar2;
      piVar8[7] = iVar6;
      iVar9 = unaff_r7[0x26];
      iVar2 = unaff_r7[0x27];
      piVar8[8] = unaff_r7[0x25];
      piVar8[9] = iVar9;
      piVar8[10] = iVar2;
      return 0;
    }
    iVar2 = alarm_del_cb(iVar9,0x2c650056,4);
    if (iVar2 == 0) {
      iVar2 = alarm_del_cb(iVar9,0x2c656ad1,5);
      if (iVar2 == 0) {
        iVar2 = alarm_del_cb(iVar9,0x2c656ad7,5);
        if (iVar2 == 0) {
          iVar2 = alarm_del_cb(iVar9,0x2c656add,5);
          if (iVar2 == 0) {
            iVar2 = alarm_del_cb(iVar9,0x2c656ae3,5);
            if (iVar2 == 0) {
              iVar9 = alarm_del_cb(iVar9,0x2c656ae9,5);
              uVar7 = 0x2c656a79;
              if (iVar9 == 0) {
                uVar7 = 0x2c624630;
              }
            }
            else {
              uVar7 = 0x2c656a74;
            }
          }
          else {
            uVar7 = 0x2c656a6f;
          }
        }
        else {
          uVar7 = 0x2c656a6a;
        }
      }
      else {
        uVar7 = 0x2c636f7c;
      }
    }
    else {
      uVar7 = 0x2c656fd1;
    }
    iVar9 = (*pcRam200a1a04)(uVar7);
    unaff_r7[0x1d] = iVar9;
    if (iVar9 != 0) goto LAB_0c136df2;
LAB_0c136874:
    iVar9 = 7;
  }
  else {
    if (*pbVar1 != 0x3a) {
      iVar9 = 0x16;
      goto LAB_0c1366e2;
    }
    if ((uint)((int)pbVar1 - (int)unaff_r6) <= (uint)unaff_r7[6]) {
      unaff_r7[6] = (int)pbVar1 - (int)unaff_r6;
      *pbVar1 = 0;
    }
    if (pbVar1[1] == 0) {
      if (unaff_r11 != 0) goto LAB_0c136c86;
    }
    else if (((pbVar1[1] - 0x30 < 10) &&
             (iVar9 = FUN_0c065a9c(pbVar1 + 1,unaff_r7 + 9,10), iVar9 < 0x10000)) &&
            (*(char *)unaff_r7[9] == '\0')) {
      FUN_0c13665c(unaff_r7 + 0xd,7,0x2c683dc1,iVar9);
      unaff_r7[0x27] = iVar9;
      iVar9 = (*pcRam200a1a04)(unaff_r7 + 0xd);
      unaff_r7[0x23] = iVar9;
      if (iVar9 != 0) goto LAB_0c136c86;
      goto LAB_0c136874;
    }
    iVar9 = 4;
  }
LAB_0c1366e2:
  FUN_0c13bf3c(unaff_r7 + 5);
  FUN_0c12dab8(unaff_r7 + 0x1d);
  return iVar9;
}


