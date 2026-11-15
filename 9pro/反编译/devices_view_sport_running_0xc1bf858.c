// devices_view_sport_running @ 0xc1bf858  (thumb)

void devices_view_sport_running(int *param_1)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  undefined4 uVar15;
  
  iRam200bf38c = param_1[9];
  if ((int)((uint)*(byte *)((int)param_1 + 5) << 0x1c) < 0) {
    return;
  }
  piVar12 = param_1 + 1;
  piVar13 = param_1 + 2;
  uVar15 = *(undefined4 *)(*piRam200bf388 + 0x10);
  if ((iRam200bf38c == 0) || ((param_1[0xb] == 0 && (-1 < *(int *)(iRam200bf38c + 0x1c) << 0x12))))
  {
    uVar3 = FUN_0c1b9c54(uVar15);
    iRam200bf38c = FUN_0c1bbbac(uVar3,piVar13);
    if (iRam200bf38c == 0) {
      uVar3 = FUN_0c1b9c18(uVar15);
      iRam200bf38c = FUN_0c1bbbac(uVar3,piVar13);
      if (iRam200bf38c == 0) {
        uVar15 = FUN_0c1b9b68(uVar15);
        iRam200bf38c = FUN_0c1bbbac(uVar15,piVar13);
      }
    }
    if (param_1[0xb] != 0) {
      if ((param_1[0x17] == 0) || (iVar4 = func_0x0c1d8710(param_1,&UNK_0c23c3a5), iVar4 == 0)) {
        param_1[7] = 0;
        param_1[0x17] = 0;
        uRam200bf398 = 0;
      }
      func_0x0c1bc17c(param_1);
      iVar4 = watch_autowater(piVar12);
      if (iVar4 != 0) {
        return;
      }
    }
  }
  iVar4 = iRam200bf38c;
  FUN_0c1baed6(iRam200bf38c,piVar13,1);
  iVar5 = param_1[9];
  if (iVar4 == iVar5) goto LAB_0c1bf900;
  param_1[3] = param_1[2];
  if (iVar5 != 0) {
    func_0x0c1c0ad4(iVar5,3,piRam200bf388);
    iVar4 = watch_autowater(piVar12);
    if (iVar4 != 0) {
      return;
    }
  }
  iVar4 = iRam200bf38c;
  param_1[9] = iRam200bf38c;
  param_1[10] = iVar4;
  if (iVar4 == 0) goto LAB_0c1bf900;
  iVar4 = func_0x0c0e10b8();
  param_1[5] = 0;
  param_1[6] = 0;
  *(byte *)((int)param_1 + 5) = *(byte *)((int)param_1 + 5) & 0xfe;
  param_1[0x11] = iVar4;
  param_1[0xb] = 0;
  param_1[0xf] = 0;
  iVar4 = iRam200bf38c;
  piVar13 = piRam200bf388;
  *(ushort *)(param_1 + 0x10) = *(ushort *)(param_1 + 0x10) & 0xfe00;
  func_0x0c1c0ad4(iVar4,1,piVar13);
  iVar4 = watch_autowater(piVar12);
  if (iVar4 != 0) {
    return;
  }
  if ((*(byte *)((int)piRam200bf388 + 5) & 8) != 0) {
    return;
  }
  if (*(char *)(*piRam200bf388 + 1) == '\x01') {
    if (param_1[0x13] == 0) {
      iVar4 = func_0x0c1da288(&UNK_0c239fe5,400,param_1);
      param_1[0x13] = iVar4;
    }
    else {
      func_0x0c1dbae8();
      *(undefined4 *)param_1[0x13] = 400;
      *(byte *)(param_1[0x13] + 0x14) = *(byte *)(param_1[0x13] + 0x14) & 0xfe;
      func_0x0c1d86bc();
    }
  }
  iVar4 = iRam200bf38c;
  piVar13 = piRam200bf388;
  if ((*(int *)(iRam200bf38c + 0x1c) << 0x1d < 0) &&
     (iVar5 = piRam200bf388[0xc], iRam200bf38c != iVar5)) {
    iVar6 = func_0x0c47485a(*(undefined4 *)(iRam200bf38c + 8));
    piVar14 = piVar13 + 1;
    if (iVar5 == 0) {
      if (iVar6 != 0) {
LAB_0c1bfba8:
        iVar4 = iRam200bf38c;
        if (iVar6 != 0) goto LAB_0c1bfb6e;
      }
LAB_0c1bfb36:
      func_0x0c1c0ad4(iRam200bf38c,0xe,piRam200bf388);
LAB_0c1bfb72:
      iVar4 = watch_autowater(piVar14);
      if (iVar4 == 0) {
        piVar13[0xc] = iRam200bf38c;
      }
    }
    else {
      iVar7 = func_0x0c47485a(*(undefined4 *)(iVar5 + 8));
      if (iVar6 == iVar7) {
        if (iVar6 != 0) {
LAB_0c1bfb6e:
          FUN_0c1bb78e(iVar4);
          goto LAB_0c1bfb72;
        }
        func_0x0c1c0ad4(iVar5,0xf,piVar13);
        iVar4 = watch_autowater(piVar14);
        if (iVar4 == 0) goto LAB_0c1bfb36;
      }
      else {
        if (iVar7 == 0) {
          uVar15 = 0xf;
        }
        else {
          uVar15 = 0x10;
        }
        func_0x0c1c0ad4(iVar5,uVar15,piVar13);
        iVar4 = watch_autowater(piVar14);
        if (iVar4 == 0) goto LAB_0c1bfba8;
      }
    }
  }
  iVar4 = watch_autowater(piVar12);
  if (iVar4 != 0) {
    return;
  }
