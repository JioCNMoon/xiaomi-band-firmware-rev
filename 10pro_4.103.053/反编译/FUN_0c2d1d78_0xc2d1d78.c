// FUN_0c2d1d78 @ 0xc2d1d78  (thumb)

uint FUN_0c2d1d78(char *param_1,int param_2,uint param_3,undefined1 *param_4,int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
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
  
  iVar6 = *(int *)(param_2 + 0x10);
  if (iVar6 == 0) {
    return param_3;
  }
  pcVar5 = *(char **)(param_2 + 8);
  if (pcVar5 == (char *)0x0) {
    return param_3;
  }
  *param_4 = 0;
  *param_5 = 0;
  if (*(char *)(param_2 + 0x4c) == '\0') {
    if (pcVar5[0x2a5] == '\0') goto LAB_0c2d1dba;
LAB_0c2d1ef0:
    if (pcVar5[0xfa] != '\0') goto LAB_0c2d1dca;
LAB_0c2d1efa:
    if (param_3 != 0) goto LAB_0c2d1e02;
LAB_0c2d1efe:
    if (*(uint *)(param_2 + 0xa0) != 0) {
      if (*(char *)(param_2 + 0x9e) != '\0') goto LAB_0c2d2096;
      iVar7 = FUN_0ca47870();
      goto LAB_0c2d1f18;
    }
    if (*(int *)(param_2 + 0xa8) == 0 && *(int *)(param_2 + 0xac) == 0) {
      uStack_38 = *(uint *)(param_2 + 0xa0);
      FUN_0c29ec84(iVar6,0x200023,&uStack_38);
      if ((uStack_38 == 0) && (iVar7 = FUN_0c2cb7dc(param_2 + 0x98,pcVar5), iVar7 == 0)) {
        param_3 = 0x17;
      }
      else {
        param_3 = 0;
      }
      goto LAB_0c2d1e02;
    }
LAB_0c2d2096:
    param_3 = 0;
LAB_0c2d1e12:
    if (*(int *)(param_2 + 0x14) != 0) {
      if (*(int *)(pcVar5 + 0x254) != 0) {
        FUN_0c2d8f30(&uStack_48);
        iVar7 = FUN_0c2d8f80(uStack_48,uStack_44,uStack_40,uStack_3c,*(undefined4 *)(param_2 + 0x30)
                             ,*(undefined4 *)(param_2 + 0x34),*(undefined4 *)(param_2 + 0x38),
                             *(undefined4 *)(param_2 + 0x3c));
        if (iVar7 + *(int *)(pcVar5 + 0x254) * -1000 < 0 ==
            SBORROW4(iVar7,*(int *)(pcVar5 + 0x254) * 1000)) goto LAB_0c2d1fa4;
      }
      iStack_54 = 0;
      if (param_3 < 0x1d) {
        uVar4 = 0x10001060U >> (param_3 & 0xff) & 1;
        if (uVar4 == 0) {
          if ((pcVar5[0x24d] == '\0') || (param_3 != 7)) {
            if (param_3 == 0) goto LAB_0c2d1f32;
            if (((*(uint *)(pcVar5 + 0xf8) & 0xffff00) != 0) && (param_3 == 0x16))
            goto LAB_0c2d1f34;
            goto LAB_0c2d2114;
          }
          uStack_38 = uVar4;
          FUN_0c29ec84(iVar6,0x200019,&uStack_38);
          if (uStack_38 == 0x6f) {
            iVar7 = *(int *)(param_2 + 0x1c);
            uStack_50 = 0;
            uStack_5c = iVar7 / 1000;
            uVar1 = 0x2cbf1b28;
            goto LAB_0c2d1e58;
          }
          goto LAB_0c2d2146;
        }
        iVar7 = *(int *)(param_2 + 0x1c);
        uStack_50 = 0;
        uStack_5c = iVar7 / 1000;
        uVar1 = 0x2cbf1b1c;
      }
      else {
LAB_0c2d2114:
        iStack_54 = 0;
        FUN_0c29ec84(iVar6,0x200002,&iStack_54);
        FUN_0c29ec84(iVar6,0x100031,&uStack_38);
        iVar7 = FUN_0c2d1a98(uStack_38);
        if (((iVar7 == iRam20101964) || (iVar7 == iRam20101960)) && (iStack_54 - 400U < 100)) {
          iVar7 = *(int *)(param_2 + 0x1c);
          uStack_50 = 0;
          uStack_5c = iVar7 / 1000;
          uVar1 = 0x2cbf1af8;
        }
        else {
LAB_0c2d2146:
          if (pcVar5[0x24c] == '\0') goto LAB_0c2d1fa4;
          iVar7 = *(int *)(param_2 + 0x1c);
          uStack_50 = 0;
          uStack_5c = iVar7 / 1000;
          uVar1 = 0x2cbf1b04;
        }
      }
LAB_0c2d1e58:
      FUN_0c2d1c04(*(undefined4 *)(pcVar5 + 0x2c0),0x2cbf1d04,uVar1,uStack_5c,
                   *(undefined4 *)(param_2 + 0x14));
      *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + -1;
      if (*(int *)(pcVar5 + 0x250) == 0) {
        iVar6 = *(int *)(param_2 + 0x1c) * 2;
        if (599999 < iVar6) {
          iVar6 = 600000;
        }
        *(int *)(param_2 + 0x1c) = iVar6;
      }
      if (((*(int *)(param_2 + 0xa8) != 0 || *(int *)(param_2 + 0xac) != 0) &&
          (*(int *)(param_2 + 0x98) != 0)) && (*(int *)(param_2 + 0xa0) != 0)) {
        FUN_0c2d1bd4(*(undefined4 *)(pcVar5 + 0x2c0),0x2cbf1d40);
        FUN_0ca47870(*(undefined4 *)(param_2 + 0xa0));
        uVar11 = FUN_0ca4686c(*(undefined4 *)(param_2 + 0xa0));
        iVar6 = FUN_0ca2ada4((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),
                             *(undefined4 *)(param_2 + 0xb0),*(undefined4 *)(param_2 + 0xb4));
        if (iVar6 == 0) {
          iVar6 = FUN_0ca47358(*(undefined4 *)(param_2 + 0xa0),0,2);
          if (iVar6 == 0) {
            *(undefined4 *)(param_2 + 0xa8) = 0;
            *(undefined4 *)(param_2 + 0xac) = 0;
            goto LAB_0c2d1ed8;
          }
          FUN_0c2d1c7c(*(undefined4 *)(pcVar5 + 0x2c0),0x2cbf1d74);
        }
        else {
          FUN_0c2d1c7c(*(undefined4 *)(pcVar5 + 0x2c0),0x2cbf1d5c);
        }
        return 0x17;
      }
LAB_0c2d1ed8:
      *param_4 = 1;
      *param_5 = iVar7;
      return 0;
    }
LAB_0c2d1fa4:
    if ((*(int *)(param_1 + 0x10) == 1) && (*(int *)(param_2 + 0x58) != 0)) {
      FUN_0ca47a88(10,*(undefined4 *)(param_2 + 0x7c));
    }
    if (*(char *)(param_2 + 0x9f) != '\0') {
LAB_0c2d1fb6:
      if (*(int *)(param_2 + 0xa0) != 0) {
        iVar7 = FUN_0ca47014();
        if (param_3 != 0) goto LAB_0c2d1fc8;
LAB_0c2d20f2:
        if (iVar7 != 0) {
          FUN_0c2d1c7c(*(undefined4 *)(pcVar5 + 0x2c0),0x2cbf1d94,0x17);
          goto LAB_0c2d2102;
        }
        goto LAB_0c2d205a;
      }
    }
    if (param_3 != 0) goto LAB_0c2d1fd2;
  }
  else {
    FUN_0ca2661c(*(undefined4 *)(param_2 + 0x50));
    if (pcVar5[0x2a5] != '\0') goto LAB_0c2d1ef0;
LAB_0c2d1dba:
    if (param_3 == 0) {
      if (pcVar5[0xfa] == '\0') goto LAB_0c2d1efe;
LAB_0c2d1dca:
      uStack_38 = 0;
      FUN_0c29ec84(iVar6,0x200002,&uStack_38);
      if ((int)uStack_38 < 400) goto LAB_0c2d1efa;
      if ((param_1[1] == '\0') || (*param_1 != '\0')) {
        uVar1 = FUN_0ca47eb0(2);
        FUN_0c2b221c(uVar1,0x2cbf1c5c,0x16,uStack_38);
      }
      param_3 = 0x16;
    }
    else if ((param_1[1] == '\0') || (*param_1 != '\0')) {
      pcVar8 = *(char **)(param_2 + 0x160);
      uVar1 = FUN_0ca47eb0(2);
      if ((pcVar8 == (char *)0x0) || (*pcVar8 == '\0')) {
        pcVar8 = (char *)FUN_0c2be5e8(param_3);
      }
      FUN_0c2b221c(uVar1,0x2cbf1b40,param_3,pcVar8);
      if (param_3 == 0x3c) {
        uVar1 = FUN_0ca47eb0(2);
        FUN_0ca47704(0x2cbf1b50,1,0x108,uVar1);
      }
    }
    else if (pcVar5[0xfa] != '\0') goto LAB_0c2d1dca;
LAB_0c2d1e02:
    if (((*(char *)(param_2 + 0x9e) != '\0') || (*(int *)(param_2 + 0xa0) == 0)) ||
       (iVar7 = FUN_0ca47870(), param_3 != 0)) goto LAB_0c2d1e12;
LAB_0c2d1f18:
    if (iVar7 != 0) {
      FUN_0c2d1c7c(param_1,0x2cbf1c90);
      if (*(int *)(param_2 + 0x14) != 0) {
        if (*(int *)(pcVar5 + 0x254) != 0) {
          param_3 = 0x17;
LAB_0c2d243e:
          FUN_0c2d8f30(&uStack_48);
          iVar7 = FUN_0c2d8f80(uStack_48,uStack_44,uStack_40,uStack_3c,
                               *(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x34),
                               *(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c));
          if (iVar7 + *(int *)(pcVar5 + 0x254) * -1000 < 0 !=
              SBORROW4(iVar7,*(int *)(pcVar5 + 0x254) * 1000)) {
            if (param_3 == 0) goto LAB_0c2d1f32;
            goto LAB_0c2d2112;
          }
          goto LAB_0c2d1fa4;
        }
LAB_0c2d2112:
        param_3 = 0x17;
        goto LAB_0c2d2114;
      }
      if ((*(int *)(param_1 + 0x10) == 1) && (*(int *)(param_2 + 0x58) != 0)) {
        FUN_0ca47a88(10,*(undefined4 *)(param_2 + 0x7c));
        if (*(char *)(param_2 + 0x9f) == '\0') {
LAB_0c2d2382:
          param_3 = 0x17;
          goto LAB_0c2d1fd2;
        }
        param_3 = 0x17;
        goto LAB_0c2d1fb6;
      }
      if ((*(char *)(param_2 + 0x9f) == '\0') || (*(int *)(param_2 + 0xa0) == 0)) goto LAB_0c2d2382;
      FUN_0ca47014();
LAB_0c2d2102:
      param_3 = 0x17;
LAB_0c2d1fc8:
      if (pcVar5[0x308] != '\0') {
        FUN_0c2d1bd4(param_1,0x2cbf1db4,*(undefined4 *)(param_2 + 0x98));
        FUN_0ca2a488(*(undefined4 *)(param_2 + 0x98));
      }
      goto LAB_0c2d1fd2;
    }
    param_3 = 0;
    if (*(int *)(param_2 + 0x14) != 0) {
      if (*(int *)(pcVar5 + 0x254) != 0) goto LAB_0c2d243e;
LAB_0c2d1f32:
      param_3 = 0;
LAB_0c2d1f34:
      iStack_54 = 0;
      FUN_0c29ec84(iVar6,0x100031,&uStack_38);
      uStack_38 = FUN_0c2d1a98(uStack_38);
      if ((uStack_38 != uRam2010195c) && (uStack_38 != uRam20101958)) goto LAB_0c2d1f5c;
      FUN_0c29ec84(iVar6,0x200002,&iStack_54);
      if (iStack_54 != 500) {
        if (iStack_54 < 0x1f5) {
          if ((iStack_54 != 0x198) && (iStack_54 != 0x1ad)) {
LAB_0c2d1f5c:
            if (param_3 != 0) {
              param_3 = 0x16;
              goto LAB_0c2d2146;
            }
            param_3 = 0;
            goto LAB_0c2d1fa4;
          }
        }
        else if (2 < iStack_54 - 0x1f6U) goto LAB_0c2d1f5c;
      }
      uStack_50 = 0;
      iVar7 = *(int *)(param_2 + 0x1c);
      FUN_0c29ec84(iVar6,0x600039,&uStack_50);
      if ((uint)uStack_50 == 0 && uStack_50._4_4_ == 0) {
        uStack_5c = iVar7 / 1000;
        uVar1 = 0x2cbf1ae8;
        goto LAB_0c2d1e58;
      }
      if (-uStack_50._4_4_ < (int)(uint)(0x20c49b < (uint)uStack_50)) {
        iVar7 = 0x7fffffff;
        uStack_5c = 0x20c49b;
      }
      else {
        uStack_5c = (uint)uStack_50;
        iVar7 = (uint)uStack_50 * 1000;
      }
      if (*(int *)(pcVar5 + 0x254) == 0) {
LAB_0c2d2358:
        uVar1 = 0x2cbf1ae8;
        goto LAB_0c2d1e58;
      }
      FUN_0c2d8f30(&uStack_38);
      iVar2 = FUN_0c2d8f80(uStack_38,uStack_34,uStack_30,uStack_2c,*(undefined4 *)(param_2 + 0x30),
                           *(undefined4 *)(param_2 + 0x34),*(undefined4 *)(param_2 + 0x38),
                           *(undefined4 *)(param_2 + 0x3c));
      iVar9 = 0x7fffffff - uStack_50._4_4_;
      uVar4 = iVar2 / 1000;
      iVar2 = (int)uVar4 >> 0x1f;
      if ((int)((iVar9 - iVar2) - (uint)(~(uint)uStack_50 < uVar4)) < 0 ==
          (SBORROW4(iVar9,iVar2) != SBORROW4(iVar9 - iVar2,(uint)(~(uint)uStack_50 < uVar4)))) {
        iVar2 = iVar2 + uStack_50._4_4_ + (uint)CARRY4((uint)uStack_50,uVar4);
        uVar3 = *(uint *)(pcVar5 + 0x254);
        iVar9 = (int)uVar3 >> 0x1f;
        bVar10 = uVar3 < (uint)uStack_50 + uVar4;
        if ((int)((iVar9 - iVar2) - (uint)bVar10) < 0 ==
            (SBORROW4(iVar9,iVar2) != SBORROW4(iVar9 - iVar2,(uint)bVar10))) goto LAB_0c2d2358;
      }
      FUN_0c2d1c04(*(undefined4 *)(pcVar5 + 0x2c0),0x2cbf1ca4);
      goto LAB_0c2d1fa4;
    }
    if ((*(int *)(param_1 + 0x10) != 1) || (*(int *)(param_2 + 0x58) == 0)) {
      if ((*(char *)(param_2 + 0x9f) == '\0') || (*(int *)(param_2 + 0xa0) == 0)) goto LAB_0c2d205a;
      iVar7 = FUN_0ca47014();
      goto LAB_0c2d20f2;
    }
    FUN_0ca47a88(10,*(undefined4 *)(param_2 + 0x7c));
    if (*(char *)(param_2 + 0x9f) != '\0') goto LAB_0c2d1fb6;
  }
LAB_0c2d205a:
  if (((*pcVar5 != '\0') && (*(char *)(param_2 + 0x9e) != '\0')) && (*(int *)(param_2 + 0x98) != 0))
  {
    uStack_50 = 0xffffffffffffffff;
    FUN_0c29ec84(iVar6,0x60000e,&uStack_50);
    FUN_0c2cc574((uint)uStack_50,uStack_50._4_4_,*(undefined4 *)(param_2 + 0x98),param_1);
  }
  param_3 = 0;
LAB_0c2d1fd2:
  if (*(int *)(pcVar5 + 0x1c0) != 0) {
    FUN_0c2d9488(pcVar5,param_2,param_3);
  }
  if ((*(char *)(param_2 + 0xbf) != '\0') && (*(int *)(param_2 + 0xc0) != 0)) {
    FUN_0ca47014();
  }
  if (*(char *)(param_2 + 0xbc) != '\0') {
    FUN_0ca57f88(*(undefined4 *)(param_2 + 0xb8));
    *(undefined4 *)(param_2 + 0xb8) = 0;
  }
  if ((*(char *)(param_2 + 0xdf) != '\0') && (*(int *)(param_2 + 0xe0) != 0)) {
    FUN_0ca47014();
  }
  if (*(char *)(param_2 + 0xdc) != '\0') {
    FUN_0ca57f88(*(undefined4 *)(param_2 + 0xd8));
    *(undefined4 *)(param_2 + 0xd8) = 0;
  }
  FUN_0c29ec04(*(undefined4 *)(param_2 + 0x10));
  if (*(char *)(param_2 + 0x9c) != '\0') {
    FUN_0ca57f88(*(undefined4 *)(param_2 + 0x98));
  }
  FUN_0ca57f88(*(undefined4 *)(param_2 + 0x40));
  FUN_0ca57f88(*(undefined4 *)(param_2 + 0x48));
  FUN_0ca57f88(*(undefined4 *)(param_2 + 0x15c));
  if (param_1[0x20] == '\0') {
    return param_3;
  }
  FUN_0ca57f88(*(undefined4 *)(param_2 + 0x160));
  return param_3;
}


