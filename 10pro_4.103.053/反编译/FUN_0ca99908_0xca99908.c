// FUN_0ca99908 @ 0xca99908  (thumb)

int FUN_0ca99908(int *param_1,undefined1 *param_2,undefined1 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iStack_54;
  int iStack_50;
  byte *pbStack_4c;
  int iStack_48;
  undefined1 auStack_44 [4];
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  byte *pbStack_30;
  uint uStack_2c;
  int iStack_28;
  byte *pbStack_24;
  
  *param_2 = 4;
  *param_3 = 4;
  *param_4 = 0x14;
  if (*param_1 != 0x30) {
    return -0x2362;
  }
  iStack_54 = param_1[2];
  iVar2 = param_1[1] + iStack_54;
  if (iStack_54 == iVar2) {
    return 0;
  }
  iVar1 = FUN_0ca705c0(&iStack_54,iVar2,&iStack_50,0xa0);
  if (iVar1 == 0) {
    iVar3 = iStack_54 + iStack_50;
    iVar1 = FUN_0ca70dd0(&iStack_54,iVar3,auStack_44);
    if ((iVar1 != 0) && (iVar1 + -0x2300 != 0)) {
      return iVar1 + -0x2300;
    }
    iVar1 = FUN_0ca84cfc(auStack_44,param_2);
    if (iVar1 != 0) goto LAB_0ca999ee;
    if (iStack_54 != iVar3) {
      return -0x2366;
    }
  }
  else {
    iVar3 = iStack_54;
    if (iVar1 != -0x62) goto LAB_0ca999ee;
  }
  if (iVar2 == iVar3) {
    return 0;
  }
  iVar1 = FUN_0ca705c0(&iStack_54,iVar2,&iStack_50,0xa1);
  if (iVar1 == 0) {
    iVar3 = iStack_54 + iStack_50;
    iVar1 = FUN_0ca70c10(&iStack_54,iVar3,auStack_44,&iStack_38);
    if ((iVar1 != 0) && (iVar1 + -0x2300 != 0)) {
      return iVar1 + -0x2300;
    }
    if ((iStack_40 != 9) || (iVar1 = FUN_0ca4ed90(0x2cd053d8,uStack_3c), iVar1 != 0)) {
      return -0x20ae;
    }
    if (iStack_38 != 0x30) {
      return -0x2362;
    }
    pbVar4 = pbStack_30 + iStack_34;
    pbStack_4c = pbStack_30;
    if (pbVar4 <= pbStack_30) {
      return -0x2360;
    }
    uStack_2c = (uint)*pbStack_30;
    iVar1 = FUN_0ca705c0(&pbStack_4c,pbVar4,&iStack_28,6);
    if (iVar1 == 0) {
      pbStack_24 = pbStack_4c;
      pbStack_4c = pbStack_4c + iStack_28;
      iVar1 = FUN_0ca84cfc(&uStack_2c,param_3);
      if (iVar1 != 0) goto LAB_0ca99a52;
      if (pbVar4 != pbStack_4c) {
        iVar1 = FUN_0ca705c0(&pbStack_4c,pbVar4,&iStack_48,5);
        if (iVar1 != 0) goto LAB_0ca99a52;
        iVar1 = 0;
        if (iStack_48 != 0) goto LAB_0ca999ee;
        if (pbVar4 != pbStack_4c) {
          return -0x2366;
        }
      }
    }
    else {
LAB_0ca99a52:
      if (iVar1 + -0x2300 != 0) {
        return iVar1 + -0x2300;
      }
    }
    if (iStack_54 != iVar3) {
      return -0x2366;
    }
  }
  else {
    iVar3 = iStack_54;
    if (iVar1 != -0x62) goto LAB_0ca999ee;
  }
  if (iVar2 != iVar3) {
    iVar1 = FUN_0ca705c0(&iStack_54,iVar2,&iStack_50,0xa2);
    if (iVar1 == 0) {
      iVar3 = iStack_54 + iStack_50;
      iVar1 = FUN_0ca70760(&iStack_54,iVar3,param_4);
      if (iVar1 != 0) goto LAB_0ca999ee;
      if (iStack_54 != iVar3) {
        return -0x2366;
      }
    }
    else {
      iVar3 = iStack_54;
      if (iVar1 != -0x62) goto LAB_0ca999ee;
    }
    if (iVar2 == iVar3) {
      return 0;
    }
    iVar1 = FUN_0ca705c0(&iStack_54,iVar2,&iStack_50,0xa3);
    if (iVar1 == 0) {
      iVar3 = iStack_54 + iStack_50;
      iVar1 = FUN_0ca70760(&iStack_54,iVar3,&uStack_2c);
      if (iVar1 != 0) goto LAB_0ca999ee;
      if (iStack_54 != iVar3) {
        return -0x2366;
      }
      if (uStack_2c != 1) {
        return -0x2300;
      }
    }
    else if (iVar1 != -0x62) {
LAB_0ca999ee:
      return iVar1 + -0x2300;
    }
    if (iVar2 != iStack_54) {
      return -0x2366;
    }
  }
  return 0;
}


