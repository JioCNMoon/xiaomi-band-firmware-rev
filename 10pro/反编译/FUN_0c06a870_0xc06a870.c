// FUN_0c06a870 @ 0xc06a870  (thumb)

int FUN_0c06a870(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,int param_5,
                int param_6)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  
  *(undefined4 *)(param_1 + 0x17b8) = param_2[0xc];
  *(undefined4 *)(param_1 + 0x1240) = param_2[0xd];
  iVar3 = param_2[2];
  *(int *)(param_1 + 0x11c8) = iVar3;
  *(undefined4 *)(param_1 + 0x11d0) = param_2[3];
  *(undefined4 *)(param_1 + 0x11d4) = param_2[4];
  *(undefined4 *)(param_1 + 0x11d8) = param_2[5];
  *(undefined4 *)(param_1 + 0x17c4) = param_2[10];
  *(undefined4 *)(param_1 + 0x1674) = *param_2;
  uVar7 = param_2[1];
  *(undefined4 *)(param_1 + 0x167c) = param_4;
  *(undefined4 *)(param_1 + 0x1678) = uVar7;
  *(undefined4 *)(param_1 + 0x11b4) = param_3;
  if ((*(int *)(param_1 + 0x1238) != 0) && (*(int *)(param_1 + 0x1244) == 0)) {
    if (iVar3 == *(int *)(param_1 + 0x11cc)) {
      return 0;
    }
    iVar3 = *(int *)(param_1 + 0x11dc);
    if (iVar3 < 1) {
      return 0;
    }
    iVar4 = *(int *)(param_1 + 0x11dc);
    iVar6 = *(int *)(param_1 + 0x11c8);
    if ((iVar4 == iVar3) && (*(int *)(param_1 + 0x11cc) == iVar6)) {
      *(int *)(param_1 + 0x11cc) = iVar6;
      return 0;
    }
    if (iVar4 != 0) {
      iVar10 = *(int *)(param_1 + 0x11e0) * 10 + 5;
      param_6 = param_6 + (300U - param_6 & 299);
      iVar6 = FUN_0c0686c4(param_6,(short)iVar4 * 1000,iVar6,0);
      iVar5 = iVar10 * (*(int *)(param_1 + 0x11c8) / 1000);
      uVar8 = param_6 + 300;
      iVar2 = (uVar8 & 1) + uVar8;
      iVar9 = uVar8 + (uVar8 & 1) + iVar5 * 2;
      iVar4 = FUN_0c06892c(param_6,iVar2,param_1 + 0x1c0c,iVar10 * iVar4,iVar9);
      iVar3 = FUN_0c0686c4(param_1 + 0x168c,*(undefined4 *)(param_1 + 0x11c8),(short)iVar3 * 1000,1)
      ;
      iVar5 = FUN_0c06892c(param_1 + 0x168c,param_1 + 0x1c0c,iVar2,iVar5,iVar9);
      *(undefined4 *)(param_1 + 0x11cc) = *(undefined4 *)(param_1 + 0x11c8);
      return iVar5 + iVar6 + iVar4 + iVar3;
    }
    iVar3 = FUN_0c0686c4(param_1 + 0x168c,iVar6,iVar3 * 1000,1);
    *(undefined4 *)(param_1 + 0x11cc) = *(undefined4 *)(param_1 + 0x11c8);
    return iVar3;
  }
  iVar3 = FUN_0c068a34(param_1,param_2);
  if (param_5 == 0) {
    param_5 = iVar3;
  }
  iVar3 = FUN_0c06a764(param_1,param_5,param_6);
  iVar4 = param_2[6];
  sVar1 = (short)param_5;
  if (iVar4 == *(int *)(param_1 + 0x1200)) {
    iVar6 = *(int *)(param_1 + 0x11dc);
  }
  else {
    if (iVar4 == 10) {
      *(undefined4 *)(param_1 + 0x166c) = 1;
      uVar7 = 2;
LAB_0c06ab6a:
      *(undefined4 *)(param_1 + 0x11e0) = uVar7;
      iVar6 = *(int *)(param_1 + 0x11dc);
      *(int *)(param_1 + 0x11c0) = sVar1 * 0xe;
      *(int *)(param_1 + 0x11e4) = (int)(short)iVar4 * (int)sVar1;
      if (iVar6 == 8) {
        uVar7 = 0x3c07f454;
      }
      else {
        uVar7 = 0x3c07f458;
      }
      *(undefined4 *)(param_1 + 0x124c) = uVar7;
    }
    else {
      if ((((iVar4 != 0x14) && (iVar4 != 0x28)) && (iVar4 != 0x3c)) &&
         (iVar3 = iVar3 + -0x67, iVar4 < 0xb)) {
        uVar7 = 1;
        *(undefined4 *)(param_1 + 0x166c) = 1;
        goto LAB_0c06ab6a;
      }
      *(undefined4 *)(param_1 + 0x11e0) = 4;
      *(int *)(param_1 + 0x166c) = iVar4 / 0x14;
      iVar6 = *(int *)(param_1 + 0x11dc);
      *(int *)(param_1 + 0x11e4) = sVar1 * 0x14;
      *(int *)(param_1 + 0x11c0) = sVar1 * 0x18;
      if (iVar6 == 8) {
        uVar7 = 0x3c07f464;
      }
      else {
        uVar7 = 0x3c07f470;
      }
      *(undefined4 *)(param_1 + 0x124c) = uVar7;
    }
    *(int *)(param_1 + 0x1200) = iVar4;
    *(undefined4 *)(param_1 + 0x11fc) = 0;
  }
  if (param_5 == iVar6) {
    iVar4 = *(int *)(param_1 + 0x121c);
    iVar5 = iVar6 * 5;
    param_5 = iVar6;
    goto LAB_0c06aa08;
  }
  *(undefined4 *)(param_1 + 0x1bfc) = 0;
  *(undefined4 *)(param_1 + 0x1c00) = 0;
  *(undefined4 *)(param_1 + 0x1c04) = 0;
  *(undefined4 *)(param_1 + 0x1c08) = 0;
  func_0x0c0c7e28(param_1 + 0x90,0,0x1100);
  func_0x0c0c7e28(param_1 + 0x1190,0,0x20);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x1668) = 0;
  *(undefined4 *)(param_1 + 0x1670) = 0;
  *(undefined4 *)(param_1 + 0x11fc) = 0;
  *(undefined1 *)(param_1 + 0x11b9) = 0;
  *(undefined4 *)(param_1 + 0x11bc) = 100;
  iVar4 = 10;
  *(undefined4 *)(param_1 + 0x1178) = 100;
  *(int *)(param_1 + 0x11dc) = param_5;
  *(undefined4 *)(param_1 + 0x1234) = 1;
  *(undefined4 *)(param_1 + 0x1188) = 0x10000;
  *(undefined1 *)(param_1 + 0x1bfc) = 10;
  if (param_5 == 8) {
    iVar5 = 0x28;
    *(undefined4 *)(param_1 + 0x121c) = 10;
    *(int *)(param_1 + 0x11e4) = (short)*(int *)(param_1 + 0x11e0) * 0x28;
    if (*(int *)(param_1 + 0x11e0) == 4) {
      *(undefined4 *)(param_1 + 0x124c) = 0x3c07f464;
      *(undefined4 *)(param_1 + 0x11e8) = 0x28;
      *(undefined4 *)(param_1 + 0x1250) = 0x3c08043c;
      *(int *)(param_1 + 0x11c4) = sVar1 * 0x12;
      *(int *)(param_1 + 0x11ec) = sVar1 * 0x14;
      *(int *)(param_1 + 0x11f0) = sVar1 * 2;
      goto LAB_0c06abf0;
    }
    *(undefined4 *)(param_1 + 0x124c) = 0x3c07f454;
    *(undefined4 *)(param_1 + 0x11e8) = 0x28;
    *(undefined4 *)(param_1 + 0x1250) = 0x3c08043c;
    *(int *)(param_1 + 0x11c4) = sVar1 * 0x12;
    *(int *)(param_1 + 0x11ec) = sVar1 * 0x14;
    *(int *)(param_1 + 0x11f0) = sVar1 * 2;
LAB_0c06ab2c:
    *(int *)(param_1 + 0x11c0) = sVar1 * 0xe;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x11e0);
    if (iVar6 == 4) {
      uVar7 = 0x3c07f470;
    }
    else {
      uVar7 = 0x3c07f458;
    }
    if (param_5 != 0xc) {
      iVar4 = 0x10;
    }
    else {
      iVar4 = 10;
    }
    *(undefined4 *)(param_1 + 0x124c) = uVar7;
    uVar7 = 0x3c07f3e8;
    if (param_5 == 0xc) {
      uVar7 = 0x3c08043c;
    }
    iVar5 = param_5 * 5;
    *(undefined4 *)(param_1 + 0x1250) = uVar7;
    *(int *)(param_1 + 0x11e8) = iVar5;
    *(int *)(param_1 + 0x121c) = iVar4;
    *(int *)(param_1 + 0x11ec) = sVar1 * 0x14;
    *(int *)(param_1 + 0x11f0) = sVar1 * 2;
    *(int *)(param_1 + 0x11c4) = sVar1 * 0x12;
    *(int *)(param_1 + 0x11e4) = (int)(short)iVar5 * (int)(short)iVar6;
    if (iVar6 != 4) goto LAB_0c06ab2c;
