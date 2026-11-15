// remove_style_all @ 0xc3c1c22  (thumb)

void remove_style_all(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  
  iVar1 = (**(code **)(param_1 + 0x5c))(param_1,*(undefined4 *)(param_1 + 0x48));
  iVar2 = 0;
  while ((sVar8 = (short)iVar2, iVar2 < (int)(uint)*(ushort *)(param_1 + 0x98) &&
         ((int)((uint)*(byte *)(iVar2 * 0x14 + *(int *)(param_1 + 0x94) + 0x10) << 0x1f) < 0))) {
    iVar2 = iVar2 + 1;
  }
  sVar9 = 0;
  uVar6 = (uint)*(ushort *)(param_1 + 0x98);
  do {
    sVar7 = sVar9;
    uVar5 = uVar6 - 1;
    if (uVar6 == 0) break;
    sVar9 = sVar7 + 1;
    uVar6 = uVar5;
  } while ((int)((uint)*(byte *)(uVar5 * 0x14 + *(int *)(param_1 + 0x94) + 0x10) << 0x1f) < 0);
  sVar9 = *(short *)(param_1 + 0xb0);
  if (sVar8 < sVar9) {
    do {
      if (*(short *)(param_1 + 0x80) != 0) {
        sVar9 = *(short *)(param_1 + 0x80) + -1;
        *(short *)(param_1 + 0x80) = sVar9;
        func_0x0c4721a8(param_1,(int)sVar9,0);
      }
      sVar8 = sVar8 + 1;
    } while (sVar8 < *(short *)(param_1 + 0xb0));
  }
  else if ((sVar9 < sVar8) && (-1 < (int)((uint)*(byte *)(param_1 + 0x93) << 0x1b))) {
    do {
      if (*(ushort *)(param_1 + 0x98) < 2) break;
      if ((int)*(short *)(param_1 + 0x82) != iVar1 + -1) {
        *(short *)(param_1 + 0x80) = *(short *)(param_1 + 0x80) + 1;
        iVar2 = func_0x0c1d78e8((*(ushort *)(param_1 + 0x98) - 1) * 0x14);
        if (iVar2 != 0) {
          func_0x0c1ba740(iVar2,*(int *)(param_1 + 0x94) + 0x14,
                          (*(ushort *)(param_1 + 0x98) - 1) * 0x14);
          FUN_0c3bde8c(param_1,*(undefined4 *)(param_1 + 0x94));
          func_0x0c1d8498(*(undefined4 *)(param_1 + 0x94));
          *(int *)(param_1 + 0x94) = iVar2;
          if (*(char *)(param_1 + 0xb5) < '\x01') {
            cVar3 = '\0';
          }
          else {
            cVar3 = *(char *)(param_1 + 0xb5) + -1;
          }
          *(char *)(param_1 + 0xb5) = cVar3;
          sVar4 = *(short *)(param_1 + 0x98);
          if (sVar4 != 0) {
            sVar4 = sVar4 + -1;
          }
          *(short *)(param_1 + 0x98) = sVar4;
        }
      }
      sVar9 = sVar9 + 1;
    } while (sVar8 != sVar9);
  }
  sVar8 = *(short *)(param_1 + 0xb0);
  if (sVar7 < sVar8) {
    do {
      if ((int)*(short *)(param_1 + 0x82) < iVar1 + -1) {
        sVar8 = *(short *)(param_1 + 0x82) + 1;
        *(short *)(param_1 + 0x82) = sVar8;
        func_0x0c4721a8(param_1,(int)sVar8,1);
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < *(short *)(param_1 + 0xb0));
  }
  else if ((sVar8 < sVar7) && (-1 < (int)((uint)*(byte *)(param_1 + 0x93) << 0x1b))) {
    do {
      if (*(ushort *)(param_1 + 0x98) < 2) {
        return;
      }
      FUN_0c3bde8c(param_1,(uint)*(ushort *)(param_1 + 0x98) * 0x14 + -0x14 +
                           *(int *)(param_1 + 0x94));
      iVar1 = func_0x0c1d998c(*(undefined4 *)(param_1 + 0x94),
                              (*(ushort *)(param_1 + 0x98) - 1) * 0x14);
      if (iVar1 != 0) {
        uVar6 = (uint)*(ushort *)(param_1 + 0x98);
        *(int *)(param_1 + 0x94) = iVar1;
        if (uVar6 != 0) {
          uVar6 = uVar6 - 1 & 0xffff;
        }
        *(short *)(param_1 + 0x98) = (short)uVar6;
        if ((int)uVar6 <= (int)*(char *)(param_1 + 0xb5)) {
          *(char *)(param_1 + 0xb5) = (char)uVar6 + -1;
        }
      }
      if (*(short *)(param_1 + 0x82) != 0) {
        *(short *)(param_1 + 0x82) = *(short *)(param_1 + 0x82) + -1;
      }
      sVar8 = sVar8 + 1;
    } while (sVar7 != sVar8);
  }
  return;
}


