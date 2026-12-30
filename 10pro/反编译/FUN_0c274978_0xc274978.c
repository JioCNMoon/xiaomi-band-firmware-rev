// FUN_0c274978 @ 0xc274978  (thumb)

uint FUN_0c274978(char *param_1,int param_2,uint param_3,undefined1 *param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  undefined8 uVar11;
  uint uStack_5c;
  int iStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar7 = *(int *)(param_2 + 0x10);
  if (iVar7 == 0) {
    return param_3;
  }
  pcVar6 = *(char **)(param_2 + 8);
  if (pcVar6 == (char *)0x0) {
    return param_3;
  }
  *param_4 = 0;
  *param_5 = 0;
  if (*(char *)(param_2 + 0x4c) == '\0') {
    if (pcVar6[0x2a5] == '\0') goto LAB_0c2749ba;
LAB_0c274aec:
    if (pcVar6[0xfa] != '\0') goto LAB_0c2749ca;
LAB_0c274af6:
    if (param_3 != 0) goto LAB_0c2749fe;
LAB_0c274afa:
    if (*(uint *)(param_2 + 0xa0) != 0) {
      if (*(char *)(param_2 + 0x9e) != '\0') goto LAB_0c274cfa;
      iVar8 = FUN_0c12b678();
      goto LAB_0c274b14;
    }
    if (*(int *)(param_2 + 0xa8) == 0 && *(int *)(param_2 + 0xac) == 0) {
      uStack_38 = *(uint *)(param_2 + 0xa0);
      FUN_0c241658(iVar7,0x200023,&uStack_38);
      if ((uStack_38 == 0) && (iVar8 = FUN_0c26e500(param_2 + 0x98,pcVar6), iVar8 == 0)) {
        param_3 = 0x17;
      }
      else {
        param_3 = 0;
      }
      goto LAB_0c2749fe;
    }
LAB_0c274cfa:
    param_3 = 0;
LAB_0c274a0e:
    if (*(int *)(param_2 + 0x14) != 0) {
      if (*(int *)(pcVar6 + 0x254) != 0) {
        FUN_0c27bb54(&uStack_48);
        iVar8 = FUN_0c27bba4(uStack_48,uStack_44,uStack_40,uStack_3c,*(undefined4 *)(param_2 + 0x30)
                             ,*(undefined4 *)(param_2 + 0x34),*(undefined4 *)(param_2 + 0x38),
                             *(undefined4 *)(param_2 + 0x3c));
        if (iVar8 + *(int *)(pcVar6 + 0x254) * -1000 < 0 ==
            SBORROW4(iVar8,*(int *)(pcVar6 + 0x254) * 1000)) goto LAB_0c274ba0;
      }
      iStack_54 = 0;
      if (param_3 < 0x1d) {
        uVar4 = 0x10001060U >> (param_3 & 0xff) & 1;
        if (uVar4 == 0) {
          if ((pcVar6[0x24d] == '\0') || (param_3 != 7)) {
            if (param_3 == 0) goto LAB_0c274b2e;
            if (((*(uint *)(pcVar6 + 0xf8) & 0xffff00) != 0) && (param_3 == 0x16))
            goto LAB_0c274b30;
            goto LAB_0c274d4c;
          }
          uStack_38 = uVar4;
          FUN_0c241658(iVar7,0x200019,&uStack_38);
          if (uStack_38 == 0x6f) {
            iVar8 = *(int *)(param_2 + 0x1c);
            uStack_50 = 0;
            uStack_5c = iVar8 / 1000;
            uVar3 = 0x2cb4a440;
            goto LAB_0c274a54;
          }
          goto LAB_0c274d7e;
        }
        iVar8 = *(int *)(param_2 + 0x1c);
        uStack_50 = 0;
        uStack_5c = iVar8 / 1000;
        uVar3 = 0x2cb4a434;
      }
      else {
LAB_0c274d4c:
        iStack_54 = 0;
        FUN_0c241658(iVar7,0x200002,&iStack_54);
        FUN_0c241658(iVar7,0x100031,&uStack_38);
        iVar8 = FUN_0c274698(uStack_38);
        if (((iVar8 == iRam2010379c) || (iVar8 == iRam20103798)) && (iStack_54 - 400U < 100)) {
          iVar8 = *(int *)(param_2 + 0x1c);
          uStack_50 = 0;
          uStack_5c = iVar8 / 1000;
          uVar3 = 0x2cb4a410;
        }
        else {
LAB_0c274d7e:
          if (pcVar6[0x24c] == '\0') goto LAB_0c274ba0;
          iVar8 = *(int *)(param_2 + 0x1c);
          uStack_50 = 0;
          uStack_5c = iVar8 / 1000;
          uVar3 = 0x2cb4a41c;
        }
      }
LAB_0c274a54:
      FUN_0c2747fc(*(undefined4 *)(pcVar6 + 0x2c0),0x2cb4a61c,uVar3,uStack_5c,
                   *(undefined4 *)(param_2 + 0x14));
      *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + -1;
      if (*(int *)(pcVar6 + 0x250) == 0) {
        iVar7 = *(int *)(param_2 + 0x1c) * 2;
        if (599999 < iVar7) {
          iVar7 = 600000;
        }
        *(int *)(param_2 + 0x1c) = iVar7;
      }
      if (((*(int *)(param_2 + 0xa8) != 0 || *(int *)(param_2 + 0xac) != 0) &&
          (*(int *)(param_2 + 0x98) != 0)) && (*(int *)(param_2 + 0xa0) != 0)) {
        FUN_0c2747cc(*(undefined4 *)(pcVar6 + 0x2c0),0x2cb4a658);
        FUN_0c12b678(*(undefined4 *)(param_2 + 0xa0));
        uVar11 = FUN_0c12a7f0(*(undefined4 *)(param_2 + 0xa0));
        iVar7 = FUN_0c112ae8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),*(undefined4 *)(param_2 + 0xb0),
                    *(undefined4 *)(param_2 + 0xb4));
        if (iVar7 == 0) {
          iVar7 = FUN_0c12b198(*(undefined4 *)(param_2 + 0xa0),0,2);
          if (iVar7 == 0) {
            *(undefined4 *)(param_2 + 0xa8) = 0;
            *(undefined4 *)(param_2 + 0xac) = 0;
            goto LAB_0c274ad4;
          }
          FUN_0c274878(*(undefined4 *)(pcVar6 + 0x2c0),0x2cb4a68c);
        }
        else {
          FUN_0c274878(*(undefined4 *)(pcVar6 + 0x2c0),0x2cb4a674);
        }
        return 0x17;
      }
LAB_0c274ad4:
      *param_4 = 1;
      *param_5 = iVar8;
      return 0;
    }
