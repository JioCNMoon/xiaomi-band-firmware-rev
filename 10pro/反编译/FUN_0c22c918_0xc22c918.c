// FUN_0c22c918 @ 0xc22c918  (thumb)

int FUN_0c22c918(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  uVar6 = param_1[0x1d];
  do {
    if (uVar6 < 0x106) goto LAB_0c22caa2;
LAB_0c22c934:
    uVar5 = param_1[0x1b];
LAB_0c22c936:
    uVar6 = ((uint)*(byte *)(param_1[0xe] + uVar5 + 2) ^ param_1[0x12] << (param_1[0x16] & 0xffU)) &
            param_1[0x15];
    param_1[0x12] = uVar6;
    uVar2 = *(ushort *)(param_1[0x11] + uVar6 * 2);
    *(ushort *)(param_1[0x10] + (param_1[0xd] & uVar5) * 2) = uVar2;
    *(short *)(param_1[0x11] + param_1[0x12] * 2) = (short)param_1[0x1b];
    uVar6 = param_1[0x18];
    iVar7 = param_1[0x1c];
    param_1[0x1e] = uVar6;
    param_1[0x18] = 2;
    param_1[0x19] = iVar7;
    if (uVar2 == 0) {
      uVar5 = param_1[0x1b];
joined_r0x0c22cbf4:
      if (2 < uVar6) {
LAB_0c22c996:
        uVar3 = param_1[0x1d];
        do {
          iVar8 = param_1[0x5a8];
          uVar4 = uVar5 - iVar7 & 0xffff;
          param_1[0x5a8] = iVar8 + 1;
          uVar9 = uVar4 - 1 & 0xffff;
          *(char *)(param_1[0x5a6] + iVar8) = (char)uVar9;
          iVar7 = param_1[0x5a8];
          param_1[0x5a8] = iVar7 + 1;
          *(char *)(param_1[0x5a6] + iVar7) = (char)(uVar9 >> 8);
          iVar7 = param_1[0x5a8];
          param_1[0x5a8] = iVar7 + 1;
          bVar1 = *(byte *)((uVar6 - 3 & 0xff) + 0x2ccf5060);
          *(char *)(param_1[0x5a6] + iVar7) = (char)(uVar6 - 3);
          uVar6 = uVar4 - 2 & 0xffff;
          *(short *)(param_1 + bVar1 + 0x126) = (short)param_1[bVar1 + 0x126] + 1;
          if (uVar6 < 0x100) {
            bVar1 = *(byte *)(uVar6 + 0x2ccf5160);
          }
          else {
            bVar1 = *(byte *)((uVar6 >> 7) + 0x2ccf5260);
          }
          *(short *)(param_1 + bVar1 + 0x262) = (short)param_1[bVar1 + 0x262] + 1;
          iVar7 = param_1[0x1e] + -2;
          iVar10 = param_1[0x5a8];
          iVar8 = param_1[0x5a9];
          param_1[0x1d] = (param_1[0x1d] + 1) - param_1[0x1e];
          param_1[0x1e] = iVar7;
          uVar6 = param_1[0x1b];
          do {
            while( true ) {
              uVar4 = uVar6 + 1;
              param_1[0x1b] = uVar4;
              iVar7 = iVar7 + -1;
              if ((uVar3 - 3) + uVar5 < uVar4) break;
              uVar6 = (param_1[0x12] << (param_1[0x16] & 0xffU) ^
                      (uint)*(byte *)(param_1[0xe] + uVar6 + 3)) & param_1[0x15];
              param_1[0x12] = uVar6;
              *(undefined2 *)(param_1[0x10] + (uVar4 & param_1[0xd]) * 2) =
                   *(undefined2 *)(param_1[0x11] + uVar6 * 2);
              *(short *)(param_1[0x11] + param_1[0x12] * 2) = (short)param_1[0x1b];
              uVar4 = param_1[0x1b];
              iVar7 = param_1[0x1e] + -1;
              param_1[0x1e] = iVar7;
              uVar6 = uVar4;
              if (iVar7 == 0) goto LAB_0c22ca86;
            }
            param_1[0x1e] = iVar7;
            uVar6 = uVar4;
          } while (iVar7 != 0);
LAB_0c22ca86:
          iVar7 = 0;
          param_1[0x1a] = 0;
          param_1[0x1b] = uVar4 + 1;
          param_1[0x18] = 2;
          if (iVar10 == iVar8) {
            iVar8 = param_1[0x17];
            if (-1 < iVar8) {
              iVar7 = param_1[0xe] + iVar8;
            }
            FUN_0c233354(param_1,iVar7,(uVar4 + 1) - iVar8,0);
            iVar7 = *param_1;
            param_1[0x17] = param_1[0x1b];
            iVar8 = *(int *)(iVar7 + 0x1c);
            FUN_0c233200(iVar8);
            uVar6 = *(uint *)(iVar8 + 0x14);
            if (*(uint *)(iVar7 + 0x10) <= *(uint *)(iVar8 + 0x14)) {
              uVar6 = *(uint *)(iVar7 + 0x10);
            }
            if (uVar6 != 0) {
              func_0x0c4c8db0(*(undefined4 *)(iVar7 + 0xc),*(undefined4 *)(iVar8 + 0x10),uVar6);
              *(uint *)(iVar7 + 0xc) = *(int *)(iVar7 + 0xc) + uVar6;
              *(uint *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + uVar6;
              *(uint *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + uVar6;
              *(uint *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) - uVar6;
              iVar7 = *(int *)(iVar8 + 0x14) - uVar6;
              *(int *)(iVar8 + 0x14) = iVar7;
              if (iVar7 == 0) {
                *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar8 + 8);
              }
            }
            if (*(int *)(*param_1 + 0x10) == 0) {
              return 0;
            }
          }
          if (0x105 < (uint)param_1[0x1d]) goto LAB_0c22c934;
LAB_0c22caa2:
          FUN_0c22bc48(param_1);
          uVar3 = param_1[0x1d];
          if (0x105 < uVar3) goto LAB_0c22c934;
          if (param_2 == 0) {
            return 0;
          }
          uVar5 = param_1[0x1b];
          if (uVar3 == 0) {
            if (param_1[0x1a] != 0) {
              iVar7 = param_1[0x5a8];
              bVar1 = *(byte *)(param_1[0xe] + uVar5 + -1);
              param_1[0x5a8] = iVar7 + 1;
              *(undefined1 *)(param_1[0x5a6] + iVar7) = 0;
              iVar7 = param_1[0x5a8];
              param_1[0x5a8] = iVar7 + 1;
              *(undefined1 *)(param_1[0x5a6] + iVar7) = 0;
              iVar7 = param_1[0x5a8];
              param_1[0x5a8] = iVar7 + 1;
              *(byte *)(param_1[0x5a6] + iVar7) = bVar1;
              *(short *)(param_1 + bVar1 + 0x25) = (short)param_1[bVar1 + 0x25] + 1;
              uVar5 = param_1[0x1b];
              param_1[0x1a] = 0;
            }
            uVar6 = uVar5;
            if (1 < uVar5) {
              uVar6 = 2;
            }
            param_1[0x5ad] = uVar6;
            if (param_2 != 4) {
              if (param_1[0x5a8] != 0) {
                iVar7 = param_1[0x17];
                if (iVar7 < 0) {
                  iVar8 = 0;
                }
                else {
                  iVar8 = param_1[0xe] + iVar7;
                }
                FUN_0c233354(param_1,iVar8,uVar5 - iVar7,0,param_4);
                iVar8 = *param_1;
                param_1[0x17] = param_1[0x1b];
                iVar7 = *(int *)(iVar8 + 0x1c);
                FUN_0c233200(iVar7);
                uVar6 = *(uint *)(iVar7 + 0x14);
                if (*(uint *)(iVar8 + 0x10) <= *(uint *)(iVar7 + 0x14)) {
                  uVar6 = *(uint *)(iVar8 + 0x10);
                }
                if (uVar6 != 0) {
                  func_0x0c4c8db0(*(undefined4 *)(iVar8 + 0xc),*(undefined4 *)(iVar7 + 0x10),uVar6);
                  *(uint *)(iVar8 + 0xc) = *(int *)(iVar8 + 0xc) + uVar6;
                  *(uint *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + uVar6;
                  *(uint *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) - uVar6;
                  *(uint *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + uVar6;
                  iVar8 = *(int *)(iVar7 + 0x14) - uVar6;
                  *(int *)(iVar7 + 0x14) = iVar8;
                  if (iVar8 == 0) {
                    *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar7 + 8);
                  }
                }
                iVar7 = *(int *)(*param_1 + 0x10);
                if (iVar7 != 0) {
                  iVar7 = 1;
                }
                return iVar7;
              }
              return 1;
            }
            iVar7 = param_1[0x17];
            if (iVar7 < 0) {
              iVar8 = 0;
            }
            else {
              iVar8 = param_1[0xe] + iVar7;
            }
            FUN_0c233354(param_1,iVar8,uVar5 - iVar7,1,param_4);
            iVar8 = *param_1;
            param_1[0x17] = param_1[0x1b];
            iVar7 = *(int *)(iVar8 + 0x1c);
            FUN_0c233200(iVar7);
            uVar6 = *(uint *)(iVar7 + 0x14);
            if (*(uint *)(iVar8 + 0x10) <= *(uint *)(iVar7 + 0x14)) {
              uVar6 = *(uint *)(iVar8 + 0x10);
            }
            if (uVar6 != 0) {
              func_0x0c4c8db0(*(undefined4 *)(iVar8 + 0xc),*(undefined4 *)(iVar7 + 0x10),uVar6);
              *(uint *)(iVar8 + 0xc) = *(int *)(iVar8 + 0xc) + uVar6;
              *(uint *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + uVar6;
              *(uint *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) - uVar6;
              *(uint *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + uVar6;
              iVar8 = *(int *)(iVar7 + 0x14) - uVar6;
              *(int *)(iVar7 + 0x14) = iVar8;
              if (iVar8 == 0) {
                *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar7 + 8);
              }
            }
            if (*(int *)(*param_1 + 0x10) == 0) {
              iVar7 = 2;
            }
            else {
              iVar7 = 3;
            }
            return iVar7;
          }
          if (2 < uVar3) goto LAB_0c22c936;
          uVar6 = param_1[0x18];
          iVar7 = param_1[0x1c];
          param_1[0x18] = 2;
          param_1[0x19] = iVar7;
          param_1[0x1e] = uVar6;
          if (uVar6 < 3) break;
        } while( true );
      }
    }
    else {
      uVar5 = param_1[0x1b];
      if (((uint)param_1[0x20] <= uVar6) || (param_1[0xb] - 0x106U < uVar5 - uVar2))
      goto joined_r0x0c22cbf4;
      uVar3 = FUN_0c22baa0(param_1);
      param_1[0x18] = uVar3;
      if (uVar3 < 6) {
        if (param_1[0x22] != 1) {
          if (uVar3 != 3) goto LAB_0c22cc12;
          if (uVar5 - param_1[0x1c] < 0x1001) goto joined_r0x0c22cbf4;
        }
        param_1[0x18] = 2;
        goto joined_r0x0c22cbf4;
      }
LAB_0c22cc12:
      if ((2 < uVar6) && (uVar3 <= uVar6)) goto LAB_0c22c996;
    }
    if (param_1[0x1a] == 0) {
      uVar6 = param_1[0x1d] - 1;
      param_1[0x1b] = uVar5 + 1;
      param_1[0x1d] = uVar6;
      param_1[0x1a] = 1;
    }
    else {
      iVar8 = 0;
      iVar7 = param_1[0x5a8];
      bVar1 = *(byte *)(param_1[0xe] + uVar5 + -1);
      param_1[0x5a8] = iVar7 + 1;
      *(undefined1 *)(param_1[0x5a6] + iVar7) = 0;
      iVar7 = param_1[0x5a8];
      param_1[0x5a8] = iVar7 + 1;
      *(undefined1 *)(param_1[0x5a6] + iVar7) = 0;
      iVar7 = param_1[0x5a8];
      param_1[0x5a8] = iVar7 + 1;
      *(byte *)(param_1[0x5a6] + iVar7) = bVar1;
      *(short *)(param_1 + bVar1 + 0x25) = (short)param_1[bVar1 + 0x25] + 1;
      if (param_1[0x5a8] == param_1[0x5a9]) {
        iVar7 = param_1[0x17];
        if (-1 < iVar7) {
          iVar8 = param_1[0xe];
        }
        if (-1 < iVar7) {
          iVar8 = iVar8 + iVar7;
        }
        FUN_0c233354(param_1,iVar8,param_1[0x1b] - iVar7,0,param_4);
        iVar7 = *param_1;
        param_1[0x17] = param_1[0x1b];
        iVar8 = *(int *)(iVar7 + 0x1c);
        FUN_0c233200(iVar8);
        uVar6 = *(uint *)(iVar8 + 0x14);
        if (*(uint *)(iVar7 + 0x10) <= *(uint *)(iVar8 + 0x14)) {
          uVar6 = *(uint *)(iVar7 + 0x10);
        }
        if (uVar6 != 0) {
          func_0x0c4c8db0(*(undefined4 *)(iVar7 + 0xc),*(undefined4 *)(iVar8 + 0x10),uVar6);
          *(uint *)(iVar7 + 0xc) = *(int *)(iVar7 + 0xc) + uVar6;
          *(uint *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + uVar6;
          *(uint *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) - uVar6;
          *(uint *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + uVar6;
          iVar7 = *(int *)(iVar8 + 0x14) - uVar6;
          *(int *)(iVar8 + 0x14) = iVar7;
          if (iVar7 == 0) {
            *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar8 + 8);
          }
        }
      }
      uVar6 = param_1[0x1d] - 1;
      param_1[0x1b] = param_1[0x1b] + 1;
      param_1[0x1d] = uVar6;
      if (*(int *)(*param_1 + 0x10) == 0) {
        return 0;
      }
    }
  } while( true );
}


