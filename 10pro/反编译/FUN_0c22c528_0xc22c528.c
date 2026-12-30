// FUN_0c22c528 @ 0xc22c528  (thumb)

int FUN_0c22c528(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
LAB_0c22c536:
  uVar7 = param_1[0x1d];
LAB_0c22c53c:
  if (uVar7 < 0x106) goto LAB_0c22c66a;
LAB_0c22c544:
  uVar7 = param_1[0x1b];
  do {
    uVar4 = param_1[0x15] &
            ((uint)*(byte *)(param_1[0xe] + uVar7 + 2) ^ param_1[0x12] << (param_1[0x16] & 0xffU));
    param_1[0x12] = uVar4;
    uVar3 = *(ushort *)(param_1[0x11] + uVar4 * 2);
    *(ushort *)(param_1[0x10] + (param_1[0xd] & uVar7) * 2) = uVar3;
    *(short *)(param_1[0x11] + param_1[0x12] * 2) = (short)param_1[0x1b];
    if (uVar3 == 0) {
      uVar4 = param_1[0x18];
      uVar7 = param_1[0x1b];
      goto LAB_0c22c594;
    }
    uVar7 = param_1[0x1b];
    if (uVar7 - uVar3 <= param_1[0xb] - 0x106U) {
      uVar4 = FUN_0c22baa0(param_1);
      param_1[0x18] = uVar4;
      goto LAB_0c22c594;
    }
    do {
      uVar4 = param_1[0x18];
LAB_0c22c594:
      iVar6 = param_1[0x5a8];
      if (uVar4 < 3) {
        bVar1 = *(byte *)(param_1[0xe] + uVar7);
        param_1[0x5a8] = iVar6 + 1;
        *(undefined1 *)(param_1[0x5a6] + iVar6) = 0;
        iVar6 = param_1[0x5a8];
        param_1[0x5a8] = iVar6 + 1;
        *(undefined1 *)(param_1[0x5a6] + iVar6) = 0;
        iVar6 = param_1[0x5a8];
        param_1[0x5a8] = iVar6 + 1;
        *(byte *)(param_1[0x5a6] + iVar6) = bVar1;
        *(short *)(param_1 + bVar1 + 0x25) = (short)param_1[bVar1 + 0x25] + 1;
        uVar7 = param_1[0x1d] - 1;
        iVar6 = param_1[0x1b] + 1;
        param_1[0x1d] = uVar7;
        param_1[0x1b] = iVar6;
        if (param_1[0x5a8] != param_1[0x5a9]) goto LAB_0c22c53c;
LAB_0c22c6f0:
        iVar5 = param_1[0x17];
        if (iVar5 < 0) {
          iVar8 = 0;
        }
        else {
          iVar8 = param_1[0xe] + iVar5;
        }
        FUN_0c233354(param_1,iVar8,iVar6 - iVar5,0);
        iVar6 = *param_1;
        param_1[0x17] = param_1[0x1b];
        iVar5 = *(int *)(iVar6 + 0x1c);
        FUN_0c233200(iVar5);
        uVar7 = *(uint *)(iVar5 + 0x14);
        if (*(uint *)(iVar6 + 0x10) <= *(uint *)(iVar5 + 0x14)) {
          uVar7 = *(uint *)(iVar6 + 0x10);
        }
        if (uVar7 != 0) {
          func_0x0c4c8db0(*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar5 + 0x10),uVar7);
          *(uint *)(iVar6 + 0xc) = *(int *)(iVar6 + 0xc) + uVar7;
          *(uint *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + uVar7;
          *(uint *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + uVar7;
          *(uint *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) - uVar7;
          iVar6 = *(int *)(iVar5 + 0x14) - uVar7;
          *(int *)(iVar5 + 0x14) = iVar6;
          if (iVar6 == 0) {
            *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar5 + 8);
          }
        }
        if (*(int *)(*param_1 + 0x10) == 0) {
          return 0;
        }
        goto LAB_0c22c536;
      }
      param_1[0x5a8] = iVar6 + 1;
      uVar7 = uVar7 - param_1[0x1c] & 0xffff;
      *(char *)(param_1[0x5a6] + iVar6) = (char)uVar7;
      iVar6 = param_1[0x5a8];
      param_1[0x5a8] = iVar6 + 1;
      *(char *)(param_1[0x5a6] + iVar6) = (char)(uVar7 >> 8);
      iVar6 = param_1[0x5a8];
      bVar1 = *(byte *)((uVar4 - 3 & 0xff) + 0x2ccf5060);
      uVar7 = uVar7 - 1 & 0xffff;
      param_1[0x5a8] = iVar6 + 1;
      *(char *)(param_1[0x5a6] + iVar6) = (char)(uVar4 - 3);
      if (uVar7 < 0x100) {
        bVar2 = *(byte *)(uVar7 + 0x2ccf5160);
      }
      else {
        bVar2 = *(byte *)((uVar7 >> 7) + 0x2ccf5260);
      }
      *(short *)(param_1 + bVar1 + 0x126) = (short)param_1[bVar1 + 0x126] + 1;
      *(short *)(param_1 + bVar2 + 0x262) = (short)param_1[bVar2 + 0x262] + 1;
      iVar6 = param_1[0x1d];
      uVar7 = param_1[0x18];
      iVar8 = param_1[0x5a8];
      iVar5 = param_1[0x5a9];
      param_1[0x1d] = iVar6 - uVar7;
      if (((uint)param_1[0x20] < uVar7) || (iVar6 - uVar7 < 3)) {
        iVar6 = param_1[0x1b] + uVar7;
        param_1[0x18] = 0;
        param_1[0x1b] = iVar6;
        uVar7 = (uint)*(byte *)(param_1[0xe] + iVar6);
        param_1[0x12] = uVar7;
        param_1[0x12] =
             param_1[0x15] &
             ((uint)*(byte *)(param_1[0xe] + iVar6 + 1) ^ uVar7 << (param_1[0x16] & 0xffU));
      }
      else {
        param_1[0x18] = uVar7 - 1;
        do {
          iVar6 = param_1[0x1b];
          uVar4 = iVar6 + 1;
          param_1[0x1b] = uVar4;
          uVar7 = ((uint)*(byte *)(iVar6 + param_1[0xe] + 3) ^
                  param_1[0x12] << (param_1[0x16] & 0xffU)) & param_1[0x15];
          param_1[0x12] = uVar7;
          *(undefined2 *)(param_1[0x10] + (uVar4 & param_1[0xd]) * 2) =
               *(undefined2 *)(param_1[0x11] + uVar7 * 2);
          *(short *)(param_1[0x11] + param_1[0x12] * 2) = (short)param_1[0x1b];
          iVar6 = param_1[0x18];
          param_1[0x18] = iVar6 + -1;
        } while (iVar6 + -1 != 0);
        iVar6 = param_1[0x1b] + 1;
        param_1[0x1b] = iVar6;
      }
      if (iVar8 == iVar5) goto LAB_0c22c6f0;
      if (0x105 < (uint)param_1[0x1d]) goto LAB_0c22c544;
LAB_0c22c66a:
      FUN_0c22bc48(param_1);
      uVar4 = param_1[0x1d];
      if (0x105 < uVar4) goto LAB_0c22c544;
      if (param_2 == 0) {
        return 0;
      }
      uVar7 = param_1[0x1b];
      if (uVar4 == 0) {
        uVar4 = uVar7;
        if (1 < uVar7) {
          uVar4 = 2;
        }
        param_1[0x5ad] = uVar4;
        if (param_2 == 4) {
          iVar6 = param_1[0x17];
          if (iVar6 < 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = param_1[0xe] + iVar6;
          }
          FUN_0c233354(param_1,iVar5,uVar7 - iVar6,1,param_4);
          iVar6 = *param_1;
          param_1[0x17] = param_1[0x1b];
          iVar5 = *(int *)(iVar6 + 0x1c);
          FUN_0c233200(iVar5);
          uVar7 = *(uint *)(iVar5 + 0x14);
          if (*(uint *)(iVar6 + 0x10) <= *(uint *)(iVar5 + 0x14)) {
            uVar7 = *(uint *)(iVar6 + 0x10);
          }
          if (uVar7 != 0) {
            func_0x0c4c8db0(*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar5 + 0x10),uVar7);
            *(uint *)(iVar6 + 0xc) = *(int *)(iVar6 + 0xc) + uVar7;
            *(uint *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + uVar7;
            *(uint *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) - uVar7;
            *(uint *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + uVar7;
            iVar6 = *(int *)(iVar5 + 0x14) - uVar7;
            *(int *)(iVar5 + 0x14) = iVar6;
            if (iVar6 == 0) {
              *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar5 + 8);
            }
          }
          if (*(int *)(*param_1 + 0x10) == 0) {
            iVar6 = 2;
          }
          else {
            iVar6 = 3;
          }
          return iVar6;
        }
        if (param_1[0x5a8] == 0) {
          return 1;
        }
        iVar6 = param_1[0x17];
        if (iVar6 < 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = param_1[0xe] + iVar6;
        }
        FUN_0c233354(param_1,iVar5,uVar7 - iVar6,0,param_4);
        iVar5 = *param_1;
        param_1[0x17] = param_1[0x1b];
        iVar6 = *(int *)(iVar5 + 0x1c);
        FUN_0c233200(iVar6);
        uVar7 = *(uint *)(iVar6 + 0x14);
        if (*(uint *)(iVar5 + 0x10) <= *(uint *)(iVar6 + 0x14)) {
          uVar7 = *(uint *)(iVar5 + 0x10);
        }
        if (uVar7 != 0) {
          func_0x0c4c8db0(*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar6 + 0x10),uVar7);
          *(uint *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + uVar7;
          *(uint *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + uVar7;
          *(uint *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) - uVar7;
          *(uint *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + uVar7;
          iVar5 = *(int *)(iVar6 + 0x14) - uVar7;
          *(int *)(iVar6 + 0x14) = iVar5;
          if (iVar5 == 0) {
            *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar6 + 8);
          }
        }
        iVar6 = *(int *)(*param_1 + 0x10);
        if (iVar6 != 0) {
          iVar6 = 1;
        }
        return iVar6;
      }
    } while (uVar4 < 3);
  } while( true );
}


