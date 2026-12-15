// FUN_0c946ea4 @ 0xc946ea4  (thumb)

void FUN_0c946ea4(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  short sVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  ushort uStack_2e;
  undefined4 uStack_2c;
  
  if (*(char *)(param_1 + 0x128) == param_3) {
    return;
  }
  iVar8 = param_1 + -0xa0;
  if (param_3 != 0) {
    if (2 < (param_3 - 1U & 0xff)) goto LAB_0c946f4e;
    if (*(char *)(param_1 + 0x128) < 1) {
      if ((*(char *)(param_1 + 0x129) == '\0') && (*(char *)(param_1 + -0x1b) != '\0')) {
        *(undefined1 *)(param_1 + -0x1b) = 0;
        FUN_0ca6c3d8(1,param_1 + -0x18);
      }
    }
    else if (*(char *)(param_1 + 0x129) == '\0') goto LAB_0c946f4e;
    iVar9 = *(int *)(param_1 + -0x4c);
    (**(code **)(iVar9 + 0x10))(iVar9,0);
    piVar7 = (int *)(param_1 + -0x5c);
    while (iVar1 = FUN_0ca42b98(piVar7), iVar1 != 0) {
      if (iVar1 != -0x7d) {
        FUN_0ca3dfe4(0x2cce3904,0xc22,0);
        return;
      }
    }
    if (*(char *)(param_1 + -0x85) == '\0') {
      uVar2 = 0x1104;
      uVar4 = 0x2cce49a0;
      *(undefined1 *)(param_1 + 0x12a) = *(undefined1 *)(param_1 + 0x129);
LAB_0c946f0e:
      iVar9 = FUN_0ca4ef40(uVar2,0,uVar4,0x2ce0c7b8);
      iVar1 = *piVar7;
      iVar5 = *(int *)(param_1 + -0x58);
    }
    else {
      iVar1 = 3;
      do {
        iVar5 = FUN_0c944824(iVar8,3);
        if (iVar5 == 0) goto LAB_0c94718a;
        FUN_0ca545cc(10000);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      if (iVar5 < 0) {
        uVar2 = 0x1103;
        uVar4 = 0x2cce49cc;
        goto LAB_0c946f0e;
      }
LAB_0c94718a:
      sVar6 = *(short *)(param_1 + -0x96);
      if (*(char *)(param_1 + 0x129) == '\0') {
        iVar1 = 3;
        if (sVar6 == -0x19de) {
          do {
            iVar5 = FUN_0c944824(iVar8,5);
            if (iVar5 == 0) break;
            FUN_0ca545cc(10000);
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
        else {
          do {
            iVar5 = FUN_0c944824(iVar8,4);
            if (iVar5 == 0) break;
            FUN_0ca545cc(10000);
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
        (**(code **)(iVar9 + 0x1c))(iVar9,0);
        (**(code **)(iVar9 + 0x24))(iVar9,0);
        iVar9 = FUN_0ca4ef40(0x1104,0,0x2cce4a30,0x2ce0c7b8);
      }
      else {
        if (sVar6 == -0x19dd) {
          if (*(short *)(param_1 + 300) != 0) {
            uStack_2c = CONCAT22(*(short *)(param_1 + 300),0xaf);
            iVar1 = 3;
            FUN_0c9448b4(iVar8,&uStack_2c);
            do {
              iVar5 = FUN_0c944824(iVar8,3);
              if (iVar5 == 0) break;
              FUN_0ca545cc(10000);
              iVar1 = iVar1 + -1;
            } while (iVar1 != 0);
            sVar6 = *(short *)(param_1 + -0x96);
            goto LAB_0c94719e;
          }
LAB_0c9471a8:
          iVar1 = 3;
          do {
            iVar5 = FUN_0c944824(iVar8,5);
            if (iVar5 == 0) break;
            FUN_0ca545cc(10000);
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
        else {
LAB_0c94719e:
          if (sVar6 != -0x19de) goto LAB_0c9471a8;
          iVar1 = 3;
          do {
            iVar5 = FUN_0c944824(iVar8,4);
            if (iVar5 == 0) break;
            FUN_0ca545cc(10000);
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
        (**(code **)(iVar9 + 0x10))(iVar9,1);
        iVar9 = FUN_0ca4ef40(0x1104,0,0x2cce4a0c,0x2ce0c7b8);
      }
      *(undefined1 *)(param_1 + 0x12a) = *(undefined1 *)(param_1 + 0x129);
      iVar1 = *piVar7;
      iVar5 = *(int *)(param_1 + -0x58);
    }
    if (-1 < iVar5 << 0x1d) {
      if (iVar1 < 0) {
LAB_0c947326:
        FUN_0ca67ffc(piVar7);
      }
      else if (iVar1 != 0x7fffffff) {
        ExclusiveAccess(piVar7);
        iVar8 = *piVar7;
        if (iVar8 == iVar1) {
          *piVar7 = iVar1 + 1;
          iVar9 = 0;
        }
        if (iVar8 != iVar1 || iVar9 != 0) goto LAB_0c947326;
      }
      FUN_0ca4ef40(0x1104,0,0x2cce4a64,0x2ce0c828);
LAB_0c946f4e:
      *(char *)(param_1 + 0x128) = (char)param_3;
      return;
    }
    goto LAB_0c9471ee;
  }
  iVar9 = *(int *)(param_1 + -0x4c);
  uStack_2e = 0;
  (**(code **)(iVar9 + 0x10))(iVar9,0);
  piVar7 = (int *)(param_1 + -0x5c);
  do {
    iVar1 = FUN_0ca42b98(piVar7);
    if (iVar1 == 0) {
      if (*(char *)(param_1 + -0x85) == '\0') goto LAB_0c9470f6;
      if (*(char *)(param_1 + 0x12a) == '\0') {
LAB_0c946f8c:
        (**(code **)(iVar9 + 0x1c))(iVar9,0);
        (**(code **)(iVar9 + 0x24))(iVar9,1);
      }
      else {
        FUN_0c94b9c0(*(int *)(*(int *)(param_1 + -0x4c) + 4) + 4);
        iVar1 = FUN_0c944824(iVar8,0xff8);
        if (iVar1 == 0) {
          FUN_0ca545cc(50000);
          iVar1 = 10;
          goto LAB_0c9473a0;
        }
        FUN_0ca4ef40(0x1103,0,0x2cce490c,0x2ce0c818);
        if (*(char *)(param_1 + 0x12a) == '\0') goto LAB_0c946f8c;
      }
      iVar1 = *(int *)(param_1 + -0x4c);
      (**(code **)(iVar1 + 0x1c))(iVar1,1);
      FUN_0ca545cc(20000);
      (**(code **)(iVar1 + 0x1c))(iVar1,0);
      FUN_0ca545cc(100000);
      (**(code **)(iVar1 + 0x1c))(iVar1,1);
      FUN_0ca545cc(50000);
      FUN_0c94b9c0(*(int *)(*(int *)(param_1 + -0x4c) + 4) + 4);
      iVar1 = 0;
      goto LAB_0c946fea;
    }
  } while (iVar1 == -0x7d);
  FUN_0ca3dfe4(0x2cce3904,0xb63,0);
LAB_0c9470f6:
  iVar9 = FUN_0ca4ef40(0x1104,0,0x2cce48e0,0x2ce0c818);
  iVar1 = *piVar7;
  if (*(int *)(param_1 + -0x58) << 0x1d < 0) goto LAB_0c9471ee;
  if (iVar1 < 0) {
LAB_0c94712a:
    FUN_0ca67ffc(piVar7);
  }
  else if (iVar1 != 0x7fffffff) {
    ExclusiveAccess(piVar7);
    iVar5 = *piVar7;
    if (iVar5 == iVar1) {
      *piVar7 = iVar1 + 1;
      iVar9 = 0;
    }
    if (iVar5 != iVar1 || iVar9 != 0) goto LAB_0c94712a;
  }
  goto LAB_0c9470c0;
  while( true ) {
    FUN_0ca545cc(1000);
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) break;
LAB_0c9473a0:
    iVar5 = FUN_0c944824(iVar8,3);
    if (iVar5 == 0) break;
  }
  goto LAB_0c94700c;
  while( true ) {
    iVar5 = iVar1 + 1;
    FUN_0ca4ef40(0x1103,0,0x2cce4944,0x2ce0c818,iVar1);
    iVar1 = iVar5;
    if (iVar5 == 3) break;
LAB_0c946fea:
    iVar5 = FUN_0c944c4c(iVar8);
    if (iVar5 == 0) {
      iVar1 = 10;
      goto LAB_0c947346;
    }
  }
  goto LAB_0c94700c;
  while( true ) {
    FUN_0ca545cc(1000);
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) break;
LAB_0c947346:
    iVar5 = FUN_0c944824(iVar8,0);
    if (iVar5 == 0) break;
  }
  FUN_0c944824(iVar8,0xc004);
  if (*(short *)(param_1 + -0x96) == -0x19de) {
    uStack_2c = 0x10019;
    FUN_0c9448b4(iVar8,&uStack_2c);
    uStack_2c = 0x10010;
    FUN_0c9448b4(iVar8,&uStack_2c);
    uStack_2c = 0x10015;
    FUN_0c9448b4(iVar8,&uStack_2c);
    uStack_2c = 0x1d200c0;
    FUN_0c9448b4(iVar8,&uStack_2c);
    uStack_2c = 0x1d200c1;
    FUN_0c9448b4(iVar8,&uStack_2c);
    uStack_2c = 0xca0c0017;
    FUN_0c9448b4(iVar8,&uStack_2c);
    uStack_2c = 0x3007e;
    FUN_0c9448b4(iVar8,&uStack_2c);
    uStack_2c = 0x6400d4;
    FUN_0c9448b4(iVar8,&uStack_2c);
    uStack_2e = 0x81f;
    FUN_0ca4ef40(0x1104,0,0x2cce3c3c,0x2ce0c818,0x81f);
    uStack_2c = 0x81f00f0;
    FUN_0c9448b4(iVar8,&uStack_2c);
  }
  iVar1 = 10;
  do {
    iVar5 = FUN_0c944824(iVar8,3);
    if (iVar5 == 0) break;
    FUN_0ca545cc(1000);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
LAB_0c94700c:
  iVar1 = FUN_0c94493c(iVar8,0x162,&uStack_2e);
  if (iVar1 == 0) {
    uStack_2e = (ushort)*(byte *)(param_1 + -0x1e) | uStack_2e & 0xfffe;
    uStack_2c = CONCAT22(uStack_2e,0x162);
    FUN_0c9448b4(iVar8,&uStack_2c);
  }
  else {
    FUN_0ca4ef40(0x1103,0,0x2cce460c,0x2ce0c818);
  }
  iVar1 = FUN_0c94493c(iVar8,0x116,&uStack_2e);
  if (iVar1 == 0) {
    uStack_2e = -(ushort)*(byte *)(param_1 + -0x1d) & 2 | uStack_2e & 0xfffd;
LAB_0c947066:
    uStack_2e = uStack_2e & 0xfffb | -(ushort)*(byte *)(param_1 + -0x1c) & 4;
    uStack_2c = CONCAT22(uStack_2e,0x116);
    FUN_0c9448b4(iVar8,&uStack_2c);
  }
  else {
    FUN_0ca4ef40(0x1103,0,0x2cce4648,0x2ce0c818);
    iVar1 = FUN_0c94493c(iVar8,0x116,&uStack_2e);
    if (iVar1 == 0) goto LAB_0c947066;
    FUN_0ca4ef40(0x1103,0,0x2cce4648,0x2ce0c818);
  }
  iVar5 = *piVar7;
  iVar1 = *(int *)(param_1 + -0x58) << 0x1d;
  if (iVar1 < 0) {
LAB_0c9471ee:
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
  }
  else {
    if (iVar5 < 0) {
LAB_0c94732e:
      FUN_0ca67ffc(piVar7);
    }
    else if (iVar5 != 0x7fffffff) {
      ExclusiveAccess(piVar7);
      iVar3 = *piVar7;
      if (iVar3 == iVar5) {
        *piVar7 = iVar5 + 1;
        iVar1 = 0;
      }
      if (iVar3 != iVar5 || iVar1 != 0) goto LAB_0c94732e;
    }
    (**(code **)(iVar9 + 0x10))(iVar9,1);
LAB_0c9470c0:
    if (*(char *)(param_1 + -0x1b) != '\0') goto LAB_0c9470ca;
  }
  *(undefined1 *)(param_1 + -0x1b) = 1;
  FUN_0ca6c144(1,param_1 + -0x18,0xc9465e9,iVar8,10000,0);
LAB_0c9470ca:
  FUN_0ca4ef40(0x1104,0,0x2cce4980,0x2ce0c828);
  *(char *)(param_1 + 0x128) = (char)param_3;
  return;
}