LAB_0c274ba0:
    if ((*(int *)(param_1 + 0x10) == 1) && (*(int *)(param_2 + 0x58) != 0)) {
      FUN_0c12b8a4(10,*(undefined4 *)(param_2 + 0x7c));
    }
    if (*(char *)(param_2 + 0x9f) != '\0') {
LAB_0c274bb2:
      if (*(int *)(param_2 + 0xa0) != 0) {
        iVar8 = FUN_0c12aea0();
        if (param_3 != 0) goto LAB_0c274bc4;
LAB_0c274d2a:
        if (iVar8 != 0) {
          FUN_0c274878(*(undefined4 *)(pcVar6 + 0x2c0),0x2cb4a6ac,0x17);
          goto LAB_0c274d3a;
        }
        goto LAB_0c274c56;
      }
    }
    if (param_3 != 0) goto LAB_0c274bce;
  }
  else {
    FUN_0c0f9e48(*(undefined4 *)(param_2 + 0x50));
    if (pcVar6[0x2a5] != '\0') goto LAB_0c274aec;
LAB_0c2749ba:
    uVar3 = uRam20103a50;
    if (param_3 == 0) {
      if (pcVar6[0xfa] == '\0') goto LAB_0c274afa;
LAB_0c2749ca:
      uStack_38 = 0;
      FUN_0c241658(iVar7,0x200002,&uStack_38);
      if ((int)uStack_38 < 400) goto LAB_0c274af6;
      if ((param_1[1] == '\0') || (*param_1 != '\0')) {
        FUN_0c254ea8(uRam20103a50,0x2cb4a574,0x16);
      }
      param_3 = 0x16;
    }
    else if ((param_1[1] == '\0') || (*param_1 != '\0')) {
      pcVar5 = *(char **)(param_2 + 0x160);
      if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
        pcVar5 = (char *)FUN_0c261394(param_3);
      }
      FUN_0c254ea8(uVar3,0x2cb4a458,param_3,pcVar5);
      if (param_3 == 0x3c) {
        FUN_0c12b54c(0x2cb4a468,1,0x108,uRam20103a50);
      }
    }
    else if (pcVar6[0xfa] != '\0') goto LAB_0c2749ca;