LAB_0c06abf0:
    *(int *)(param_1 + 0x11c0) = sVar1 * 0x18;
  }
  if (param_5 == 0x10) {
    iVar5 = 0x50;
    *(undefined4 *)(param_1 + 0x1248) = 0x3c07ec10;
  }
  else if (param_5 == 0xc) {
    iVar5 = 0x3c;
    *(undefined4 *)(param_1 + 0x1248) = 0x3c07ec08;
  }
  else {
    *(undefined4 *)(param_1 + 0x1248) = 0x3c07ebfc;
  }
LAB_0c06aa08:
  iVar6 = param_2[9];
  if (iVar6 < 1) {
    *(undefined4 *)(param_1 + 0x1220) = 0;
    *(undefined4 *)(param_1 + 0x1214) = 0;
    *(undefined4 *)(param_1 + 0x123c) = 0;
    *(undefined4 *)(param_1 + 0x1218) = 0xc;
    *(undefined4 *)(param_1 + 0x1210) = 1;
    *(undefined4 *)(param_1 + 0x1230) = 2;
    iVar2 = 6;
    iVar9 = param_5 * 3;
    *(int *)(param_1 + 0x11f4) = iVar9;
    *(undefined4 *)(param_1 + 0x1228) = 0xcccd;
  }
  else {
    iVar9 = iVar5;
    if (iVar6 == 1) {
      *(undefined4 *)(param_1 + 0x1214) = 0;
      *(undefined4 *)(param_1 + 0x123c) = 0;
      *(undefined4 *)(param_1 + 0x1218) = 0xe;
      *(undefined4 *)(param_1 + 0x1228) = 0xc28f;
      *(undefined4 *)(param_1 + 0x1230) = 3;
      iVar2 = 8;
      *(undefined4 *)(param_1 + 0x1220) = 1;
      *(int *)(param_1 + 0x11f4) = iVar5;
      *(undefined4 *)(param_1 + 0x1210) = 1;
    }
    else if (iVar6 == 2) {
      *(undefined4 *)(param_1 + 0x1220) = 0;
      *(undefined4 *)(param_1 + 0x1214) = 0;
      *(undefined4 *)(param_1 + 0x123c) = 0;
      *(undefined4 *)(param_1 + 0x1218) = 0xc;
      *(int *)(param_1 + 0x11f4) = param_5 * 3;
      iVar2 = 6;
      *(undefined4 *)(param_1 + 0x1210) = 2;
      *(undefined4 *)(param_1 + 0x1230) = 2;
      *(undefined4 *)(param_1 + 0x1228) = 0xcccd;
      iVar9 = param_5 * 3;
    }
    else {
      *(int *)(param_1 + 0x11f4) = iVar5;
      if (iVar6 == 3) {
        *(undefined4 *)(param_1 + 0x1214) = 0;
        *(undefined4 *)(param_1 + 0x123c) = 0;
        *(undefined4 *)(param_1 + 0x1228) = 0xc28f;
        *(undefined4 *)(param_1 + 0x1218) = 0xe;
        *(undefined4 *)(param_1 + 0x1210) = 2;
        *(undefined4 *)(param_1 + 0x1220) = 1;
        *(undefined4 *)(param_1 + 0x1230) = 4;
        iVar2 = 8;
      }
      else if (iVar6 < 6) {
        *(int *)(param_1 + 0x123c) = param_5 * 0x3d7;
        *(undefined4 *)(param_1 + 0x1220) = 1;
        *(undefined4 *)(param_1 + 0x1214) = 1;
        *(undefined4 *)(param_1 + 0x1218) = 0x10;
        *(undefined4 *)(param_1 + 0x1210) = 2;
        *(undefined4 *)(param_1 + 0x1228) = 0xbd71;
        *(undefined4 *)(param_1 + 0x1230) = 6;
        iVar2 = 10;
      }
      else if (iVar6 < 8) {
        *(int *)(param_1 + 0x123c) = param_5 * 0x3d7;
        *(undefined4 *)(param_1 + 0x1220) = 1;
        *(undefined4 *)(param_1 + 0x1214) = 1;
        *(undefined4 *)(param_1 + 0x1218) = 0x14;
        *(undefined4 *)(param_1 + 0x1210) = 3;
        *(undefined4 *)(param_1 + 0x1228) = 0xb852;
        *(undefined4 *)(param_1 + 0x1230) = 8;
        iVar2 = 0xc;
      }
      else {
        *(int *)(param_1 + 0x123c) = param_5 * 0x3d7;
        *(undefined4 *)(param_1 + 0x1220) = 2;
        *(undefined4 *)(param_1 + 0x1228) = 0xb333;
        iVar2 = 0x10;
        *(undefined4 *)(param_1 + 0x1218) = 0x18;
        *(undefined4 *)(param_1 + 0x1210) = 4;
        *(undefined4 *)(param_1 + 0x1214) = 1;
        *(undefined4 *)(param_1 + 0x1230) = 0x10;
      }
    }
  }
  if (iVar4 <= iVar2) {
    iVar2 = iVar4;
  }
  *(int *)(param_1 + 0x11f8) = iVar5 + iVar9 * 2;
  *(int *)(param_1 + 0x120c) = iVar6;
  *(int *)(param_1 + 0x1224) = iVar2;
  iVar5 = param_2[8];
  iVar4 = *(int *)(param_1 + 0x17c8);
  *(int *)(param_1 + 0x1204) = iVar5;
  iVar6 = param_2[0xb];
  *(int *)(param_1 + 0x17c8) = iVar6;
  if (iVar6 != 0) {
    if (iVar4 == 0) {
      *(undefined4 *)(param_1 + 0x17cc) = 7;
      *(undefined4 *)(param_1 + 0x1238) = 1;
      return iVar3;
    }
    iVar4 = 7 - (int)((ulonglong)((longlong)iVar5 * 0x6666) >> 0x10);
    if (iVar4 < 2) {
      iVar4 = 2;
    }
    *(int *)(param_1 + 0x17cc) = iVar4;
  }
  *(undefined4 *)(param_1 + 0x1238) = 1;
  return iVar3;
}


