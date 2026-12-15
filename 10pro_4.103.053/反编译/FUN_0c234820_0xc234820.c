// FUN_0c234820 @ 0xc234820  (thumb)

int * FUN_0c234820(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                  longlong *param_6,int param_7)

{
  longlong lVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  ushort uVar10;
  uint uVar11;
  bool bVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  longlong lVar15;
  ulonglong uVar16;
  int *piStack_50;
  undefined4 uStack_4c;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  if (param_4 - 2U < 2) {
    uVar13 = FUN_0c22687c(param_1,0x2cbe2424);
  }
  else {
    uVar13 = FUN_0c21a550();
  }
  iVar8 = (int)(uVar13 >> 0x20);
  piVar3 = (int *)uVar13;
  if (iVar8 == 6) {
    return (int *)0x0;
  }
  uVar6 = *(uint *)((int)param_6 + 4);
  lVar15 = *param_6;
  lVar1 = *param_6;
  if (uVar6 < 0xfffffff5) {
    uVar4 = uVar6 + 0xb;
    lVar1 = *param_6;
    if (uVar4 < 0x12) {
      if (3 < (int)uVar6) {
        if (uVar6 != 6) goto LAB_0c2349cc;
        goto LAB_0c234954;
      }
      goto LAB_0c234858;
    }
LAB_0c23497c:
    uVar5 = (undefined4)lVar1;
    iVar9 = (int)((ulonglong)lVar1 >> 0x20) + 0x7ff8000c;
    iVar2 = FUN_0ca9d940(uVar5,iVar9,uVar5,iVar9);
    if (iVar2 != 0) {
      return piVar3;
    }
    iVar2 = FUN_0ca9d8f0(uVar5,iVar9,0,0xc1e00000);
    if (iVar2 != 0) {
      return piVar3;
    }
    uVar14 = FUN_0ca9d92c(uVar5,iVar9,0xffc00000,0x41dfffff);
    if ((int)uVar14 == 0) {
      uVar14 = FUN_0ca9d96c(uVar5,iVar9);
    }
    else {
      uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x7fffffff);
    }
  }
  else {
    uVar4 = **(uint **)param_6 + 1;
    **(uint **)param_6 = uVar4;
    lVar15 = lVar1;
LAB_0c234858:
    while (uVar14 = CONCAT44(uVar4,(int)lVar15), lVar15 < 0) {
LAB_0c2349cc:
      do {
        lVar15 = FUN_0c2217d4(param_1);
        iVar2 = (int)((ulonglong)lVar15 >> 0x20);
        uVar4 = iVar2 + 0xb;
        if (iVar2 == 6) goto LAB_0c234954;
        lVar1 = lVar15;
        if (0x11 < uVar4) goto LAB_0c23497c;
      } while (0x3ffffffff < lVar15);
    }
  }
  iVar2 = (int)uVar14;
  uVar6 = piVar3[1] & 0x7fffffff;
  if (iVar2 <= (int)uVar6) {
    return piVar3;
  }
  if (param_5 < 2) {
    uVar4 = 3;
LAB_0c23487e:
    uVar16 = (ulonglong)uVar4 << 0x20;
    uVar10 = 0x20;
    piStack_50 = (int *)0x0;
  }
  else {
    uVar4 = *(uint *)((int)param_6 + 0xc);
    if (uVar4 == 3) goto LAB_0c23487e;
    uVar16 = FUN_0c21a550(param_1,(int)((ulonglong)uVar14 >> 0x20),(int)param_6[1],uVar4,0);
    uVar4 = (uint)(uVar16 >> 0x20);
    piStack_50 = (int *)uVar16;
    if (uVar4 == 6) goto LAB_0c234954;
    if ((piStack_50[1] & 0x7fffffffU) == 0) {
      if (uVar16 < 0xfffffff500000000) {
        return piVar3;
      }
      iVar8 = *piStack_50;
      *piStack_50 = iVar8 + -1;
      if (iVar8 + -1 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,piStack_50,uVar4);
        return piVar3;
      }
      return piVar3;
    }
    if ((piStack_50[1] & 0x7fffffffU) == 1) {
      if (*(char *)((int)piStack_50 + 7) < '\0') {
        uVar16 = (ulonglong)uVar4 << 0x20;
        uVar10 = *(ushort *)(piStack_50 + 4);
      }
      else {
        uVar16 = (ulonglong)uVar4 << 0x20;
        uVar10 = (ushort)*(byte *)(piStack_50 + 4);
      }
    }
    else {
      uVar10 = 0x20;
    }
  }
  uStack_4c = (undefined4)(uVar16 >> 0x20);
  iVar9 = (int)uVar16;
  if (0x3fffffff < iVar2) {
    FUN_0c22c384(param_1,0x2cbe1ccc);
    goto LAB_0c234954;
  }
  iStack_30 = 0;
  uStack_2c = 0;
  iStack_38 = 0;
  iStack_40 = param_1;
  iStack_34 = iVar2;
  iStack_3c = FUN_0c230b48(param_1,iVar2);
  if (iStack_3c != 0) {
    uVar4 = iVar2 - uVar6;
    if (param_7 == 0) {
      uVar7 = uVar4;
      if (iVar9 != 0) {
LAB_0c2348ce:
        uVar7 = *(uint *)(iVar9 + 4);
LAB_0c2348d6:
        do {
          uVar11 = uVar7 & 0x7fffffff;
          if ((int)uVar4 <= (int)(uVar7 & 0x7fffffff)) {
            uVar11 = uVar4;
          }
        } while (uVar11 == 0);
        if (*(char *)(iVar9 + 7) < '\0') goto LAB_0c234920;
        do {
          iVar2 = FUN_0c22e870(&iStack_40,iVar9 + 0x10,uVar11);
          uVar4 = uVar4 - uVar11;
          while( true ) {
            if (iVar2 != 0) goto LAB_0c234934;
            if ((int)uVar4 < 1) goto LAB_0c234a30;
            uVar7 = *(uint *)(iVar9 + 4);
            uVar11 = uVar7 & 0x7fffffff;
            if ((int)uVar4 <= (int)(uVar7 & 0x7fffffff)) {
              uVar11 = uVar4;
            }
            if (uVar11 == 0) goto LAB_0c2348d6;
            if (-1 < *(char *)(iVar9 + 7)) break;
LAB_0c234920:
            iVar2 = FUN_0c22e7bc(&iStack_40,iVar9,0,uVar11);
            uVar4 = uVar4 - uVar11;
          }
        } while( true );
      }
    }
    else {
      iVar2 = FUN_0c22ea78(&iStack_40,piVar3,0,uVar6);
      if (iVar2 != 0) goto LAB_0c234934;
      if (iVar9 != 0) goto LAB_0c2348ce;
      uVar7 = iStack_38 + uVar4;
      iVar2 = iStack_34;
    }
    if ((int)uVar7 <= iVar2) goto LAB_0c234ad0;
    iVar2 = FUN_0c22e6d4(&iStack_40,uVar7,uVar10);
    while (iVar2 == 0) {
LAB_0c234ad0:
      while( true ) {
        bVar12 = uVar4 == 0;
        uVar4 = uVar4 - 1;
        if (bVar12) goto LAB_0c234a30;
        if (iStack_34 <= iStack_38) break;
        if (iStack_30 == 0) {
          if (0xff < uVar10) break;
          *(char *)(iStack_3c + iStack_38 + 0x10) = (char)uVar10;
          iStack_38 = iStack_38 + 1;
        }
        else {
          *(ushort *)(iStack_3c + (iStack_38 + 8) * 2) = uVar10;
          iStack_38 = iStack_38 + 1;
        }
      }
      iVar2 = FUN_0c22ea20(&iStack_40,uVar10);
    }
    goto LAB_0c234934;
  }
