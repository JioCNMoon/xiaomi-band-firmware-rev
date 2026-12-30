// FUN_0c10c928 @ 0xc10c928  (thumb)

int FUN_0c10c928(int param_1,char *param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r5;
  int iVar5;
  uint unaff_r6;
  int *unaff_r8;
  uint uVar6;
  int *unaff_r9;
  int unaff_r10;
  int iVar7;
  bool bVar8;
  int *piStack_38;
  int *apiStack_2c [2];
  
  if (*(int *)(param_1 + 0x14) == 0) {
    unaff_r8 = *(int **)(*(int *)(param_1 + 0x10) + 0x18);
    if ((unaff_r8 == (int *)0x0) || (*unaff_r8 == 0)) {
      FUN_0c124180(0x2cb26e4c,0x561,0);
      unaff_r5 = param_1;
      goto LAB_0c10cb4c;
    }
    unaff_r9 = unaff_r8 + 2;
    iVar2 = FUN_0c126a80(unaff_r9);
    if (iVar2 < 0) {
      return iVar2;
    }
    cVar1 = *param_2;
    while (cVar1 == '/') {
      param_2 = param_2 + 1;
      cVar1 = *param_2;
    }
    iVar2 = func_0x0c4c85b0(param_2);
    iVar7 = -0x16;
    if (iVar2 == 0) goto LAB_0c10cb24;
    if (param_2[iVar2 + -1] == '/') {
LAB_0c10cb3a:
      iVar7 = -0x15;
LAB_0c10cb24:
      FUN_0c126ba0(unaff_r9);
      return iVar7;
    }
    unaff_r10 = 0;
    iVar7 = FUN_0c10b4a4(unaff_r8,param_2,iVar2,apiStack_2c,0);
    if (iVar7 < 0) {
      if ((iVar7 != -2) || (-1 < (int)(param_3 << 0x1d))) goto LAB_0c10cb24;
      iVar2 = FUN_0c130c74(param_2,0x2f);
      if (iVar2 == 0) {
        piStack_38 = (int *)*unaff_r8;
        iVar7 = FUN_0c126a80(piStack_38);
        if (iVar7 < 0) goto LAB_0c10cb24;
        *(char *)((int)piStack_38 + 0x19) = *(char *)((int)piStack_38 + 0x19) + '\x01';
      }
      else {
        if (*(char *)(iVar2 + 1) == '\0') goto LAB_0c10cb3a;
        iVar7 = FUN_0c10b4a4(unaff_r8,param_2,iVar2 - (int)param_2,apiStack_2c,0);
        if (iVar7 < 0) goto LAB_0c10cb24;
        piStack_38 = apiStack_2c[0];
        if ((char)apiStack_2c[0][6] != '\0') {
          FUN_0c10b79c(apiStack_2c[0]);
          iVar7 = -0x14;
          goto LAB_0c10cb24;
        }
        param_2 = (char *)(iVar2 + 1);
      }
      uVar4 = func_0x0c4c85b0(param_2);
      if (uVar4 == 0) {
LAB_0c10cc04:
        iVar7 = -0x16;
      }
      else {
        uVar3 = uVar4 - 1;
        if (param_2[uVar3] == '/') goto LAB_0c10cbc2;
LAB_0c10ca6e:
        uVar3 = (uint)*(ushort *)(piStack_38 + 8);
        if (uVar3 != 0) {
          iVar2 = piStack_38[9];
          uVar6 = 0;
          do {
            iVar5 = *(int *)(iVar2 + 4 + uVar6 * 8);
            iVar7 = FUN_0c130c48(iVar5,param_2,uVar4);
            if ((iVar7 == 0) && (*(char *)(iVar5 + uVar4) == '\0')) {
              if ((int)uVar6 < (int)uVar3) {
                iVar7 = -0x11;
                goto LAB_0c10cba8;
              }
              break;
            }
            uVar6 = uVar6 + 1;
          } while (uVar3 != uVar6);
        }
        unaff_r8 = (int *)screen_init(0x2c);
        if (unaff_r8 == (int *)0x0) {
          iVar7 = -0xc;
        }
        else {
          unaff_r8[7] = (int)piStack_38;
          *(undefined2 *)(unaff_r8 + 6) = 0x101;
          unaff_r8[9] = 0;
          unaff_r8[10] = 0;
          unaff_r8[5] = 0;
          *(undefined1 *)(unaff_r8 + 8) = 0;
          FUN_0c1269d8();
          FUN_0c126a80(unaff_r8);
          iVar7 = FUN_0c10b080(piStack_38,unaff_r8,param_2);
          if (-1 < iVar7) {
            uVar4 = *(byte *)((int)piStack_38 + 0x19) - 1;
            *(char *)((int)piStack_38 + 0x19) = (char)uVar4;
            FUN_0c126ba0(piStack_38);
            goto LAB_0c10c9ce;
          }
          FUN_0c126a00(unaff_r8);
          aod_alarm_cb(unaff_r8);
        }
      }
LAB_0c10cba8:
      *(char *)((int)piStack_38 + 0x19) = *(char *)((int)piStack_38 + 0x19) + -1;
      FUN_0c126ba0(piStack_38);
      goto LAB_0c10cb24;
    }
    if ((char)apiStack_2c[0][6] != '\x01') {
      FUN_0c10b79c(apiStack_2c[0]);
      goto LAB_0c10cb3a;
    }
    if ((param_3 & 0xc) == 0xc) {
      uVar3 = (uint)*(byte *)((int)apiStack_2c[0] + 0x19);
      if (uVar3 != 0) {
        if ((uVar3 == 1) && ((int)((uint)*(byte *)(apiStack_2c[0] + 8) << 0x1f) < 0)) {
          FUN_0c126ba0(apiStack_2c[0]);
          FUN_0c126a00(apiStack_2c[0]);
          aod_alarm_cb(apiStack_2c[0][10]);
          aod_alarm_cb(apiStack_2c[0]);
        }
        else {
          *(byte *)((int)apiStack_2c[0] + 0x19) = *(byte *)((int)apiStack_2c[0] + 0x19) - 1;
          FUN_0c126ba0(apiStack_2c[0]);
        }
        iVar7 = -0x11;
        goto LAB_0c10cb24;
      }
      FUN_0c124180(0x2cb26e4c,0x178);
LAB_0c10cbc2:
      uVar4 = uVar3;
      if (uVar3 == 0) goto LAB_0c10cc04;
      goto LAB_0c10ca6e;
    }
    uVar4 = param_3 & 0x22;
    unaff_r6 = param_3;
    unaff_r8 = apiStack_2c[0];
    if (uVar4 != 0x22) goto LAB_0c10c9ce;
  }
  else {
LAB_0c10cb4c:
    param_1 = unaff_r5;
    FUN_0c124180(0x2cb26e4c,0x558);
  }
  uVar4 = unaff_r8[9];
  param_3 = unaff_r6;
  if (uVar4 != 0) {
    aod_alarm_cb(unaff_r8[10]);
    unaff_r8[10] = unaff_r10;
    unaff_r8[5] = unaff_r10;
    unaff_r8[9] = unaff_r10;
  }
LAB_0c10c9ce:
  bVar8 = (param_3 & 0x12) != 0x12;
  if (bVar8) {
    uVar4 = 0;
  }
  *(int **)(param_1 + 0x14) = unaff_r8;
  if (!bVar8) {
    uVar4 = unaff_r8[9];
  }
  *(uint *)(param_1 + 8) = uVar4;
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_0c126ba0(unaff_r8);
  FUN_0c126ba0(unaff_r9);
  return 0;
}


