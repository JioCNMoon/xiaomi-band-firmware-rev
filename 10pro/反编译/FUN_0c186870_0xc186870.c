// FUN_0c186870 @ 0xc186870  (thumb)

int FUN_0c186870(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  int iVar10;
  uint *puVar11;
  int iStack_90;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_60;
  uint *puStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  uint *puStack_50;
  int iStack_4c;
  uint uStack_48;
  uint *puStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  puVar8 = (uint *)0x0;
  puStack_2c = &uStack_74;
  uStack_70 = 1;
  iStack_6c = 0;
  iStack_68 = 0;
  uStack_64 = 1;
  iStack_60 = 0;
  puStack_5c = (uint *)0x0;
  uStack_58 = 1;
  iStack_54 = 0;
  puStack_50 = (uint *)0x0;
  iStack_4c = 1;
  uStack_48 = 0;
  puStack_44 = (uint *)0x0;
  uStack_40 = 1;
  iStack_3c = 0;
  uStack_34 = 1;
  uStack_30 = 1;
  iStack_38 = 0;
  uStack_74 = 1;
  iVar3 = FUN_0c18516c(&uStack_70,param_1,&uStack_34,0xffffffff);
  iVar2 = iStack_68;
  iVar1 = iStack_6c;
  if (iVar3 == 0) {
    if (iStack_6c == 0) {
      uVar5 = 0;
    }
    else {
      puVar8 = (uint *)(iStack_68 + -4);
      iVar3 = 0;
      uVar7 = 0;
      do {
        puVar8 = puVar8 + 1;
        uVar6 = *puVar8 & 1;
        uVar5 = uVar7;
        if (uVar6 != 0) goto LAB_0c186900;
        while( true ) {
          uVar6 = uVar6 + 1;
          if (uVar6 == 0x20) break;
          uVar5 = uVar6 + uVar7;
          if ((int)((*puVar8 >> (uVar6 & 0xff)) << 0x1f) < 0) goto LAB_0c186900;
        }
        iVar3 = iVar3 + 1;
        uVar7 = uVar6 + uVar7;
      } while (iVar3 != iStack_6c);
      uVar5 = 0;
    }
LAB_0c186900:
    iVar3 = FUN_0c184814(&uStack_64,&uStack_70);
    puVar11 = puStack_5c;
    if (iVar3 == 0) {
      if (iStack_60 != 0) {
        FUN_0c1879d0(puStack_5c);
      }
      if (param_2 != 0) {
        puVar9 = (uint *)0x0;
        iStack_90 = 0;
LAB_0c186934:
        iVar10 = 0x20;
        do {
          uVar7 = *(uint *)(param_1 + 4);
          uVar6 = uVar7 & 0x3fffffff;
          if (uVar6 == 0) {
            if (puVar9 != (uint *)0x0) {
              FUN_0c1996f0(puVar9,uStack_48 << 2);
              aod_alarm_cb(puVar9);
            }
            puVar9 = (uint *)0x0;
            iStack_4c = 1;
            uStack_48 = 0;
            puStack_44 = (uint *)0x0;
          }
          else {
            if (uVar6 == uStack_48) {
              func_0x0c4c8980(puVar9,0,uVar6 << 2);
              iStack_4c = 1;
              uVar4 = uStack_48;
              puVar8 = puStack_44;
            }
            else {
              if (puVar9 != (uint *)0x0) {
                FUN_0c1996f0(puVar9,uStack_48 << 2);
                aod_alarm_cb(puVar9);
              }
              iStack_4c = 1;
              uStack_48 = 0;
              puStack_44 = (uint *)0x0;
              if (10000 < uVar6) {
                iVar3 = -0x10;
                puVar8 = puStack_50;
                puVar9 = (uint *)0x0;
                goto LAB_0c186a86;
              }
              puVar9 = (uint *)async_complete_screen_state_change(uVar6,4);
              uVar4 = uVar6;
              puVar8 = puVar9;
              if (puVar9 == (uint *)0x0) {
                iVar3 = -0x10;
                puVar8 = puStack_50;
                goto LAB_0c186a86;
              }
            }
            puStack_44 = puVar8;
            uStack_48 = uVar4;
            iVar3 = FUN_0c187dac(puVar9,uVar6,uVar7 << 2,param_3,param_4);
            puVar8 = puStack_50;
            if (iVar3 != 0) goto LAB_0c186a86;
          }
          uVar7 = FUN_0c1876a4(puVar9,uVar6);
          uVar4 = FUN_0c1876a4(iVar2,iVar1);
          if (uVar4 < uVar7) {
            puVar9[uVar6 + 0x3fffffff] =
                 puVar9[uVar6 + 0x3fffffff] & ~(-1 << ((uVar4 + (uVar6 - 1) * -0x20) - 1 & 0xff));
          }
          iVar10 = iVar10 + -1;
          if (iVar10 == 0) goto LAB_0c186c02;
          iVar3 = FUN_0c184db4(&iStack_4c,&uStack_70);
          if ((iVar3 < 0) && (uVar6 != 0)) {
            puVar8 = puVar9 + uVar6;
            do {
              puVar8 = puVar8 + -1;
              if (*puVar8 != 0) {
                if ((uVar6 != 1) || (1 < *puVar9)) {
                  iVar3 = FUN_0c186068(&iStack_4c,&iStack_4c,&uStack_64,param_1,&uStack_40);
                  puVar8 = puStack_50;
                  puVar9 = puStack_44;
                  if (iVar3 != 0) goto LAB_0c186a86;
                  iVar3 = FUN_0c184db4(&iStack_4c,&uStack_70);
                  puVar9 = puStack_44;
                  if (iVar3 == 0) goto LAB_0c186a70;
                  if (uStack_48 == 0) goto LAB_0c186b84;
                  puVar8 = puStack_44 + uStack_48;
                  uVar7 = uStack_48;
                  goto LAB_0c186a4c;
                }
                break;
              }
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
        } while( true );
      }
      puVar8 = (uint *)0x0;
      puVar9 = (uint *)0x0;
    }
    else {
      puVar8 = (uint *)0x0;
      puVar9 = (uint *)0x0;
    }
    goto LAB_0c186a86;
  }
  puVar9 = puVar8;
  puVar11 = puVar8;
  if (iStack_68 == 0) {
    uStack_70 = 1;
    uStack_64 = 1;
    puVar9 = (uint *)0x0;
    iStack_6c = iStack_68;
    iStack_60 = iStack_68;
    puStack_5c = (uint *)iStack_68;
    goto LAB_0c186ad4;
  }
LAB_0c186a8c:
  FUN_0c1996f0(iVar2,iStack_6c << 2);
  aod_alarm_cb(iVar2);
  goto LAB_0c186a9c;
  while (uVar7 = uVar7 - 1, uVar7 != 0) {
LAB_0c186a4c:
    puVar8 = puVar8 + -1;
    if (*puVar8 != 0) {
      iVar3 = iStack_4c;
      if (uVar7 == 1) {
        if (iStack_4c < 0) break;
        if (*puStack_44 < 2) {
          if (*puStack_44 != 0) goto LAB_0c186a70;
          iVar3 = -iStack_4c;
        }
      }
      if (iVar3 == 0) goto LAB_0c186a70;
      break;
    }
  }
LAB_0c186b84:
  if (uVar5 < 2) {
    iVar3 = -0xe;
    puVar8 = puStack_50;
    goto LAB_0c186a86;
  }
  uVar7 = 1;
  do {
    iVar3 = FUN_0c18571c(&uStack_58,&iStack_4c);
    puVar8 = puStack_50;
    puVar9 = puStack_44;
    if ((iVar3 != 0) ||
       (iVar3 = FUN_0c185fd4(&iStack_4c,&uStack_58,param_1), puVar9 = puStack_44, uVar6 = uStack_48,
       puVar8 = puStack_50, iVar3 != 0)) goto LAB_0c186a86;
    if (uStack_48 != 0) {
      puVar8 = puStack_44 + uStack_48;
      uVar4 = uStack_48;
      do {
        puVar8 = puVar8 + -1;
        if (*puVar8 != 0) {
          if (uVar4 == 1) {
            if (iStack_4c < 0) break;
            if ((1 < *puStack_44) || (*puStack_44 == 0)) goto joined_r0x0c186c3c;
          }
          else {
joined_r0x0c186c3c:
            if (iStack_4c != 0) break;
          }
          iVar3 = FUN_0c184db4(&iStack_4c,&uStack_70);
          if (iVar3 != 0) goto LAB_0c186c02;
          goto LAB_0c186c5e;
        }
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    uVar7 = uVar7 + 1;
    iVar3 = FUN_0c184db4(&iStack_4c,&uStack_70);
    puVar9 = puStack_44;
    if (uVar7 == uVar5) {
      if (iVar3 != 0) goto LAB_0c186c02;
      break;
    }
  } while (iVar3 != 0);
  if (uVar6 != 0) {
LAB_0c186c5e:
    puVar8 = puVar9 + uVar6;
    do {
      puVar8 = puVar8 + -1;
      if (*puVar8 != 0) {
        iVar3 = iStack_4c;
        if (uVar6 == 1) {
          if (iStack_4c < 0) break;
          if (*puVar9 < 2) {
            if (*puVar9 != 0) goto LAB_0c186c02;
            iVar3 = -iStack_4c;
          }
        }
        if (iVar3 == 0) goto LAB_0c186c02;
        break;
      }
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
LAB_0c186a70:
  iStack_90 = iStack_90 + 1;
  if (param_2 == iStack_90) goto code_r0x0c186a7e;
  goto LAB_0c186934;
LAB_0c186c02:
  iVar3 = -0xe;
  puVar8 = puStack_50;
  goto LAB_0c186a86;
code_r0x0c186a7e:
  iVar3 = 0;
  puVar8 = puStack_50;
LAB_0c186a86:
  if (iVar2 != 0) goto LAB_0c186a8c;
LAB_0c186a9c:
  iStack_68 = 0;
  uStack_70 = 1;
  iStack_6c = 0;
  if (puVar11 != (uint *)0x0) {
    FUN_0c1996f0(puVar11,iStack_60 << 2);
    aod_alarm_cb(puVar11);
  }
  puStack_5c = (uint *)0x0;
  uStack_64 = 1;
  iStack_60 = 0;
  if (puVar8 != (uint *)0x0) {
    FUN_0c1996f0(puVar8,iStack_54 << 2);
    aod_alarm_cb(puVar8);
  }
LAB_0c186ad4:
  puStack_50 = (uint *)0x0;
  uStack_58 = 1;
  iStack_54 = 0;
  if (puVar9 != (uint *)0x0) {
    FUN_0c1996f0(puVar9,uStack_48 << 2);
    aod_alarm_cb(puVar9);
  }
  iStack_4c = 1;
  uStack_48 = 0;
  puStack_44 = (uint *)0x0;
  if (iStack_38 != 0) {
    FUN_0c1996f0(iStack_38,iStack_3c << 2);
    aod_alarm_cb(iStack_38);
  }
  return iVar3;
}


