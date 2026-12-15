// FUN_0ca85b94 @ 0xca85b94  (thumb)

int FUN_0ca85b94(uint param_1,uint param_2,uint param_3,undefined1 *param_4,uint *param_5,
                uint param_6,code *param_7,undefined4 param_8)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  char *pcVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  int iVar13;
  int iStack_b8;
  int iStack_b4;
  undefined1 auStack_ac [12];
  undefined1 auStack_a0 [12];
  undefined1 auStack_94 [12];
  undefined1 auStack_88 [12];
  undefined1 auStack_7c [12];
  undefined1 auStack_70 [12];
  undefined1 auStack_64 [12];
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [12];
  uint auStack_40 [2];
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  uint auStack_2c [2];
  
  auStack_2c[0] = param_1;
  uVar2 = FUN_0ca8a564();
  uVar3 = auStack_2c[0];
  *param_5 = uVar2;
  if (param_6 < uVar2) {
    return -0x4400;
  }
  if (*(int *)(auStack_2c[0] + 0xa4) != 0) {
    if (*(int *)(auStack_2c[0] + 0xa4) != 1) {
      return -0x4100;
    }
    if ((param_7 == (code *)0x0) ||
       (puVar12 = (undefined1 *)(auStack_2c[0] + 0xa8), auStack_2c[0] = param_2,
       iVar5 = FUN_0ca827bc(*puVar12), iVar5 == 0)) {
      return -0x4080;
    }
    uVar2 = param_3 + 2 + (short)iVar5 * 2;
    iStack_34 = (int)(short)iVar5 << 1;
    uStack_30 = *(uint *)(uVar3 + 4);
    if (uVar2 < param_3) {
      return -0x4080;
    }
    if (uStack_30 < uVar2) {
      return -0x4080;
    }
    func_0x0cbbb510(param_4,0,uStack_30);
    puVar12 = param_4 + 1;
    *param_4 = 0;
    iStack_38 = (*param_7)(param_8,puVar12,iVar5);
    if (iStack_38 != 0) {
      return iStack_38 + -0x4480;
    }
    puVar9 = puVar12 + iVar5;
    iVar6 = FUN_0ca82cf0(*(undefined1 *)(uVar3 + 0xa8));
    if (iVar6 == 0) {
      return -0x4080;
    }
    iVar6 = FUN_0ca83090(iVar6,iStack_38,iStack_38,puVar9);
    if (iVar6 != 0) {
      return iVar6;
    }
    iVar6 = ((uStack_30 - param_3) + -2 + iVar5) - iStack_34;
    puVar9[iVar6] = 1;
    if (param_3 != 0) {
      func_0x0cbbb388(puVar9 + iVar6 + 1,auStack_2c[0],param_3);
    }
    auStack_40[0] = (uint)*(byte *)(uVar3 + 0xa8);
    iVar10 = (uStack_30 - 1) - iVar5;
    iVar6 = FUN_0ca89cf0(param_4 + iVar5 + 1,iVar10,puVar12,iVar5);
    if (iVar6 != 0) {
      return iVar6;
    }
    auStack_40[0] = (uint)*(byte *)(uVar3 + 0xa8);
    iVar5 = FUN_0ca89cf0(puVar12,iVar5,param_4 + iVar5 + 1,iVar10);
    if (iVar5 != 0) {
      return iVar5;
    }
    goto FUN_0ca8a75c;
  }
  if ((0xfffffff4 < param_3) || (*(uint *)(auStack_2c[0] + 4) < param_3 + 0xb)) {
    return -0x4080;
  }
  iVar5 = (*(uint *)(auStack_2c[0] + 4) - param_3) + -3;
  *param_4 = 0;
  if (param_7 == (code *)0x0) {
    return -0x4080;
  }
  uStack_30 = param_2;
  iVar6 = FUN_0ca8a5ec();
  if (iVar6 == 0) {
    uVar7 = 1;
    iVar6 = 1;
  }
  else {
    iVar6 = FUN_0ca8a574(auStack_2c[0]);
    if (iVar6 != 0) {
      return -0x4080;
    }
    uVar7 = 2;
    iVar6 = 0;
  }
  pcVar8 = param_4 + 2;
  param_4[1] = uVar7;
  if (iVar5 == 0) {
    pcVar4 = param_4 + 3;
    *pcVar8 = '\0';
LAB_0ca8ae6c:
    func_0x0cbbb388(pcVar4,uStack_30,param_3);
    uVar3 = auStack_2c[0];
  }
  else {
    pcVar1 = pcVar8;
    iStack_34 = iVar6;
    do {
      pcVar4 = pcVar1;
      iVar6 = 100;
      while (iVar10 = (*param_7)(param_8,pcVar4,1), *pcVar4 == '\0') {
        iVar6 = iVar6 + -1;
        if ((iVar6 == 0) || (iVar10 != 0)) goto LAB_0ca8ae14;
      }
      if (iVar10 != 0) {
LAB_0ca8ae14:
        return iVar10 + -0x4480;
      }
      pcVar1 = pcVar4 + 1;
    } while (pcVar8 + iVar5 != pcVar4 + 1);
    pcVar8[iVar5] = '\0';
    uVar3 = auStack_2c[0];
    iVar6 = iStack_34;
    if (param_3 != 0) {
      pcVar4 = pcVar4 + 2;
      goto LAB_0ca8ae6c;
    }
  }
  auStack_2c[0] = uVar3;
  if (iVar6 == 0) {
FUN_0ca8a75c:
    iVar6 = uVar3 + 8;
    iVar10 = *(int *)(uVar3 + 4);
    iVar5 = FUN_0ca71b14(iVar6);
    if ((((iVar10 == iVar5) && (*(uint *)(uVar3 + 4) < 0x401)) &&
        (iVar5 = FUN_0ca71f14(iVar6,0), 0 < iVar5)) && (iVar5 = FUN_0ca719ec(iVar6,0), iVar5 != 0))
    {
      iVar5 = FUN_0ca71f14(uVar3 + 0x14,0);
      if (0 < iVar5) {
        FUN_0ca71764(auStack_2c);
        iVar5 = FUN_0ca71be0(auStack_2c,param_4,*(undefined4 *)(uVar3 + 4));
        if (iVar5 == 0) {
          iVar5 = FUN_0ca71e74(auStack_2c,iVar6);
          if (-1 < iVar5) {
            FUN_0ca7177c(auStack_2c);
            return -0x4284;
          }
          uVar11 = *(undefined4 *)(uVar3 + 4);
          iStack_38 = uVar3 + 0x68;
          iVar5 = FUN_0ca72fe8(auStack_2c,auStack_2c,uVar3 + 0x14,iVar6);
          if (iVar5 == 0) {
            iVar5 = FUN_0ca71cb0(auStack_2c,param_4,uVar11);
            FUN_0ca7177c(auStack_2c);
            if (iVar5 != 0) {
              return iVar5 + -0x4280;
            }
            return 0;
          }
        }
        FUN_0ca7177c(auStack_2c);
        return iVar5 + -0x4280;
      }
    }
    return -0x4080;
  }
  if ((param_7 == (code *)0x0) || (iVar5 = FUN_0ca8a134(uVar3,1), iVar5 != 0)) {
    return -0x4080;
  }
  FUN_0ca71764(auStack_ac);
  FUN_0ca71764(auStack_a0);
  FUN_0ca71764(auStack_94);
  FUN_0ca71764(auStack_88);
  FUN_0ca71764(auStack_64);
  FUN_0ca71764(auStack_58);
  FUN_0ca71764(auStack_7c);
  FUN_0ca71764(auStack_70);
  FUN_0ca71764(auStack_4c);
  FUN_0ca71764(auStack_40);
  iVar5 = FUN_0ca71be0(auStack_ac,param_4,*(undefined4 *)(uVar3 + 4));
  if (iVar5 != 0) goto LAB_0ca8a8b6;
  iVar6 = uVar3 + 8;
  iVar5 = FUN_0ca71e74(auStack_ac,iVar6);
  if (-1 < iVar5) {
    FUN_0ca7177c(auStack_a0);
    FUN_0ca7177c(auStack_94);
    FUN_0ca7177c(auStack_88);
    FUN_0ca7177c(auStack_64);
    FUN_0ca7177c(auStack_58);
    FUN_0ca7177c(auStack_ac);
    FUN_0ca7177c(auStack_7c);
    FUN_0ca7177c(auStack_70);
    FUN_0ca7177c(auStack_40);
    FUN_0ca7177c(auStack_4c);
    iVar5 = -4;
    goto LAB_0ca8a97c;
  }
  iVar5 = FUN_0ca718a4(auStack_4c,auStack_ac);
  if (iVar5 != 0) goto LAB_0ca8a8b6;
  FUN_0ca71764(&iStack_34);
  if (*(int *)(uVar3 + 0xa0) == 0) {
    iVar13 = 0xc;
    iVar10 = uVar3 + 0x8c;
    do {
      iVar13 = iVar13 + -1;
      if (iVar13 == 0) {
        iVar5 = -0x4480;
        break;
      }
      iVar5 = FUN_0ca73ebc(uVar3 + 0x98,*(int *)(uVar3 + 4) + -1,param_7,param_8);
      if (((iVar5 != 0) ||
          (iVar5 = FUN_0ca73ebc(&iStack_34,*(int *)(uVar3 + 4) + -1,param_7,param_8), iVar5 != 0))
         || ((iVar5 = FUN_0ca72794(iVar10,uVar3 + 0x98,&iStack_34), iVar5 != 0 ||
             (iVar5 = FUN_0ca72f54(iVar10,iVar10,iVar6), iVar5 != 0)))) break;
      iVar5 = FUN_0ca74014(iVar10,iVar10,iVar6);
      if (iVar5 == 0) {
        iVar5 = FUN_0ca72794(iVar10,iVar10,&iStack_34);
        if ((iVar5 == 0) && (iVar5 = FUN_0ca72f54(iVar10,iVar10,iVar6), iVar5 == 0)) {
          iVar5 = FUN_0ca72fe8(iVar10,iVar10,uVar3 + 0x14,iVar6,uVar3 + 0x68);
          goto joined_r0x0ca8acf8;
        }
        break;
      }
    } while (iVar5 == -0xe);
LAB_0ca8acfc:
    FUN_0ca7177c(&iStack_34);
LAB_0ca8a8b6:
    FUN_0ca7177c(auStack_a0);
    FUN_0ca7177c(auStack_94);
    FUN_0ca7177c(auStack_88);
    FUN_0ca7177c(auStack_64);
    FUN_0ca7177c(auStack_58);
    FUN_0ca7177c(auStack_ac);
    FUN_0ca7177c(auStack_7c);
    FUN_0ca7177c(auStack_70);
    FUN_0ca7177c(auStack_40);
    FUN_0ca7177c(auStack_4c);
  }
  else {
    iVar10 = uVar3 + 0x8c;
    iVar5 = FUN_0ca72794(iVar10,iVar10,iVar10);
    if ((iVar5 != 0) || (iVar5 = FUN_0ca72f54(iVar10,iVar10,iVar6), iVar5 != 0)) goto LAB_0ca8acfc;
    iVar10 = uVar3 + 0x98;
    iVar5 = FUN_0ca72794(iVar10,iVar10,iVar10);
    if (iVar5 != 0) goto LAB_0ca8acfc;
    iVar5 = FUN_0ca72f54(iVar10,iVar10,iVar6);
joined_r0x0ca8acf8:
    if (iVar5 != 0) goto LAB_0ca8acfc;
    iStack_b4 = uVar3 + 0x8c;
    iStack_b8 = uVar3 + 0x98;
    FUN_0ca7177c(&iStack_34);
    iVar5 = FUN_0ca72794(auStack_ac,auStack_ac,iStack_b4);
    if ((iVar5 != 0) || (iVar5 = FUN_0ca72f54(auStack_ac,auStack_ac,iVar6), iVar5 != 0))
    goto LAB_0ca8a8b6;
    iVar10 = uVar3 + 0x2c;
    iVar5 = FUN_0ca725e8(auStack_a0,iVar10,1);
    if (iVar5 != 0) goto LAB_0ca8a8b6;
    iVar13 = uVar3 + 0x38;
    iVar5 = FUN_0ca725e8(auStack_94,iVar13,1);
    if (((((((iVar5 != 0) || (iVar5 = FUN_0ca73ebc(auStack_88,0x1c,param_7,param_8), iVar5 != 0)) ||
           (iVar5 = FUN_0ca72794(auStack_64,auStack_a0,auStack_88), iVar5 != 0)) ||
          (((iVar5 = FUN_0ca7235c(auStack_64,auStack_64,uVar3 + 0x44), iVar5 != 0 ||
            (iVar5 = FUN_0ca73ebc(auStack_88,0x1c,param_7,param_8), iVar5 != 0)) ||
           ((iVar5 = FUN_0ca72794(auStack_58,auStack_94,auStack_88), iVar5 != 0 ||
            ((iVar5 = FUN_0ca7235c(auStack_58,auStack_58,uVar3 + 0x50), iVar5 != 0 ||
             (iVar5 = FUN_0ca72fe8(auStack_7c,auStack_ac,auStack_64,iVar10,uVar3 + 0x74), iVar5 != 0
             )))))))) ||
         (iVar5 = FUN_0ca72fe8(auStack_70,auStack_ac,auStack_58,iVar13,uVar3 + 0x80), iVar5 != 0))
        || (((iVar5 = FUN_0ca723cc(auStack_ac,auStack_7c,auStack_70), iVar5 != 0 ||
             (iVar5 = FUN_0ca72794(auStack_7c,auStack_ac,uVar3 + 0x5c), iVar5 != 0)) ||
            (iVar5 = FUN_0ca72f54(auStack_ac,auStack_7c,iVar10), iVar5 != 0)))) ||
       (((iVar5 = FUN_0ca72794(auStack_7c,auStack_ac,iVar13), iVar5 != 0 ||
         (iVar5 = FUN_0ca7235c(auStack_ac,auStack_70,auStack_7c), iVar5 != 0)) ||
        ((iVar5 = FUN_0ca72794(auStack_ac,auStack_ac,iStack_b8), iVar5 != 0 ||
         ((iVar5 = FUN_0ca72f54(auStack_ac,auStack_ac,iVar6), iVar5 != 0 ||
          (iVar5 = FUN_0ca72fe8(auStack_40,auStack_ac,uVar3 + 0x14,iVar6,uVar3 + 0x68), iVar5 != 0))
         )))))) goto LAB_0ca8a8b6;
    iVar5 = FUN_0ca71e74(auStack_40,auStack_4c);
    if (iVar5 != 0) {
      FUN_0ca7177c(auStack_a0);
      FUN_0ca7177c(auStack_94);
      FUN_0ca7177c(auStack_88);
      FUN_0ca7177c(auStack_64);
      FUN_0ca7177c(auStack_58);
      FUN_0ca7177c(auStack_ac);
      FUN_0ca7177c(auStack_7c);
      FUN_0ca7177c(auStack_70);
      FUN_0ca7177c(auStack_40);
      FUN_0ca7177c(auStack_4c);
      return -0x4380;
    }
    iVar5 = FUN_0ca71cb0(auStack_ac,param_4,*(undefined4 *)(uVar3 + 4));
    FUN_0ca7177c(auStack_a0);
    FUN_0ca7177c(auStack_94);
    FUN_0ca7177c(auStack_88);
    FUN_0ca7177c(auStack_64);
    FUN_0ca7177c(auStack_58);
    FUN_0ca7177c(auStack_ac);
    FUN_0ca7177c(auStack_7c);
    FUN_0ca7177c(auStack_70);
    FUN_0ca7177c(auStack_40);
    FUN_0ca7177c(auStack_4c);
    if (iVar5 == 0) {
      return 0;
    }
  }
  if (iVar5 + 0x7f < 0 != SCARRY4(iVar5,0x7f)) {
    return iVar5;
  }
LAB_0ca8a97c:
  return iVar5 + -0x4300;
}