LAB_0c2749fe:
    if (((*(char *)(param_2 + 0x9e) != '\0') || (*(int *)(param_2 + 0xa0) == 0)) ||
       (iVar8 = FUN_0c12b678(), param_3 != 0)) goto LAB_0c274a0e;
LAB_0c274b14:
    if (iVar8 != 0) {
      FUN_0c274878(param_1,0x2cb4a5a8);
      if (*(int *)(param_2 + 0x14) != 0) {
        if (*(int *)(pcVar6 + 0x254) != 0) {
          param_3 = 0x17;
LAB_0c274fce:
          FUN_0c27bb54(&uStack_48);
          iVar8 = FUN_0c27bba4(uStack_48,uStack_44,uStack_40,uStack_3c,
                               *(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x34),
                               *(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c));
          if (iVar8 + *(int *)(pcVar6 + 0x254) * -1000 < 0 !=
              SBORROW4(iVar8,*(int *)(pcVar6 + 0x254) * 1000)) {
            if (param_3 == 0) goto LAB_0c274b2e;
            goto LAB_0c274d4a;
          }
          goto LAB_0c274ba0;
        }
LAB_0c274d4a:
        param_3 = 0x17;
        goto LAB_0c274d4c;
      }
      if ((*(int *)(param_1 + 0x10) == 1) && (*(int *)(param_2 + 0x58) != 0)) {
        FUN_0c12b8a4(10,*(undefined4 *)(param_2 + 0x7c));
        if (*(char *)(param_2 + 0x9f) == '\0') {
LAB_0c274f7a:
          param_3 = 0x17;
          goto LAB_0c274bce;
        }
        param_3 = 0x17;
        goto LAB_0c274bb2;
      }
      if ((*(char *)(param_2 + 0x9f) == '\0') || (*(int *)(param_2 + 0xa0) == 0)) goto LAB_0c274f7a;
      FUN_0c12aea0();
LAB_0c274d3a:
      param_3 = 0x17;
LAB_0c274bc4:
      if (pcVar6[0x308] != '\0') {
        FUN_0c2747cc(param_1,0x2cb4a6cc,*(undefined4 *)(param_2 + 0x98));
        FUN_0c112444(*(undefined4 *)(param_2 + 0x98));
      }
      goto LAB_0c274bce;
    }
    param_3 = 0;
    if (*(int *)(param_2 + 0x14) != 0) {
      if (*(int *)(pcVar6 + 0x254) != 0) goto LAB_0c274fce;
LAB_0c274b2e:
      param_3 = 0;
LAB_0c274b30:
      iStack_54 = 0;
      FUN_0c241658(iVar7,0x100031,&uStack_38);
      uStack_38 = FUN_0c274698(uStack_38);
      if ((uStack_38 != uRam20103794) && (uStack_38 != uRam20103790)) goto LAB_0c274b58;
      FUN_0c241658(iVar7,0x200002,&iStack_54);
      if (iStack_54 != 500) {
        if (iStack_54 < 0x1f5) {
          if ((iStack_54 != 0x198) && (iStack_54 != 0x1ad)) {
LAB_0c274b58:
            if (param_3 != 0) {
              param_3 = 0x16;
              goto LAB_0c274d7e;
            }
            param_3 = 0;
            goto LAB_0c274ba0;
          }
        }
        else if (2 < iStack_54 - 0x1f6U) goto LAB_0c274b58;
      }
      uStack_50 = 0;
      iVar8 = *(int *)(param_2 + 0x1c);
      FUN_0c241658(iVar7,0x600039,&uStack_50);
      if ((uint)uStack_50 == 0 && uStack_50._4_4_ == 0) {
        uStack_5c = iVar8 / 1000;
        uVar3 = 0x2cb4a400;
        goto LAB_0c274a54;
      }
      if (-uStack_50._4_4_ < (int)(uint)(0x20c49b < (uint)uStack_50)) {
        iVar8 = 0x7fffffff;
        uStack_5c = 0x20c49b;
      }
      else {
        uStack_5c = (uint)uStack_50;
        iVar8 = (uint)uStack_50 * 1000;
      }
      if (*(int *)(pcVar6 + 0x254) == 0) {
LAB_0c274f50:
        uVar3 = 0x2cb4a400;
        goto LAB_0c274a54;
      }
      FUN_0c27bb54(&uStack_38);
      iVar1 = FUN_0c27bba4(uStack_38,uStack_34,uStack_30,uStack_2c,*(undefined4 *)(param_2 + 0x30),
                           *(undefined4 *)(param_2 + 0x34),*(undefined4 *)(param_2 + 0x38),
                           *(undefined4 *)(param_2 + 0x3c));
      iVar9 = 0x7fffffff - uStack_50._4_4_;
      uVar4 = iVar1 / 1000;
      iVar1 = (int)uVar4 >> 0x1f;
      if ((int)((iVar9 - iVar1) - (uint)(~(uint)uStack_50 < uVar4)) < 0 ==
          (SBORROW4(iVar9,iVar1) != SBORROW4(iVar9 - iVar1,(uint)(~(uint)uStack_50 < uVar4)))) {
        iVar1 = iVar1 + uStack_50._4_4_ + (uint)CARRY4((uint)uStack_50,uVar4);
        uVar2 = *(uint *)(pcVar6 + 0x254);
        iVar9 = (int)uVar2 >> 0x1f;
        bVar10 = uVar2 < (uint)uStack_50 + uVar4;
        if ((int)((iVar9 - iVar1) - (uint)bVar10) < 0 ==
            (SBORROW4(iVar9,iVar1) != SBORROW4(iVar9 - iVar1,(uint)bVar10))) goto LAB_0c274f50;
      }
      FUN_0c2747fc(*(undefined4 *)(pcVar6 + 0x2c0),0x2cb4a5bc);
      goto LAB_0c274ba0;
    }
    if ((*(int *)(param_1 + 0x10) != 1) || (*(int *)(param_2 + 0x58) == 0)) {
      if ((*(char *)(param_2 + 0x9f) == '\0') || (*(int *)(param_2 + 0xa0) == 0)) goto LAB_0c274c56;
      iVar8 = FUN_0c12aea0();
      goto LAB_0c274d2a;
    }
    FUN_0c12b8a4(10,*(undefined4 *)(param_2 + 0x7c));
    if (*(char *)(param_2 + 0x9f) != '\0') goto LAB_0c274bb2;
  }
