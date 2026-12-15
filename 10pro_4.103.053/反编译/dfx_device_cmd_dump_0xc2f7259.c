// dfx_device_cmd_dump @ 0xc2f7259  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int dfx_device_cmd_dump(int param_1,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  int *piStack_3c;
  undefined8 uStack_38;
  uint uStack_30;
  uint uStack_2c;
  
  iVar11 = param_2 + 0x6c;
  uVar12 = *(undefined4 *)(param_1 + 8);
  iStack_64 = 0;
  uVar9 = *(uint *)(*(int *)(param_2 + 0x9c) + 4) & 1;
  if (*(int *)(param_2 + 0x48) == *(int *)(param_1 + 0x10)) {
    if ((1 < param_3) && (1 < param_3 - 3)) {
      iVar1 = 0x13;
      iStack_64 = 0x13;
      goto joined_r0x0c2f72f2;
    }
    if (uVar9 != 0) {
      func_0x0c2de558(uVar12,*(undefined4 *)(param_2 + 0x58));
      *(undefined4 *)(param_2 + 0x58) = 0;
      *(uint *)(*(int *)(param_2 + 0x9c) + 4) = *(uint *)(*(int *)(param_2 + 0x9c) + 4) & 0xfffffffe
      ;
    }
    iVar1 = func_0x0c2db630(param_2,param_3,param_4);
    if (iVar1 != 0) {
      iStack_64 = 0x62;
      iVar1 = *(int *)(*(int *)(param_2 + 0x9c) + 4);
joined_r0x0c2f729e:
      if (-1 < iVar1 << 0x1f) {
        return iStack_64;
      }
      goto LAB_0c2f72a2;
    }
    if ((*(int *)(param_2 + 0x4c) == 0) || (*(int *)(param_2 + 0x54) == 0)) {
      if (iStack_64 == 0) {
        *(undefined4 *)(param_2 + 0x48) = _DAT_0c2f7714;
        return 0;
      }
      iVar1 = *(int *)(*(int *)(param_2 + 0x9c) + 4);
      goto joined_r0x0c2f729e;
    }
    uVar4 = func_0x0c2de088(uVar12,*(int *)(param_2 + 0x54),0,*(int *)(param_2 + 0x4c),0,&iStack_64)
    ;
    *(undefined4 *)(param_2 + 0x58) = uVar4;
    if (iStack_64 == 0) {
      *(uint *)(*(int *)(param_2 + 0x9c) + 4) = *(uint *)(*(int *)(param_2 + 0x9c) + 4) | 1;
      iVar5 = *(int *)(param_2 + 100) * -0x40;
      if (*(char *)(param_2 + 0x5e) == '\x06') {
        iVar1 = *(int *)(param_2 + 0x4c) << 6;
        iVar1 = (int)((ulonglong)((longlong)_DAT_0c2f7710 * (longlong)iVar1) >> 0x20) -
                (iVar1 >> 0x1f);
      }
      else {
        iVar1 = *(int *)(param_2 + 0x4c) << 6;
      }
      iVar1 = *(int *)(param_2 + 0x68) * -0x40 + iVar1;
      if (param_4 != (int *)0x0) {
        iVar5 = *param_4 + iVar5;
        iVar1 = iVar1 + param_4[1];
      }
      if (iVar5 != 0 || iVar1 != 0) {
        func_0x0c2dce34(iVar11,iVar5,iVar1);
      }
      if (param_3 < 2) {
        if (*(int *)(param_2 + 0x7c) << 0x19 < 0) {
          uVar9 = *(uint *)(param_2 + 0x70);
          if (uVar9 == 0) {
            uVar8 = 0;
          }
          else {
            uVar8 = uVar9 + *(short *)(param_2 + 0x6e) * 8;
          }
          uVar3 = *(int *)(param_2 + 0x50) << 2;
          if (0x7fff < uVar3) {
            iStack_64 = 0x62;
            goto LAB_0c2f74da;
          }
          uStack_50 = 3;
          piStack_3c = &iStack_60;
          uStack_4c = _DAT_0c2f771c;
          iStack_5c = *(int *)(param_2 + 0x54);
          uStack_2c = *(int *)(param_2 + 0x4c) << 2;
          iStack_60 = *(int *)(param_2 + 0x58);
          if (-1 < iStack_5c) {
            iStack_60 = iStack_5c * (*(int *)(param_2 + 0x4c) + -1) + iStack_60;
          }
          uStack_38 = 0;
          uStack_30 = uVar3;
          if (uVar9 < uVar8) {
            iVar2 = uVar9 + 8;
            iVar10 = ((uVar8 - uVar9) - 1 & 0xfffffff8) + uVar9 + 0x10;
            iVar6 = iVar2;
            do {
              iVar7 = iVar6 + 8;
              *(int *)(iVar6 + -8) = *(int *)(iVar6 + -8) << 2;
              *(int *)(iVar6 + -4) = *(int *)(iVar6 + -4) << 2;
              iVar6 = iVar7;
            } while (iVar10 != iVar7);
            iStack_54 = iVar11;
            iStack_64 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x34),&iStack_58);
            do {
              iVar6 = *(int *)(iVar2 + -8);
              iVar7 = *(int *)(iVar2 + -4);
              if (iVar6 < 0) {
                iVar6 = iVar6 + 3;
              }
              if (iVar7 < 0) {
                iVar7 = iVar7 + 3;
              }
              *(int *)(iVar2 + -8) = iVar6 >> 2;
              *(int *)(iVar2 + -4) = iVar7 >> 2;
              iVar2 = iVar2 + 8;
            } while (iVar10 != iVar2);
          }
          else {
            iStack_54 = iVar11;
            iStack_64 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x34),&iStack_58);
          }
        }
        else {
          uStack_50 = 1;
          iStack_58 = param_2 + 0x4c;
          iStack_54 = iVar11;
          iStack_64 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x34),&iStack_58);
        }