LAB_0c1bf900:
  sVar1 = (short)param_1[2] - (short)param_1[3];
  sVar2 = *(short *)((int)param_1 + 10) - *(short *)((int)param_1 + 0xe);
  *(short *)(param_1 + 7) = (short)(((int)(short)param_1[7] + (int)sVar1) / 2);
  iVar4 = iRam200bf38c;
  *(short *)((int)param_1 + 0x1e) = (short)(((int)*(short *)((int)param_1 + 0x1e) + (int)sVar2) / 2)
  ;
  *(short *)(param_1 + 5) = sVar1;
  *(short *)((int)param_1 + 0x16) = sVar2;
  param_1[8] = param_1[7];
  if (iVar4 != 0) {
    func_0x0c1c0ad4(iVar4,2,piRam200bf388);
    iVar4 = watch_autowater(piVar12);
    if ((iVar4 == 0) && (-1 < (int)((uint)*(byte *)((int)piRam200bf388 + 5) << 0x1c))) {
      iVar4 = param_1[0xb];
      if (iVar4 != 0) {
        func_0x0c1d8710(iVar4,&UNK_0c2424a1);
        func_0x0c1d8710(iVar4,&UNK_0c240b6f);
      }
      FUN_0c1bbd14(param_1);
      iVar4 = watch_autowater(piVar12);
      piVar13 = piRam200bf388;
      if (iVar4 == 0) {
        if ((param_1[0xb] == 0) && (-1 < (int)((uint)*(byte *)((int)param_1 + 0x41) << 0x1f))) {
          for (iVar4 = param_1[9]; iVar4 != 0; iVar4 = *(int *)(iVar4 + 4)) {
            if ((*(uint *)(iVar4 + 0x1c) & 0x8000) == 0) {
              sVar1 = (short)param_1[5];
              sVar2 = *(short *)((int)param_1 + 0x16);
              uVar8 = (int)sVar1 >> 0x1f;
              if (((((int)sVar1 ^ uVar8) - uVar8 & 0xffff) < (uint)*(byte *)(*piRam200bf388 + 0x1a))
                 && (uVar8 = (int)sVar2 >> 0x1f,
                    (((int)sVar2 ^ uVar8) - uVar8 & 0xffff) < (uint)*(byte *)(*piRam200bf388 + 0x1a)
                    )) {
                param_1[0xf] = 0;
              }
              sVar1 = (short)param_1[0xf] + sVar1;
              sVar2 = *(short *)((int)param_1 + 0x3e) + sVar2;
              uVar8 = (uint)sVar1;
              uVar9 = (uint)sVar2;
              *(short *)(param_1 + 0xf) = sVar1;
              *(short *)((int)param_1 + 0x3e) = sVar2;
              uVar11 = (uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f) & 0xffff;
              uVar10 = (uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f) & 0xffff;
              if ((*(byte *)(*piVar13 + 0x1b) < uVar11) || (*(byte *)(*piVar13 + 0x1b) < uVar10)) {
                if (uVar10 < uVar11) {
                  if ((int)uVar8 < 1) {
                    iVar5 = 1;
                  }
                  else {
                    iVar5 = 2;
                  }
                }
                else if ((int)uVar9 < 1) {
                  iVar5 = 4;
                }
                else {
                  iVar5 = 8;
                }
                *(ushort *)(param_1 + 0x10) =
                     (ushort)(iVar5 << 4) | 0x100 | *(ushort *)(param_1 + 0x10) & 0xfe0f;
                func_0x0c1c0ad4(iVar4,0xc);
                watch_autowater(piVar12);
              }
              break;
            }
          }
        }
        iVar4 = watch_autowater(piVar12);
        if ((iVar4 == 0) && (*(char *)(*param_1 + 1) != '\x01')) {
          func_0x0c482050(param_1);
        }
      }
    }
  }
  return;
}


