// FUN_0c196b20 @ 0xc196b20  (thumb)

int FUN_0c196b20(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                undefined4 param_6,int *param_7)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 uVar8;
  byte bVar9;
  char *pcVar10;
  uint uVar11;
  char cVar12;
  byte *pbVar13;
  char *pcVar14;
  bool bVar15;
  uint uStack_c4;
  undefined1 auStack_c0 [8];
  int iStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [132];
  
  if (param_1 == (undefined4 *)0x0) {
    return -0x1480;
  }
  pcVar1 = (char *)FUN_0c13083c(param_4);
  if (((pcVar1 == (char *)0x0) ||
      (pcVar2 = (char *)FUN_0c13083c(param_4,param_3), pcVar2 == (char *)0x0)) || (pcVar2 <= pcVar1)
     ) {
    return -0x1080;
  }
  iVar3 = func_0x0c4c85b0(param_2);
  cVar12 = pcVar1[iVar3];
  pcVar1 = pcVar1 + iVar3;
  if (cVar12 == ' ') {
    cVar12 = pcVar1[1];
    pcVar1 = pcVar1 + 1;
  }
  if (cVar12 == '\r') {
    cVar12 = pcVar1[1];
    pcVar1 = pcVar1 + 1;
  }
  if (cVar12 != '\n') {
    return -0x1080;
  }
  iVar3 = func_0x0c4c85b0(param_3);
  cVar12 = pcVar2[iVar3];
  pcVar10 = pcVar2 + iVar3;
  if (cVar12 == ' ') {
    cVar12 = pcVar10[1];
    pcVar10 = pcVar10 + 1;
  }
  bVar15 = cVar12 == '\r';
  if (bVar15) {
    cVar12 = pcVar10[1];
  }
  pcVar14 = pcVar1 + 1;
  if (bVar15) {
    pcVar10 = pcVar10 + 1;
  }
  if (cVar12 == '\n') {
    pcVar10 = pcVar10 + 1;
  }
  *param_7 = (int)pcVar10 - param_4;
  if (((int)pcVar2 - (int)pcVar14 < 0x16) ||
     (iVar3 = FUN_0c130b48(pcVar14,0x2cb32938,0x16), iVar3 != 0)) {
    iVar3 = 0;
    bVar15 = false;
  }
  else {
    cVar12 = pcVar1[0x17];
    if (cVar12 == '\r') {
      cVar12 = pcVar1[0x18];
      pcVar1 = pcVar1 + 0x18;
    }
    else {
      pcVar1 = pcVar1 + 0x17;
    }
    if (cVar12 != '\n') {
      return -0x1100;
    }
    pcVar14 = pcVar1 + 1;
    iVar4 = (int)pcVar2 - (int)pcVar14;
    if (iVar4 < 0x17) {
      if (iVar4 < 0x12) {
        return -0x1280;
      }
LAB_0c196d50:
      iVar3 = FUN_0c130b48(pcVar14,0x2cb32968,0x12);
      if (iVar3 == 0) {
        if ((int)pcVar2 - (int)(pcVar1 + 0x13) < 0x10) {
          return -0x1200;
        }
        iStack_b8 = iVar3;
        pbVar7 = (byte *)(pcVar1 + 0x12);
        iStack_b4 = iVar3;
        do {
          pbVar13 = pbVar7 + (-0x12 - (int)pcVar1);
          pbVar7 = pbVar7 + 1;
          uVar5 = (uint)*pbVar7;
          uVar11 = uVar5 - 0x30;
          if (9 < (uVar11 & 0xff)) {
            if (uVar5 - 0x41 < 6) {
              uVar11 = uVar5 - 0x37;
            }
            else {
              if (5 < uVar5 - 0x61) {
                return -0x1200;
              }
              uVar11 = uVar5 - 0x57;
            }
          }
          bVar9 = (byte)uVar11;
          uVar5 = (uint)pbVar13 >> 1;
          if (((uint)pbVar13 & 1) == 0) {
            bVar9 = (byte)(uVar11 << 4);
          }
          *(byte *)((int)&iStack_b8 + uVar5) = bVar9 | *(byte *)((int)&iStack_b8 + uVar5);
        } while ((byte *)(pcVar1 + 0x22) != pbVar7);
        pcVar14 = pcVar1 + 0x23;
        iVar3 = 0x21;
        goto joined_r0x0c196f3e;
      }
      iVar3 = FUN_0c130b48(pcVar14,0x2cb3297c,0xe);
      if (iVar3 != 0) {
        return -0x1280;
      }
LAB_0c196d6e:
      if (iVar4 < 0x16) {
        return -0x1280;
      }
      iVar3 = FUN_0c130b48(pcVar14,0x2cb3298c,0x16);
      if (iVar3 == 0) {
        iVar3 = 5;
      }
      else {
        iVar3 = FUN_0c130b48(pcVar14,0x2cb329a4,0x16);
        if (iVar3 == 0) {
          iVar3 = 6;
        }
        else {
          iVar3 = FUN_0c130b48(pcVar14,0x2cb329bc,0x16);
          if (iVar3 != 0) {
            return -0x1280;
          }
          iVar3 = 7;
        }
      }
      if ((int)pcVar2 - (int)(pcVar14 + 0x16) < 0x20) {
        return -0x1200;
      }
      iStack_b8 = 0;
      pbVar7 = (byte *)(pcVar14 + 0x15);
      iStack_b4 = 0;
      uStack_b0 = 0;
      uStack_ac = 0;
      do {
        pbVar13 = pbVar7 + (-0x15 - (int)pcVar14);
        pbVar7 = pbVar7 + 1;
        uVar5 = (uint)*pbVar7;
        uVar11 = uVar5 - 0x30;
        if (9 < (uVar11 & 0xff)) {
          if (uVar5 - 0x41 < 6) {
            uVar11 = uVar5 - 0x37;
          }
          else {
            if (5 < uVar5 - 0x61) {
              return -0x1200;
            }
            uVar11 = uVar5 - 0x57;
          }
        }
        bVar9 = (byte)uVar11;
        uVar5 = (uint)pbVar13 >> 1;
        if (((uint)pbVar13 & 1) == 0) {
          bVar9 = (byte)(uVar11 << 4);
        }
        *(byte *)((int)&iStack_b8 + uVar5) = bVar9 | *(byte *)((int)&iStack_b8 + uVar5);
      } while ((byte *)(pcVar14 + 0x35) != pbVar7);
      pcVar14 = pcVar14 + 0x36;
    }
    else {
      iVar3 = FUN_0c130b48(pcVar14,0x2cb32950,0x17);
      if (iVar3 != 0) goto LAB_0c196d50;
      if ((int)pcVar2 - (int)(pcVar1 + 0x18) < 0x10) {
        return -0x1200;
      }
      iStack_b8 = iVar3;
      pbVar7 = (byte *)(pcVar1 + 0x17);
      iStack_b4 = iVar3;
      do {
        pbVar13 = pbVar7 + (-0x17 - (int)pcVar1);
        pbVar7 = pbVar7 + 1;
        uVar5 = (uint)*pbVar7;
        uVar11 = uVar5 - 0x30;
        if (9 < (uVar11 & 0xff)) {
          if (uVar5 - 0x41 < 6) {
            uVar11 = uVar5 - 0x37;
          }
          else {
            if (5 < uVar5 - 0x61) {
              return -0x1200;
            }
            uVar11 = uVar5 - 0x57;
          }
        }
        bVar9 = (byte)uVar11;
        uVar5 = (uint)pbVar13 >> 1;
        if (((uint)pbVar13 & 1) == 0) {
          bVar9 = (byte)(uVar11 << 4);
        }
        *(byte *)((int)&iStack_b8 + uVar5) = bVar9 | *(byte *)((int)&iStack_b8 + uVar5);
      } while ((byte *)(pcVar1 + 0x27) != pbVar7);
      pcVar14 = pcVar1 + 0x28;
      iVar3 = 0x25;
joined_r0x0c196f3e:
      iVar4 = (int)pcVar2 - (int)pcVar14;
      if ((0xd < iVar4) && (iVar6 = FUN_0c130b48(pcVar14,0x2cb3297c,0xe), iVar6 == 0))
      goto LAB_0c196d6e;
    }
    cVar12 = *pcVar14;
    if (cVar12 == '\r') {
      cVar12 = pcVar14[1];
      pcVar14 = pcVar14 + 1;
    }
    if (cVar12 != '\n') {
      return -0x1100;
    }
    bVar15 = true;
    pcVar14 = pcVar14 + 1;
  }
  if (pcVar2 <= pcVar14) {
    return -0x1100;
  }
  iVar4 = FUN_0c18444c(0,0,&uStack_c4,pcVar14,(int)pcVar2 - (int)pcVar14);
  uVar5 = uStack_c4;
  if (iVar4 == -0x2c) {
    return -0x112c;
  }
  pcVar1 = (char *)async_complete_screen_state_change(1,uStack_c4);
  if (pcVar1 == (char *)0x0) {
    return -0x1180;
  }
  iVar4 = FUN_0c18444c(pcVar1,uVar5,&uStack_c4,pcVar14,(int)pcVar2 - (int)pcVar14);
  uVar5 = uStack_c4;
  if (iVar4 != 0) {
    FUN_0c1996f0(pcVar1,uStack_c4);
    aod_alarm_cb(pcVar1);
    return iVar4 + -0x1100;
  }
  if (!bVar15) goto LAB_0c196c48;
  if (param_5 == 0) {
    FUN_0c1996f0(pcVar1,uStack_c4);
    aod_alarm_cb(pcVar1);
    return -0x1300;
  }
  if (iVar3 == 0x25) {
    iVar3 = FUN_0c196a28(&iStack_b8,pcVar1,uStack_c4,param_5,param_6);
LAB_0c196d28:
    if (iVar3 != 0) {
LAB_0c196e6c:
      aod_alarm_cb(pcVar1);
      return iVar3;
    }
  }
  else {
    if (iVar3 == 0x21) {
      ENOTCONN(auStack_a8);
      iVar3 = FUN_0c19692c(auStack_c0,8,&iStack_b8,param_5,param_6);
      if ((iVar3 != 0) || (iVar3 = FUN_0c18c964(auStack_a8,auStack_c0), iVar3 != 0)) {
        FUN_0c18c45c(auStack_a8);
        FUN_0c1996f0(auStack_c0);
        goto LAB_0c196e6c;
      }
      iVar3 = FUN_0c18cc88(auStack_a8,0,uVar5,&iStack_b8,pcVar1,pcVar1);
      FUN_0c18c45c(auStack_a8);
      FUN_0c1996f0(auStack_c0);
      goto LAB_0c196d28;
    }
    if (iVar3 == 5) {
      iVar3 = FUN_0c196a98(&iStack_b8,0x10,pcVar1,uStack_c4,param_5,param_6);
      goto LAB_0c196d28;
    }
    if (iVar3 == 6) {
      uVar8 = 0x18;
LAB_0c196e7c:
      iVar3 = FUN_0c196a98(&iStack_b8,uVar8,pcVar1,uStack_c4,param_5,param_6);
      goto LAB_0c196d28;
    }
    if (iVar3 == 7) {
      uVar8 = 0x20;
      goto LAB_0c196e7c;
    }
  }
  if (((uStack_c4 < 3) || (*pcVar1 != '0')) || (0x83 < (byte)pcVar1[1])) {
    FUN_0c1996f0(pcVar1,uStack_c4);
    aod_alarm_cb(pcVar1);
    return -0x1380;
  }
LAB_0c196c48:
  *param_1 = pcVar1;
  param_1[1] = uStack_c4;
  return 0;
}