LAB_0c234940:
  if ((0xfffffff4ffffffff < uVar16) &&
     (iVar2 = *piStack_50, *piStack_50 = iVar2 + -1, iVar2 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,piStack_50,uStack_4c);
  }
LAB_0c234954:
  if ((0xfffffff4ffffffff < uVar13) && (iVar2 = *piVar3, *piVar3 = iVar2 + -1, iVar2 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,piVar3,iVar8);
  }
  return (int *)0x0;
LAB_0c234a30:
  if ((param_7 != 0) || (iVar2 = FUN_0c22ea78(&iStack_40,piVar3,0,uVar6), iVar2 == 0)) {
    if ((0xfffffff4ffffffff < uVar16) &&
       (iVar2 = *piStack_50, *piStack_50 = iVar2 + -1, iVar2 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,piStack_50,uStack_4c);
    }
    if ((0xfffffff4ffffffff < uVar13) && (iVar2 = *piVar3, *piVar3 = iVar2 + -1, iVar2 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,piVar3,iVar8);
    }
    piVar3 = (int *)FUN_0c212220(&iStack_40);
    return piVar3;
  }
LAB_0c234934:
  (**(code **)(*(int *)(iStack_40 + 0x10) + 4))(*(int *)(iStack_40 + 0x10) + 0x10,iStack_3c);
  goto LAB_0c234940;
}


