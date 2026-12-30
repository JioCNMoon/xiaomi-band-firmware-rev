// FUN_0c1870b4 @ 0xc1870b4  (thumb)

int FUN_0c1870b4(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint *puVar11;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  uint *puStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  int iStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int *piStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int *piStack_2c;
  
  iVar4 = param_3[1];
  if (iVar4 != 0) {
    puVar11 = (uint *)param_3[2] + iVar4;
    do {
      puVar11 = puVar11 + -1;
      if (*puVar11 != 0) {
        if (iVar4 == 1) {
          iVar4 = *param_3;
          if (iVar4 < 0) {
            return -4;
          }
          if (*(uint *)param_3[2] < 2) {
            return -4;
          }
        }
        else {
          iVar4 = *param_3;
        }
        if (iVar4 < 1) {
          return -4;
        }
        uStack_88 = 1;
        iStack_84 = 0;
        iStack_80 = 0;
        uStack_7c = 1;
        iStack_78 = 0;
        piStack_74 = (int *)0x0;
        uStack_70 = 1;
        iStack_6c = 0;
        piStack_68 = (int *)0x0;
        uStack_64 = 1;
        iStack_60 = 0;
        piStack_5c = (int *)0x0;
        iStack_94 = 1;
        iStack_90 = 0;
        uStack_58 = 1;
        iStack_54 = 0;
        piStack_50 = (int *)0x0;
        uStack_4c = 1;
        iStack_48 = 0;
        piStack_44 = (int *)0x0;
        uStack_40 = 1;
        iStack_3c = 0;
        piStack_38 = (int *)0x0;
        uStack_34 = 1;
        iStack_30 = 0;
        piStack_2c = (int *)0x0;
        puStack_8c = (uint *)0x0;
        iVar4 = FUN_0c186ce4(&iStack_94,param_2,param_3);
        puVar11 = puStack_8c;
        if (iVar4 != 0) goto LAB_0c1872d0;
        if (iStack_90 == 0) goto LAB_0c1872cc;
        puVar3 = puStack_8c + iStack_90;
        iVar4 = iStack_90;
        goto LAB_0c187162;
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return -4;
  while (iVar4 = iVar4 + -1, iVar4 != 0) {
LAB_0c187162:
    puVar3 = puVar3 + -1;
    if (*puVar3 != 0) {
      if (iVar4 == 1) {
        if (iStack_94 < 0) break;
        if ((1 < *puStack_8c) || (*puStack_8c == 0)) goto joined_r0x0c1872c8;
      }
      else {
joined_r0x0c1872c8:
        if (iStack_94 != 0) break;
      }
      iVar4 = FUN_0c185fd4(&uStack_88,param_2,param_3);
      if ((((iVar4 != 0) || (iVar4 = FUN_0c184814(&uStack_7c,&uStack_88), iVar4 != 0)) ||
          (iVar4 = FUN_0c184814(&uStack_58,param_3), iVar4 != 0)) ||
         (iVar4 = FUN_0c184814(&uStack_4c,param_3), iVar4 != 0)) goto LAB_0c18719a;
      piVar1 = (int *)async_complete_screen_state_change(1,4);
      if (piVar1 != (int *)0x0) {
        *piVar1 = 1;
        iStack_6c = 1;
        piStack_68 = piVar1;
        piVar1 = (int *)async_complete_screen_state_change(1,4);
        if (piVar1 != (int *)0x0) {
          iStack_60 = 1;
          piStack_5c = piVar1;
          piVar1 = (int *)async_complete_screen_state_change(1,4);
          if (piVar1 != (int *)0x0) {
            iStack_3c = 1;
            piStack_38 = piVar1;
            piVar1 = (int *)async_complete_screen_state_change(1,4);
            if (piVar1 != (int *)0x0) {
              iStack_30 = 1;
              *piVar1 = 1;
              piVar5 = piStack_74;
              piStack_2c = piVar1;
              goto LAB_0c18737e;
            }
          }
        }
      }
      iVar4 = -0x10;
      goto LAB_0c18719a;
    }
  }
LAB_0c1872cc:
  iVar4 = -0xe;
LAB_0c1872d0:
  piVar5 = (int *)0x0;
  uStack_88 = 1;
  iStack_84 = 0;
  iStack_80 = 0;
  piVar6 = piVar5;
  piVar7 = piVar5;
  piVar8 = piVar5;
  piVar9 = piVar5;
  piVar10 = piVar5;
  goto LAB_0c1871e2;
  while( true ) {
    while (-1 < *piVar1 << 0x1f) {
      if (iStack_48 != 0) {
        FUN_0c1879d0(piVar1,iStack_48,1);
      }
      if (((*piStack_38 << 0x1f < 0) || (*piStack_2c << 0x1f < 0)) &&
         ((iVar4 = FUN_0c1850f4(&uStack_40,&uStack_40,&uStack_58,1), iVar4 != 0 ||
          (iVar4 = FUN_0c1850f4(&uStack_34,&uStack_34,&uStack_88,0xffffffff), iVar4 != 0))))
      goto LAB_0c18719a;
      if (iStack_3c != 0) {
        FUN_0c1879d0(piStack_38,iStack_3c,1);
      }
      if (iStack_30 != 0) {
        FUN_0c1879d0(piStack_2c,iStack_30,1);
      }
    }
    iVar4 = FUN_0c184db4(&uStack_7c,&uStack_4c);
    if (iVar4 < 0) {
      iVar4 = FUN_0c1850f4(&uStack_4c,&uStack_4c,&uStack_7c,0xffffffff);
      if ((iVar4 != 0) ||
         (iVar4 = FUN_0c1850f4(&uStack_40,&uStack_40,&uStack_70,0xffffffff), iVar4 != 0))
      goto LAB_0c18719a;
      iVar4 = FUN_0c1850f4(&uStack_34,&uStack_34,&uStack_64,0xffffffff);
    }
    else {
      iVar4 = FUN_0c1850f4(&uStack_7c,&uStack_7c,&uStack_4c,0xffffffff);
      if ((iVar4 != 0) ||
         (iVar4 = FUN_0c1850f4(&uStack_70,&uStack_70,&uStack_40,0xffffffff), iVar4 != 0))
      goto LAB_0c18719a;
      iVar4 = FUN_0c1850f4(&uStack_64,&uStack_64,&uStack_34,0xffffffff);
    }
    if (iVar4 != 0) goto LAB_0c18719a;
    iStack_98 = 0;
    iVar2 = FUN_0c18463c(&uStack_7c,1,&iStack_98);
    piVar5 = piStack_74;
    if (iVar2 == 0) break;
LAB_0c18737e:
    piVar1 = piStack_44;
    if (-1 < *piVar5 << 0x1f) {
      if (iStack_78 != 0) {
        FUN_0c1879d0(piVar5,iStack_78,1);
      }
      if (((*piStack_68 << 0x1f < 0) || (*piStack_5c << 0x1f < 0)) &&
         ((iVar4 = FUN_0c1850f4(&uStack_70,&uStack_70,&uStack_58,1), iVar4 != 0 ||
          (iVar4 = FUN_0c1850f4(&uStack_64,&uStack_64,&uStack_88,0xffffffff), iVar4 != 0))))
      goto LAB_0c18719a;
      if (iStack_6c != 0) {
        FUN_0c1879d0(piStack_68,iStack_6c,1);
      }
      if (iStack_60 != 0) {
        FUN_0c1879d0(piStack_5c,iStack_60,1);
      }
      goto LAB_0c18737e;
    }
  }
  do {
    iStack_98 = iVar2;
    iVar4 = FUN_0c18463c(&uStack_40,1,&iStack_98);
    if (-1 < iVar4) goto LAB_0c18758e;
    iVar4 = FUN_0c1850f4(&uStack_40,&uStack_40,param_3,1);
  } while (iVar4 == 0);
  goto LAB_0c18719a;
  while (iVar4 = FUN_0c1850f4(&uStack_40,&uStack_40,param_3,0xffffffff), iVar4 == 0) {
LAB_0c18758e:
    iVar4 = FUN_0c184db4(&uStack_40,param_3);
    if (iVar4 < 0) {
      iVar4 = FUN_0c184814(param_1,&uStack_40);
      break;
    }
  }
LAB_0c18719a:
  iVar2 = iStack_80;
  if (iStack_80 != 0) {
    FUN_0c1996f0(iStack_80,iStack_84 << 2);
    aod_alarm_cb(iVar2);
  }
  piVar7 = piStack_2c;
  piVar6 = piStack_38;
  piVar10 = piStack_44;
  piVar8 = piStack_50;
  piVar9 = piStack_5c;
  piVar5 = piStack_68;
  piVar1 = piStack_74;
  uStack_88 = 1;
  iStack_84 = 0;
  iStack_80 = 0;
  if (piStack_74 != (int *)0x0) {
    FUN_0c1996f0(piStack_74,iStack_78 << 2);
    aod_alarm_cb(piVar1);
  }
LAB_0c1871e2:
  piStack_74 = (int *)0x0;
  uStack_7c = 1;
  iStack_78 = 0;
  if (piVar5 != (int *)0x0) {
    FUN_0c1996f0(piVar5,iStack_6c << 2);
    aod_alarm_cb(piVar5);
  }
  piStack_68 = (int *)0x0;
  uStack_70 = 1;
  iStack_6c = 0;
  if (piVar9 != (int *)0x0) {
    FUN_0c1996f0(piVar9,iStack_60 << 2);
    aod_alarm_cb(piVar9);
  }
  piStack_5c = (int *)0x0;
  uStack_64 = 1;
  iStack_60 = 0;
  if (puVar11 != (uint *)0x0) {
    FUN_0c1996f0(puVar11,iStack_90 << 2);
    aod_alarm_cb(puVar11);
  }
  puStack_8c = (uint *)0x0;
  iStack_94 = 1;
  iStack_90 = 0;
  if (piVar8 != (int *)0x0) {
    FUN_0c1996f0(piVar8,iStack_54 << 2);
    aod_alarm_cb(piVar8);
  }
  piStack_50 = (int *)0x0;
  uStack_58 = 1;
  iStack_54 = 0;
  if (piVar10 != (int *)0x0) {
    FUN_0c1996f0(piVar10,iStack_48 << 2);
    aod_alarm_cb(piVar10);
  }
  piStack_44 = (int *)0x0;
  uStack_4c = 1;
  iStack_48 = 0;
  if (piVar6 != (int *)0x0) {
    FUN_0c1996f0(piVar6,iStack_3c << 2);
    aod_alarm_cb(piVar6);
  }
  piStack_38 = (int *)0x0;
  uStack_40 = 1;
  iStack_3c = 0;
  if (piVar7 != (int *)0x0) {
    FUN_0c1996f0(piVar7,iStack_30 << 2);
    aod_alarm_cb(piVar7);
    return iVar4;
  }
  return iVar4;
}


