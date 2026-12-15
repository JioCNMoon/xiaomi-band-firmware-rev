// FUN_0c1cf4d0 @ 0xc1cf4d0  (thumb)

int FUN_0c1cf4d0(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 auStack_50 [4];
  undefined4 uStack_4c;
  ulonglong auStack_48 [2];
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar5 = (uint)uRam2cd80eac;
  uVar1 = FUN_0c28759c(param_1,auStack_38,uVar5);
  if (uVar1 != uVar5) {
    FUN_0ca4ef40(3,0,0x2cbc6d80,0x2cd775a8);
    return -1;
  }
  uVar5 = uStack_2c;
  iVar3 = iStack_24;
  FUN_0ca4ef40(6,0,0x2cbc6d30,0x2cd775a8,uStack_30,uStack_28,uStack_2c,iStack_24,uStack_20,uStack_1c
              );
  uVar1 = uStack_2c;
  if (uStack_2c != 0) {
    uVar1 = 1;
  }
  if (bRam200ce90b == uVar1) {
    iVar6 = 0;
    uVar4 = uStack_30;
    uVar8 = uStack_28;
    uVar9 = uStack_20;
    uVar10 = uStack_1c;
  }
  else {
    auStack_48[0] = 0x80000000a;
    auStack_50[0] = uStack_2c == 0;
    auStack_48[1] = 0;
    uStack_4c = 0;
    iVar2 = FUN_0ca1d280(0x2cbc6c4c,0x447,0x1a4,auStack_48);
    if (iVar2 == -1) {
      uVar4 = 0x2cd77698;
      FUN_0ca4ef40(3,0,0x2cbc6c5c,0x2cd77698,0x2cd77698,uStack_28,uVar5,iVar3,uStack_20,uStack_1c);
      iVar6 = -1;
      uVar8 = uStack_28;
      uVar9 = uStack_20;
      uVar10 = uStack_1c;
LAB_0c1cf68a:
      FUN_0ca4ef40(3,0,0x2cbc6da4,0x2cd775a8,uVar4,uVar8,uVar5,iVar3,uVar9,uVar10);
    }
    else {
      iVar6 = FUN_0ca655f0(iVar2,auStack_50,8,1);
      FUN_0ca1d30c(iVar2);
      uVar4 = uStack_30;
      uVar8 = uStack_28;
      uVar9 = uStack_20;
      uVar10 = uStack_1c;
      if (iVar6 < 0) goto LAB_0c1cf68a;
    }
    bRam200ce90b = (byte)uVar1;
  }
  if (iRam200ce97c == iStack_24) {
    return iVar6;
  }
  iRam200ce97c = iStack_24;
  iVar2 = FUN_0c1cf2c8();
  if (iRam200ce900 == 0) {
    return iVar2;
  }
  iVar7 = 0;
  auStack_48[0] = auStack_48[0] & 0xffffffff00000000;
  iVar6 = FUN_0c1d1988(0x200ce648,0,auStack_48);
  iVar2 = iRam200ce8fc;
  if (iVar6 < 0) {
    FUN_0ca4ef40(3,0,0x2cbc6dcc,0x2cd7758c,uVar4,uVar8,uVar5,iVar3,uVar9,uVar10);
    return -1;
  }
  if ((int)auStack_48[0] != 4) {
    return iVar6;
  }
  iRam200ce8fc = 0xffffffea;
  if ((iRam200ce97c < iRam200ce8b8) || (iRam200ce8b8 == 0 && iRam200ce8bc == 0)) {
    FUN_0ca4ef40(3,0,0x2cbc6df4,0x2cd7758c,uVar4,uVar8,uVar5,iVar3,uVar9,uVar10);
    return -1;
  }
  if (iRam200ce8b8 < iRam200ce8bc) {
    if (iRam200ce97c <= iRam200ce8bc) goto LAB_0c1cf6c0;
LAB_0c1cf5e8:
    if (iRam200ce8c4 == 0 && iRam200ce8c8 == 0) {
      iVar7 = 1;
LAB_0c1cf64a:
      iVar7 = iVar7 + -1;
      uVar4 = *(undefined4 *)(iVar7 * 0xc + 0x200ce8c0);
      iVar3 = iVar7 * 0xc;
      goto LAB_0c1cf65e;
    }
    if (iRam200ce8c4 < iRam200ce8c8) {
      if ((iRam200ce8c4 <= iRam200ce97c) && (iRam200ce97c <= iRam200ce8c8)) goto LAB_0c1cf6fe;
LAB_0c1cf600:
      if (iRam200ce8d0 == 0 && iRam200ce8d4 == 0) {
        iVar7 = 2;
        goto LAB_0c1cf64a;
      }
      if (iRam200ce8d4 <= iRam200ce8d0) {
        if ((iRam200ce97c <= iRam200ce8d0) && (iRam200ce8d4 <= iRam200ce97c)) goto LAB_0c1cf70e;
LAB_0c1cf618:
        if (iRam200ce8e0 == 0 && iRam200ce8dc == 0) {
          iVar7 = 3;
          goto LAB_0c1cf64a;
        }
        if (iRam200ce8dc < iRam200ce8e0) {
          if ((iRam200ce8dc <= iRam200ce97c) && (iRam200ce97c <= iRam200ce8e0)) {
LAB_0c1cf71e:
            iVar7 = 3;
            iVar3 = 0x24;
            iVar6 = 0x200ce8dc;
            goto LAB_0c1cf6c4;
          }
        }
        else if ((iRam200ce97c <= iRam200ce8dc) && (iRam200ce8e0 <= iRam200ce97c))
        goto LAB_0c1cf71e;
        if (iRam200ce8e8 == 0 && iRam200ce8ec == 0) {
          iVar7 = 4;
          goto LAB_0c1cf64a;
        }
        if (iRam200ce8e8 < iRam200ce8ec) {
          if ((iRam200ce8e8 <= iRam200ce97c) && (iRam200ce97c <= iRam200ce8ec)) {
LAB_0c1cf72e:
            iVar7 = 4;
            iVar3 = 0x30;
            iVar6 = 0x200ce8e8;
            goto LAB_0c1cf6c4;
          }
        }
        else if ((iRam200ce97c <= iRam200ce8e8) && (iRam200ce8ec <= iRam200ce97c))
        goto LAB_0c1cf72e;
        iVar7 = 5;
        goto LAB_0c1cf64a;
      }
      if ((iRam200ce97c < iRam200ce8d0) || (iRam200ce8d4 < iRam200ce97c)) goto LAB_0c1cf618;
LAB_0c1cf70e:
      iVar7 = 2;
      iVar3 = 0x18;
      iVar6 = 0x200ce8d0;
    }
    else {
      if ((iRam200ce8c4 < iRam200ce97c) || (iRam200ce97c < iRam200ce8c8)) goto LAB_0c1cf600;
LAB_0c1cf6fe:
      iVar7 = 1;
      iVar3 = 0xc;
      iVar6 = 0x200ce8c4;
    }
  }
  else {
    if (iRam200ce97c != iRam200ce8b8) goto LAB_0c1cf5e8;
LAB_0c1cf6c0:
    iVar3 = 0;
    iVar6 = 0x200ce8b8;
  }
LAB_0c1cf6c4:
  uVar4 = *(undefined4 *)(iVar6 + 8);
LAB_0c1cf65e:
  if (iVar2 != -0x16) {
    if (iVar7 == iVar2 + 1) {
      if (iRam200ce97c < *(int *)(iVar3 + 0x200ce8b8) + iRam200ce8f4) {
        iRam200ce8fc = iVar2;
        return 0;
      }
    }
    else if (iVar7 == iVar2 + -1) {
      if (*(int *)(iVar3 + 0x200ce8bc) - iRam200ce8f8 < iRam200ce97c) {
        iRam200ce8fc = iVar2;
        return 0;
      }
    }
    else if (iVar7 == iVar2) {
      iRam200ce8fc = iVar7;
      return 0;
    }
  }
  iRam200ce8fc = iVar7;
  iVar3 = FUN_0c1d18b0(0x200ce648,0,uVar4);
  if (iVar3 < 0) {
    FUN_0ca4ef40(3,0,0x2cbc6e24,0x2cd7758c);
    return -1;
  }
  return iVar3;
}