LAB_0c2f7464:
        if (iStack_64 == 0) {
          *(undefined4 *)(param_2 + 0x48) = _DAT_0c2f7714;
          goto LAB_0c2f72c0;
        }
      }
      else {
        iVar6 = *(int *)(param_2 + 0x54);
        iVar10 = *(int *)(param_1 + 4);
        uVar9 = *(uint *)(param_2 + 0x4c);
        if (param_3 != 3) {
          uStack_50 = 1;
          *(uint *)(param_2 + 0x4c) = uVar9 / 3;
          *(int *)(param_2 + 0x54) = iVar6 * 3;
          iStack_58 = param_2 + 0x4c;
          iStack_54 = iVar11;
          func_0x0c2dce34(iVar11,-*(int *)(iVar10 + 0xb8),*(undefined4 *)(iVar10 + 0xb4));
          iVar2 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x34),&iStack_58);
          uVar4 = *(undefined4 *)(iVar10 + 0xb8);
          iVar7 = *(int *)(iVar10 + 0xb4);
          if (iVar2 == 0) {
            *(int *)(param_2 + 0x58) = *(int *)(param_2 + 0x58) + iVar6;
            func_0x0c2dce34(iVar11,*(int *)(iVar10 + 0xb8) - *(int *)(iVar10 + 0xc0),
                            *(int *)(iVar10 + 0xbc) - *(int *)(iVar10 + 0xb4));
            iVar2 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x34),&iStack_58);
            iVar13 = *(int *)(param_2 + 0x58) - iVar6;
            iVar7 = *(int *)(iVar10 + 0xbc);
            uVar4 = *(undefined4 *)(iVar10 + 0xc0);
            if (iVar2 == 0) {
              *(int *)(param_2 + 0x58) = iVar13 + iVar6 * 2;
              func_0x0c2dce34(iVar11,*(int *)(iVar10 + 0xc0) - *(int *)(iVar10 + 200),
                              *(int *)(iVar10 + 0xc4) - *(int *)(iVar10 + 0xbc));
              iVar2 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x34),&iStack_58);
              iVar7 = *(int *)(iVar10 + 0xc4);
              uVar4 = *(undefined4 *)(iVar10 + 200);
              *(int *)(param_2 + 0x58) = *(int *)(param_2 + 0x58) + iVar6 * -2;
            }
            else {
              *(int *)(param_2 + 0x58) = iVar13;
            }
          }
          func_0x0c2dce34(iVar11,uVar4,-iVar7);
          *(int *)(param_2 + 0x54) =
               (int)((ulonglong)((longlong)_DAT_0c2f7710 * (longlong)*(int *)(param_2 + 0x54)) >>
                    0x20) - (*(int *)(param_2 + 0x54) >> 0x1f);
          *(int *)(param_2 + 0x4c) = *(int *)(param_2 + 0x4c) * 3;
          iStack_64 = iVar2;
          goto LAB_0c2f7464;
        }
        uStack_38 = uRam0c2f7708;
        uStack_4c = _DAT_0c2f7718;
        uStack_30 = *(uint *)(param_2 + 0x50);
        piStack_3c = &iStack_60;
        iStack_60 = *(int *)(param_2 + 0x58);
        if (-1 < iVar6) {
          iStack_60 = iVar6 * (uVar9 - 1) + iStack_60;
        }
        iStack_5c = iVar6;
        iStack_54 = iVar11;
        uStack_50 = param_3;
        uStack_2c = uVar9;
        func_0x0c2dce34(iVar11,-*(int *)(iVar10 + 0xb4),-*(int *)(iVar10 + 0xb8));
        iVar6 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x34),&iStack_58);
        iVar2 = *(int *)(iVar10 + 0xb4);
        iVar7 = *(int *)(iVar10 + 0xb8);
        if (iVar6 == 0) {
          iStack_60 = iStack_60 + 1;
          func_0x0c2dce34(iVar11,iVar2 - *(int *)(iVar10 + 0xbc),iVar7 - *(int *)(iVar10 + 0xc0));
          iVar6 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x34),&iStack_58);
          iVar2 = *(int *)(iVar10 + 0xbc);
          iVar7 = *(int *)(iVar10 + 0xc0);
          if (iVar6 == 0) {
            iStack_60 = iStack_60 + 1;
            func_0x0c2dce34(iVar11,iVar2 - *(int *)(iVar10 + 0xc4),iVar7 - *(int *)(iVar10 + 200));
            iVar6 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x34),&iStack_58);
            func_0x0c2dce34(iVar11,*(undefined4 *)(iVar10 + 0xc4),*(undefined4 *)(iVar10 + 200));
            iStack_64 = iVar6;
            goto LAB_0c2f7464;
          }
        }
        func_0x0c2dce34(iVar11,iVar2,iVar7);
        iStack_64 = iVar6;
      }
