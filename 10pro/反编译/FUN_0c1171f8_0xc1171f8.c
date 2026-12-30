// FUN_0c1171f8 @ 0xc1171f8  (thumb)

void FUN_0c1171f8(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  undefined1 auStack_70 [32];
  undefined4 uStack_50;
  
  iVar3 = *(int *)(param_1 + 0xf4);
  if ((param_2 < iVar3) || (*(int *)(param_1 + 0xf8) < param_2)) {
    if ((int)(uRam200c8568 << 1) < 0) {
      FUN_0c130d20(6,0x2cb2766c,param_2);
    }
    FUN_0c114418(0x2cb276a8,0x1e);
    iVar3 = *(int *)(param_1 + 0xf4);
  }
  iVar3 = param_2 - iVar3;
  iVar6 = *(int *)(param_1 + 0x13c);
  iVar5 = iVar6 + iVar3 * 8;
  if ((uRam200c8568 & 0x60) != 0) {
    uVar2 = 0x2cb31d9c;
    if ((*(byte *)(iVar5 + 3) & 1) != 0) {
      uVar2 = 0x2cb27ad0;
    }
    FUN_0c130d20(6,0x2cb27ae0,param_2,*(byte *)(iVar5 + 2) >> 4,uVar2);
  }
  FUN_0c11f610(param_1,iVar5);
  *(byte *)(iVar5 + 2) = *(byte *)(iVar5 + 2) & 0xf | 0x60;
  iVar4 = *(int *)(param_1 + 0xd94);
  bVar8 = iVar4 == param_2;
  if (bVar8) {
    iVar4 = 0;
  }
  if (bVar8) {
    *(int *)(param_1 + 0xd94) = iVar4;
  }
  if (*(int *)(param_1 + 0xd88) == param_2) {
    *(undefined4 *)(param_1 + 0xd88) = 0;
    *(undefined4 *)(param_1 + 0xd8c) = 0;
  }
  if (-1 < (int)((uint)*(byte *)(iVar5 + 3) << 0x1f)) {
    FUN_0c11f814(param_1);
    iVar4 = FUN_0c11ca48(param_1,param_2);
    if (iVar4 != 0) {
      if (((int)(uRam200c8568 << 0x1a) < 0) || (iVar4 = FUN_0c11df78(param_1), iVar4 == 0)) {
        uVar1 = *(uint *)(param_1 + 0xc);
        uVar7 = 0;
        if (uVar1 != 0) {
          do {
            while ((iVar4 = FUN_0c116028(param_1,param_2 * uVar1 + uVar7), iVar4 == 0 &&
                   ((int)(uRam200c8568 << 1) < 0))) {
              FUN_0c130d20(6,0x2cb27b38,param_2,uVar7);
              uVar1 = *(uint *)(param_1 + 0xc);
              uVar7 = uVar7 + 1;
              if (uVar1 <= uVar7) goto LAB_0c1173ac;
            }
            uVar1 = *(uint *)(param_1 + 0xc);
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar1);
        }
      }
LAB_0c1173ac:
      *(undefined4 *)(iVar5 + 4) = 0;
      *(byte *)(iVar5 + 2) = *(byte *)(iVar5 + 2) & 0xf | 0x30;
      *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + 1;
      *(uint *)(iVar6 + iVar3 * 8) = *(uint *)(iVar6 + iVar3 * 8) & 0x39f00000 | 0x2000000;
      FUN_0c114720(param_1,param_2);
      if (-1 < (int)(uRam200c8568 << 0x1a)) {
        return;
      }
      FUN_0c130d20(6,0x2cb27c10,param_2);
      return;
    }
    uVar1 = uRam200c8568 & 0x40000010;
    *(int *)(param_1 + 0xe50) = *(int *)(param_1 + 0xe50) + 1;
    if (uVar1 != 0) {
      FUN_0c130d20(6,0x2cb27b18,param_2);
    }
  }
  iVar3 = *(int *)(param_1 + 0xf4);
  *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) - *(int *)(param_1 + 0xc);
  if ((param_2 < iVar3) || (*(int *)(param_1 + 0xf8) < param_2)) {
    if ((int)(uRam200c8568 << 1) < 0) {
      FUN_0c130d20(6,0x2cb2766c,param_2);
    }
    FUN_0c114418(0x2cb276a8,0x1e);
    iVar3 = *(int *)(param_1 + 0xf4);
  }
  iVar5 = *(int *)(param_1 + 0x13c) + (param_2 - iVar3) * 8;
  FUN_0c11f814(param_1);
  FUN_0c11f610(param_1,iVar5);
  iVar3 = FUN_0c11ca10(param_1,param_2);
  if (iVar3 == 1) goto LAB_0c1172f2;
  iVar3 = FUN_0c11ca48(param_1,param_2);
  if (iVar3 != 1) {
    if (0xfffffff < uRam200c8568) {
      FUN_0c130d20(6,0x2cb27b7c,param_2);
    }
    goto LAB_0c1172f2;
  }
  iVar3 = *(int *)(param_1 + 0xe10) + 1;
  iVar6 = *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 0xe10) = iVar3;
  if (*(int *)(param_1 + 0xe0c) < iVar3) {
    *(int *)(param_1 + 0xe0c) = iVar3;
  }
  iVar3 = *(int *)(param_1 + 0xde0);
  if (iVar3 == 0) {
LAB_0c11758a:
    iVar4 = param_1 + iVar3 * 8;
    iVar3 = *(int *)(iVar4 + 0xddc);
    *(undefined4 *)(iVar4 + 0xde0) = 1;
  }
  else {
    if (*(int *)(param_1 + 0xde8) == 0) {
      iVar3 = 1;
      goto LAB_0c11758a;
    }
    if (*(int *)(param_1 + 0xdf0) == 0) {
      iVar3 = 2;
      goto LAB_0c11758a;
    }
    if (*(int *)(param_1 + 0xdf8) == 0) {
      iVar3 = 3;
      goto LAB_0c11758a;
    }
    if (*(int *)(param_1 + 0xe00) == 0) {
      iVar3 = 4;
      goto LAB_0c11758a;
    }
    if (*(int *)(param_1 + 0xe08) == 0) {
      iVar3 = 5;
      goto LAB_0c11758a;
    }
    if ((int)(uRam200c8568 << 0x15) < 0) {
      FUN_0c130d20(6,0x2cb27964);
    }
    *(int *)(param_1 + 0xe14) = *(int *)(param_1 + 0xe14) + 1;
    iVar3 = get_softbus_features(*(undefined4 *)(param_1 + 0xc0));
  }
  func_0x0c4c8980(iVar3,0xff,*(undefined4 *)(param_1 + 0xc0));
  func_0x0c4c8980(auStack_70,0,0x48);
  uStack_50 = 0xffff0000;
  iVar6 = (**(code **)(param_1 + 0x9c))
                    (param_1,param_2 * iVar6 - *(int *)(param_1 + 0x100),iVar3,auStack_70);
  if ((iVar6 != 1) && (0xfffffff < uRam200c8568)) {
    FUN_0c130d20(6,0x2cb27bb4,param_2);
  }
  *(int *)(param_1 + 0xe10) = *(int *)(param_1 + 0xe10) + -1;
  if (iVar3 == *(int *)(param_1 + 0xddc)) {
    iVar6 = 0;
  }
  else {
    iVar6 = 1;
    if (iVar3 != *(int *)(param_1 + 0xde4)) {
      if (iVar3 == *(int *)(param_1 + 0xdec)) {
        iVar6 = 2;
      }
      else if (iVar3 == *(int *)(param_1 + 0xdf4)) {
        iVar6 = 3;
      }
      else if (iVar3 == *(int *)(param_1 + 0xdfc)) {
        iVar6 = 4;
      }
      else {
        if (iVar3 != *(int *)(param_1 + 0xe04)) {
          if ((int)(uRam200c8568 << 0x15) < 0) {
            FUN_0c130d20(6,0x2cb2799c);
          }
          mock_device_basic_info(iVar3);
          *(int *)(param_1 + 0xe18) = *(int *)(param_1 + 0xe18) + 1;
          goto LAB_0c1172f2;
        }
        iVar6 = 5;
      }
    }
  }
  *(undefined4 *)(param_1 + (iVar6 + 0x1bb) * 8 + 8) = 0;
LAB_0c1172f2:
  *(ushort *)(iVar5 + 2) = *(ushort *)(iVar5 + 2) & 0xfa0f | 0x90;
  uVar1 = uRam200c8568 & 0x40000010;
  *(int *)(param_1 + 0xe70) = *(int *)(param_1 + 0xe70) + 1;
  if (uVar1 == 0) {
    return;
  }
  FUN_0c130d20(6,0x2cb27bf0,param_2);
  return;
}


