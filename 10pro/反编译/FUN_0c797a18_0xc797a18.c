// FUN_0c797a18 @ 0xc797a18  (thumb)

undefined4 FUN_0c797a18(byte *param_1,byte *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  byte *pbVar14;
  byte *pbStack_60;
  byte *pbStack_5c;
  byte *pbStack_54;
  byte *pbStack_50;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  byte bStack_30;
  int iStack_2c;
  
  iStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0x100;
  bStack_30 = 0;
  iStack_2c = 0;
  uStack_48 = *(undefined4 *)(param_1 + 0x18);
  pbVar14 = param_2;
  do {
    pbStack_60 = pbVar14;
    uVar5 = (uint)(byte)(*pbStack_60 - 9);
    pbStack_5c = param_2;
    pbStack_54 = pbStack_60;
    pbStack_50 = param_2;
    if (0x17 < uVar5) {
      if (*pbStack_60 == 0) {
        iStack_2c = (int)pbStack_60 - (int)param_2;
        *(int *)(param_1 + 0x34) = iStack_2c;
        bStack_30 = 1;
        param_1[0x30] = 1;
        uStack_3c = 0;
        goto LAB_0c797afc;
      }
      break;
    }
    pbVar14 = pbStack_60 + 1;
  } while ((int)((0x800013U >> uVar5) << 0x1f) < 0);
  FUN_0c797140(&uStack_48,&pbStack_60,param_1);
  if (bStack_30 == 0) {
    pbStack_50 = pbStack_5c;
    pbVar14 = pbStack_60;
    do {
      pbStack_60 = pbVar14;
      uVar5 = *pbStack_60 - 9 & 0xff;
      if (0x17 < uVar5) break;
      pbVar14 = pbStack_60 + 1;
    } while ((int)((0x800013U >> uVar5) << 0x1f) < 0);
    pbVar14 = pbStack_60;
    pbStack_54 = pbStack_60;
    if (*pbStack_60 == 0) {
      pbVar14 = *(byte **)(param_1 + 0x24);
      *(int *)(param_1 + 0x34) = iStack_2c;
      param_1[0x30] = 0;
      uStack_3c = uStack_40;
      if ((int)pbVar14 - *(int *)(param_1 + 0x20) == 0x10) {
        pbVar6 = pbVar14 + -0x10;
        *(byte **)(param_1 + 0x24) = pbVar6;
        if (param_1 == pbVar6) {
          FUN_0c124180(0x2cc8eadc,0x2f5,0);
LAB_0c797c7e:
          FUN_0c130d20(3,0x2cc87470,0x2cc0f070,0x2cc86c0c);
          return 0xffffffff;
        }
        uVar2 = *(undefined4 *)(pbVar14 + -0xc);
        uVar4 = *(undefined4 *)(pbVar14 + -8);
        uVar7 = *(undefined4 *)(pbVar14 + -4);
        *(undefined4 *)param_1 = *(undefined4 *)pbVar6;
        *(undefined4 *)(param_1 + 4) = uVar2;
        *(undefined4 *)(param_1 + 8) = uVar4;
        *(undefined4 *)(param_1 + 0xc) = uVar7;
        pbVar14[-0xffffffff00000002] = 0;
        pbVar14[-0xffffffff00000001] = 0;
        goto LAB_0c797afc;
      }
      FUN_0c124180(0x2cc8eadc,0x872,0);
    }
    uStack_3c = uStack_40;
    iStack_2c = (int)pbVar14 - (int)pbStack_5c;
    *(int *)(param_1 + 0x34) = iStack_2c;
    bStack_30 = 2;
    param_1[0x30] = 2;
  }
  else {
    param_1[0x30] = bStack_30;
    uStack_3c = uStack_40;
    *(int *)(param_1 + 0x34) = iStack_2c;
  }
LAB_0c797afc:
  uStack_40 = uStack_3c;
  aod_alarm_cb(*(undefined4 *)(param_1 + 0x20));
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  aod_alarm_cb(uStack_40);
  if (iStack_44 != 0) {
    FUN_0c688864(iStack_44,1);
  }
  if (param_1[0x30] != 0) {
    FUN_0c130d20(3,0x2cc87434,0x2cc0f070,0x2cc87430,param_1[0x30]);
    return 0xffffffff;
  }
  if (*(short *)(param_1 + 0xe) == 3) {
    pcVar10 = (char *)0x2cc872e0;
    pcVar11 = (char *)0x2cc872e0;
    do {
      pcVar8 = pcVar11;
      pcVar11 = pcVar8 + 1;
    } while (*pcVar11 != '\0');
    pcVar11 = *(char **)(param_1 + 8);
    pcVar8 = pcVar8 + -0x2cc872df;
    pcVar9 = pcVar11 + *(int *)param_1 * 0x20;
    pcVar13 = pcVar11;
    pcVar12 = pcVar11;
    if (pcVar11 == pcVar9) goto LAB_0c797b64;
    do {
      pcVar11 = pcVar13;
      if (-1 < (int)((uint)*(ushort *)(pcVar13 + 0xe) << 0x15)) goto LAB_0c797c3c;
      if ((int)((uint)*(ushort *)(pcVar13 + 0xe) << 0x13) < 0) {
        if (pcVar8 == (char *)(0xd - (uint)(byte)pcVar13[0xd])) goto LAB_0c797bb6;
      }
      else if (pcVar8 == *(char **)pcVar13) goto LAB_0c797c48;
LAB_0c797b5e:
      pcVar11 = pcVar13 + 0x20;
      pcVar13 = pcVar11;
    } while (pcVar11 != pcVar9);
LAB_0c797b64:
    pcVar10 = (char *)0x2cc872c0;
    pcVar13 = (char *)0x2cc872c0;
    do {
      pcVar8 = pcVar13;
      pcVar13 = pcVar8 + 1;
    } while (*pcVar13 != '\0');
    pcVar8 = pcVar8 + -0x2cc872bf;
    pcVar13 = pcVar12;
    do {
      if (pcVar13 == pcVar9) {
        return 0;
      }
      if (-1 < (int)((uint)*(ushort *)(pcVar13 + 0xe) << 0x15)) goto LAB_0c797c3c;
      if ((int)((uint)*(ushort *)(pcVar13 + 0xe) << 0x13) < 0) {
        pcVar3 = pcVar13;
        if (pcVar8 == (char *)(0xd - (uint)(byte)pcVar13[0xd])) {
LAB_0c797c9e:
          if ((pcVar3 == (char *)0x2cc872c0) ||
             (iVar1 = FUN_0c130b48(0x2cc872c0,pcVar3,pcVar8), iVar1 == 0)) goto LAB_0c797cb0;
        }
      }
      else if (pcVar8 == *(char **)pcVar13) {
        pcVar3 = *(char **)(pcVar13 + 8);
        goto LAB_0c797c9e;
      }
      pcVar13 = pcVar13 + 0x20;
    } while( true );
  }
  goto LAB_0c797c7e;
LAB_0c797cb0:
  if (pcVar13 == pcVar9) {
    return 0;
  }
  if (pcVar9 != pcVar11) {
LAB_0c797e2c:
    FUN_0c130d20(3,0x2cc874f4,0x2cc0f070,0x2cc99b40,param_2);
    return 0xfffffffe;
  }
  pcVar10 = (char *)0x2cc87300;
  pcVar8 = (char *)0x2cc87300;
  do {
    pcVar11 = pcVar8;
    pcVar8 = pcVar11 + 1;
  } while (*pcVar8 != '\0');
  pcVar11 = pcVar11 + -0x2cc872ff;
  pcVar8 = pcVar12;
  do {
    if (-1 < (int)((uint)*(ushort *)(pcVar8 + 0xe) << 0x15)) goto LAB_0c797c3c;
    if ((int)((uint)*(ushort *)(pcVar8 + 0xe) << 0x13) < 0) {
      pcVar13 = pcVar8;
      if (pcVar11 == (char *)(0xd - (uint)(byte)pcVar8[0xd])) {
LAB_0c797d90:
        if ((pcVar13 == (char *)0x2cc87300) ||
           (iVar1 = FUN_0c130b48(0x2cc87300,pcVar13,pcVar11), iVar1 == 0)) {
          if (pcVar9 != pcVar8) goto LAB_0c797e2c;
          break;
        }
      }
    }
    else if (pcVar11 == *(char **)pcVar8) {
      pcVar13 = *(char **)(pcVar8 + 8);
      goto LAB_0c797d90;
    }
    pcVar8 = pcVar8 + 0x20;
  } while (pcVar9 != pcVar8);
  pcVar10 = (char *)0x2cc8731c;
  pcVar13 = (char *)0x2cc8731c;
  do {
    pcVar8 = pcVar13;
    pcVar13 = pcVar8 + 1;
  } while (*pcVar8 != '\0');
  pcVar8 = pcVar8 + -0x2cc8731c;
  while( true ) {
    if (pcVar9 == pcVar12) {
      return 0;
    }
    if (-1 < (int)((uint)*(ushort *)(pcVar12 + 0xe) << 0x15)) break;
    if ((int)((uint)*(ushort *)(pcVar12 + 0xe) << 0x13) < 0) {
      pcVar13 = pcVar12;
      if (pcVar8 == (char *)(0xd - (uint)(byte)pcVar12[0xd])) {
LAB_0c797e1c:
        if ((pcVar13 == (char *)0x2cc8731c) ||
           (iVar1 = FUN_0c130b48(0x2cc8731c,pcVar13,pcVar8), iVar1 == 0)) goto LAB_0c797e2c;
      }
    }
    else if (pcVar8 == *(char **)pcVar12) {
      pcVar13 = *(char **)(pcVar12 + 8);
      goto LAB_0c797e1c;
    }
    pcVar12 = pcVar12 + 0x20;
  }
LAB_0c797c3c:
  FUN_0c124180(0x2cc8eadc,0x7ca,0);
LAB_0c797c48:
  pcVar13 = *(char **)(pcVar11 + 8);
LAB_0c797bb6:
  if ((pcVar13 != pcVar10) &&
     (iVar1 = FUN_0c130b48(0x2cc872e0,pcVar13,pcVar8), pcVar13 = pcVar11, iVar1 != 0))
  goto LAB_0c797b5e;
  if (pcVar9 == pcVar11) goto LAB_0c797b64;
  pcVar10 = (char *)0x2cc87300;
  pcVar13 = (char *)0x2cc87300;
  do {
    pcVar8 = pcVar13;
    pcVar13 = pcVar8 + 1;
  } while (*pcVar13 != '\0');
  pcVar8 = pcVar8 + -0x2cc872ff;
  pcVar13 = pcVar12;
LAB_0c797bde:
  if (-1 < (int)((uint)*(ushort *)(pcVar13 + 0xe) << 0x15)) goto LAB_0c797c3c;
  if ((int)((uint)*(ushort *)(pcVar13 + 0xe) << 0x13) < 0) {
    pcVar3 = pcVar13;
    if (pcVar8 == (char *)(0xd - (uint)(byte)pcVar13[0xd])) {
LAB_0c797cf4:
      if ((pcVar3 == (char *)0x2cc87300) ||
         (iVar1 = FUN_0c130b48(0x2cc87300,pcVar3,pcVar8), iVar1 == 0)) {
        if (pcVar9 == pcVar13) goto LAB_0c797b64;
        pcVar10 = (char *)0x2cc8731c;
        pcVar8 = (char *)0x2cc8731c;
        do {
          pcVar13 = pcVar8;
          pcVar8 = pcVar13 + 1;
        } while (*pcVar8 != '\0');
        pcVar13 = pcVar13 + -0x2cc8731b;
        pcVar8 = pcVar12;
        while ((int)((uint)*(ushort *)(pcVar8 + 0xe) << 0x15) < 0) {
          if ((int)((uint)*(ushort *)(pcVar8 + 0xe) << 0x13) < 0) {
            pcVar3 = pcVar8;
            if (pcVar13 == (char *)(0xd - (uint)(byte)pcVar8[0xd])) {
LAB_0c797de6:
              if ((pcVar3 == (char *)0x2cc8731c) ||
                 (iVar1 = FUN_0c130b48(0x2cc8731c,pcVar3,pcVar13), iVar1 == 0)) {
                if (pcVar9 != pcVar8) {
                  FUN_0c130d20(3,0x2cc874a8,0x2cc0f070,0x2cc874a4,param_2);
                  return 0xfffffffe;
                }
                goto LAB_0c797b64;
              }
            }
          }
          else if (pcVar13 == *(char **)pcVar8) {
            pcVar3 = *(char **)(pcVar8 + 8);
            goto LAB_0c797de6;
          }
          pcVar8 = pcVar8 + 0x20;
          if (pcVar8 == pcVar9) goto LAB_0c797b64;
        }
        goto LAB_0c797c3c;
      }
    }
  }
  else if (pcVar8 == *(char **)pcVar13) {
    pcVar3 = *(char **)(pcVar13 + 8);
    goto LAB_0c797cf4;
  }
  pcVar13 = pcVar13 + 0x20;
  if (pcVar13 == pcVar9) goto LAB_0c797b64;
  goto LAB_0c797bde;
}