LAB_0c274c56:
  if (((*pcVar6 != '\0') && (*(char *)(param_2 + 0x9e) != '\0')) && (*(int *)(param_2 + 0x98) != 0))
  {
    uStack_50 = 0xffffffffffffffff;
    FUN_0c241658(iVar7,0x60000e,&uStack_50);
    FUN_0c26f284((uint)uStack_50,uStack_50._4_4_,*(undefined4 *)(param_2 + 0x98),param_1);
  }
  param_3 = 0;
LAB_0c274bce:
  if (*(int *)(pcVar6 + 0x1c0) != 0) {
    FUN_0c27c0a0(pcVar6,param_2,param_3);
  }
  if ((*(char *)(param_2 + 0xbf) != '\0') && (*(int *)(param_2 + 0xc0) != 0)) {
    FUN_0c12aea0();
  }
  if (*(char *)(param_2 + 0xbc) != '\0') {
    aod_alarm_cb(*(undefined4 *)(param_2 + 0xb8));
    *(undefined4 *)(param_2 + 0xb8) = 0;
  }
  if ((*(char *)(param_2 + 0xdf) != '\0') && (*(int *)(param_2 + 0xe0) != 0)) {
    FUN_0c12aea0();
  }
  if (*(char *)(param_2 + 0xdc) != '\0') {
    aod_alarm_cb(*(undefined4 *)(param_2 + 0xd8));
    *(undefined4 *)(param_2 + 0xd8) = 0;
  }
  FUN_0c2415d8(*(undefined4 *)(param_2 + 0x10));
  if (*(char *)(param_2 + 0x9c) != '\0') {
    aod_alarm_cb(*(undefined4 *)(param_2 + 0x98));
  }
  aod_alarm_cb(*(undefined4 *)(param_2 + 0x40));
  aod_alarm_cb(*(undefined4 *)(param_2 + 0x48));
  aod_alarm_cb(*(undefined4 *)(param_2 + 0x15c));
  if (param_1[0x20] == '\0') {
    return param_3;
  }
  aod_alarm_cb(*(undefined4 *)(param_2 + 0x160));
  return param_3;
}