LAB_0c2f74da:
      if (-1 < *(int *)(*(int *)(param_2 + 0x9c) + 4) << 0x1f) goto LAB_0c2f72c0;
      uVar4 = *(undefined4 *)(param_2 + 0x58);
    }
    else {
      if (-1 < *(int *)(*(int *)(param_2 + 0x9c) + 4) << 0x1f) {
        return iStack_64;
      }
      iVar5 = 0;
      iVar1 = 0;
    }
  }
  else {
    iVar1 = 6;
    iStack_64 = 6;
joined_r0x0c2f72f2:
    if (uVar9 == 0) {
      return iVar1;
    }
LAB_0c2f72a2:
    iVar5 = 0;
    uVar4 = *(undefined4 *)(param_2 + 0x58);
    iVar1 = iVar5;
  }
  func_0x0c2de558(uVar12,uVar4);
  *(undefined4 *)(param_2 + 0x58) = 0;
  *(uint *)(*(int *)(param_2 + 0x9c) + 4) = *(uint *)(*(int *)(param_2 + 0x9c) + 4) & 0xfffffffe;
LAB_0c2f72c0:
  if (iVar5 == 0) {
    iVar5 = 0;
    if (iVar1 == 0) {
      return iStack_64;
    }
  }
  else {
    iVar5 = -iVar5;
  }
  func_0x0c2dce34(iVar11,iVar5,-iVar1);
  return iStack_64;
}


