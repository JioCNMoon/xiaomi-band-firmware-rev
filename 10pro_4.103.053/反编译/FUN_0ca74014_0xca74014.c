// FUN_0ca74014 @ 0xca74014  (thumb)

int FUN_0ca74014(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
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
  
  iVar5 = param_3[1];
  if (iVar5 != 0) {
    puVar11 = (uint *)param_3[2] + iVar5;
    do {
      puVar11 = puVar11 + -1;
      if (*puVar11 != 0) {
        if (iVar5 == 1) {
          iVar5 = *param_3;
          if (iVar5 < 0) {
            return -4;
          }
          if (*(uint *)param_3[2] < 2) {
            return -4;
          }
        }
        else {
          iVar5 = *param_3;
        }
        if (iVar5 < 1) {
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
        iVar5 = FUN_0ca73c48(&iStack_94,param_2,param_3);
        puVar11 = puStack_8c;
        if (iVar5 != 0) goto LAB_0ca7422e;
        if (iStack_90 == 0) goto LAB_0ca7422a;
        puVar3 = puStack_8c + iStack_90;
        iVar5 = iStack_90;
        goto LAB_0ca740c2;
      }
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return -4;
  while (iVar5 = iVar5 + -1, iVar5 != 0) {
LAB_0ca740c2:
    puVar3 = puVar3 + -1;
    if (*puVar3 != 0) {
      if (iVar5 == 1) {
        if (iStack_94 < 0) break;
        if ((1 < *puStack_8c) || (*puStack_8c == 0)) goto joined_r0x0ca74226;
      }
      else {
joined_r0x0ca74226:
        if (iStack_94 != 0) break;
      }
      iVar5 = FUN_0ca72f54(&uStack_88,param_2,param_3);
      if ((((iVar5 != 0) || (iVar5 = FUN_0ca718a4(&uStack_7c,&uStack_88), iVar5 != 0)) ||
          (iVar5 = FUN_0ca718a4(&uStack_58,param_3), iVar5 != 0)) ||
         (iVar5 = FUN_0ca718a4(&uStack_4c,param_3), iVar5 != 0)) goto LAB_0ca740fa;
      piVar1 = (int *)ps_record_2(1,4);
      if (piVar1 != (int *)0x0) {
        iStack_6c = 1;
        piStack_68 = piVar1;
        func_0x0cbbb510(piVar1,0,4);
        *piVar1 = 1;
        piVar1 = (int *)ps_record_2(1,4);
        if (piVar1 != (int *)0x0) {
          iStack_60 = 1;
          piStack_5c = piVar1;
          func_0x0cbbb510(piVar1,0,4);
          *piVar1 = 0;
          piVar1 = (int *)ps_record_2(1,4);
          if (piVar1 != (int *)0x0) {
            iStack_3c = 1;
            piStack_38 = piVar1;
            func_0x0cbbb510(piVar1,0,4);
            *piVar1 = 0;
            piVar1 = (int *)ps_record_2(1,4);
            if (piVar1 != (int *)0x0) {
              iStack_30 = 1;
              piStack_2c = piVar1;
              func_0x0cbbb510(piVar1,0,4);
              *piVar1 = 1;
              piVar1 = piStack_74;
              goto LAB_0ca7430c;
            }
          }
        }
      }
      iVar5 = -0x10;
      goto LAB_0ca740fa;
    }
  }
LAB_0ca7422a:
  iVar5 = -0xe;
LAB_0ca7422e:
  piVar4 = (int *)0x0;
  uStack_88 = 1;
  iStack_84 = 0;
  iStack_80 = 0;
  piVar6 = piVar4;
  piVar7 = piVar4;
  piVar8 = piVar4;
  piVar9 = piVar4;
  piVar10 = piVar4;
  goto LAB_0ca74142;
  while( true ) {
    while (-1 < *piVar4 << 0x1f) {
      if (iStack_48 != 0) {
        FUN_0ca74968(piVar4,iStack_48,1);
      }
      if (((*piStack_38 << 0x1f < 0) || (*piStack_2c << 0x1f < 0)) &&
         ((iVar5 = FUN_0ca72194(&uStack_40,&uStack_40,&uStack_58,1), iVar5 != 0 ||
          (iVar5 = FUN_0ca72194(&uStack_34,&uStack_34,&uStack_88,0xffffffff), iVar5 != 0))))
      goto LAB_0ca740fa;
      if (iStack_3c != 0) {
        FUN_0ca74968(piStack_38,iStack_3c,1);
      }
      if (iStack_30 != 0) {
        FUN_0ca74968(piStack_2c,iStack_30,1);
      }
    }
    iVar5 = FUN_0ca71e74(&uStack_7c,&uStack_4c);
    if (iVar5 < 0) {
      iVar5 = FUN_0ca72194(&uStack_4c,&uStack_4c,&uStack_7c,0xffffffff);
      if ((iVar5 != 0) ||
         (iVar5 = FUN_0ca72194(&uStack_40,&uStack_40,&uStack_70,0xffffffff), iVar5 != 0))
      goto LAB_0ca740fa;
      iVar5 = FUN_0ca72194(&uStack_34,&uStack_34,&uStack_64,0xffffffff);
    }
    else {
      iVar5 = FUN_0ca72194(&uStack_7c,&uStack_7c,&uStack_4c,0xffffffff);
      if ((iVar5 != 0) ||
         (iVar5 = FUN_0ca72194(&uStack_70,&uStack_70,&uStack_40,0xffffffff), iVar5 != 0))
      goto LAB_0ca740fa;
      iVar5 = FUN_0ca72194(&uStack_64,&uStack_64,&uStack_34,0xffffffff);
    }
    if (iVar5 != 0) goto LAB_0ca740fa;
    iStack_98 = 0;
    iVar2 = FUN_0ca716d4(&uStack_7c,1,&iStack_98);
    piVar1 = piStack_74;
    if (iVar2 == 0) break;
LAB_0ca7430c:
    piVar4 = piStack_44;
    if (-1 < *piVar1 << 0x1f) {
      if (iStack_78 != 0) {
        FUN_0ca74968(piVar1,iStack_78,1);
      }
      if (((*piStack_68 << 0x1f < 0) || (*piStack_5c << 0x1f < 0)) &&
         ((iVar5 = FUN_0ca72194(&uStack_70,&uStack_70,&uStack_58,1), iVar5 != 0 ||
          (iVar5 = FUN_0ca72194(&uStack_64,&uStack_64,&uStack_88,0xffffffff), iVar5 != 0))))
      goto LAB_0ca740fa;
      if (iStack_6c != 0) {
        FUN_0ca74968(piStack_68,iStack_6c,1);
      }
      if (iStack_60 != 0) {
        FUN_0ca74968(piStack_5c,iStack_60,1);
      }
      goto LAB_0ca7430c;
    }
  }
  do {
    iStack_98 = iVar2;
    iVar5 = FUN_0ca716d4(&uStack_40,1,&iStack_98);
    if (-1 < iVar5) goto LAB_0ca7451c;
    iVar5 = FUN_0ca72194(&uStack_40,&uStack_40,param_3,1);
  } while (iVar5 == 0);
  goto LAB_0ca740fa;
  while (iVar5 = FUN_0ca72194(&uStack_40,&uStack_40,param_3,0xffffffff), iVar5 == 0) {
LAB_0ca7451c:
    iVar5 = FUN_0ca71e74(&uStack_40,param_3);
    if (iVar5 < 0) {
      iVar5 = FUN_0ca718a4(param_1,&uStack_40);
      break;
    }
  }
LAB_0ca740fa:
  iVar2 = iStack_80;
  if (iStack_80 != 0) {
    FUN_0ca87d4c(iStack_80,iStack_84 << 2);
    FUN_0ca57f88(iVar2);
  }
  piVar10 = piStack_2c;
  piVar7 = piStack_38;
  piVar6 = piStack_44;
  piVar9 = piStack_50;
  piVar8 = piStack_5c;
  piVar4 = piStack_68;
  piVar1 = piStack_74;
  uStack_88 = 1;
  iStack_84 = 0;
  iStack_80 = 0;
  if (piStack_74 != (int *)0x0) {
    FUN_0ca87d4c(piStack_74,iStack_78 << 2);
    FUN_0ca57f88(piVar1);
  }
LAB_0ca74142:
  piStack_74 = (int *)0x0;
  uStack_7c = 1;
  iStack_78 = 0;
  if (piVar4 != (int *)0x0) {
    FUN_0ca87d4c(piVar4,iStack_6c << 2);
    FUN_0ca57f88(piVar4);
  }
  piStack_68 = (int *)0x0;
  uStack_70 = 1;
  iStack_6c = 0;
  if (piVar8 != (int *)0x0) {
    FUN_0ca87d4c(piVar8,iStack_60 << 2);
    FUN_0ca57f88(piVar8);
  }
  piStack_5c = (int *)0x0;
  uStack_64 = 1;
  iStack_60 = 0;
  if (puVar11 != (uint *)0x0) {
    FUN_0ca87d4c(puVar11,iStack_90 << 2);
    FUN_0ca57f88(puVar11);
  }
  puStack_8c = (uint *)0x0;
  iStack_94 = 1;
  iStack_90 = 0;
  if (piVar9 != (int *)0x0) {
    FUN_0ca87d4c(piVar9,iStack_54 << 2);
    FUN_0ca57f88(piVar9);
  }
  piStack_50 = (int *)0x0;
  uStack_58 = 1;
  iStack_54 = 0;
  if (piVar6 != (int *)0x0) {
    FUN_0ca87d4c(piVar6,iStack_48 << 2);
    FUN_0ca57f88(piVar6);
  }
  piStack_44 = (int *)0x0;
  uStack_4c = 1;
  iStack_48 = 0;
  if (piVar7 != (int *)0x0) {
    FUN_0ca87d4c(piVar7,iStack_3c << 2);
    FUN_0ca57f88(piVar7);
  }
  piStack_38 = (int *)0x0;
  uStack_40 = 1;
  iStack_3c = 0;
  if (piVar10 != (int *)0x0) {
    FUN_0ca87d4c(piVar10,iStack_30 << 2);
    FUN_0ca57f88(piVar10);
    return iVar5;
  }
  return iVar5;
}


