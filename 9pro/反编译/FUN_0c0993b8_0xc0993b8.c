// FUN_0c0993b8 @ 0xc0993b8  (thumb)

undefined4 FUN_0c0993b8(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
LAB_0c0993ca:
  do {
    if ((uint)param_1[0x1d] < 0x106) {
      FUN_0c09877c(param_1);
      if ((uint)param_1[0x1d] < 0x106) {
        if (param_2 == 0) {
          return 0;
        }
        if (param_1[0x1d] == 0) {
          if (param_1[0x1a] != 0) {
            iVar7 = param_1[0x5a8];
            bVar1 = *(byte *)(param_1[0xe] + param_1[0x1b] + -1);
            param_1[0x5a8] = iVar7 + 1;
            *(undefined1 *)(param_1[0x5a6] + iVar7) = 0;
            iVar7 = param_1[0x5a8];
            param_1[0x5a8] = iVar7 + 1;
            *(undefined1 *)(param_1[0x5a6] + iVar7) = 0;
            iVar7 = param_1[0x5a8];
            param_1[0x5a8] = iVar7 + 1;
            *(byte *)(param_1[0x5a6] + iVar7) = bVar1;
            *(short *)(param_1 + bVar1 + 0x25) = (short)param_1[bVar1 + 0x25] + 1;
            param_1[0x1a] = 0;
          }
          uVar9 = param_1[0x1b];
          uVar4 = uVar9;
          if (1 < uVar9) {
            uVar4 = 2;
          }
          param_1[0x5ad] = uVar4;
          if (param_2 == 4) {
            iVar7 = param_1[0x17];
            if (iVar7 < 0) {
              iVar10 = 0;
            }
            else {
              iVar10 = param_1[0xe] + iVar7;
            }
            FUN_0c098d00(param_1,iVar10,uVar9 - iVar7,1);
            param_1[0x17] = param_1[0x1b];
            FUN_0c0986de(*param_1);
            if (*(int *)(*param_1 + 0x10) == 0) {
              return 2;
            }
            return 3;
          }
          if (param_1[0x5a8] == 0) {
            return 1;
          }
          iVar7 = param_1[0x17];
          if (iVar7 < 0) {
            iVar10 = 0;
          }
          else {
            iVar10 = param_1[0xe] + iVar7;
          }
          FUN_0c098d00(param_1,iVar10,uVar9 - iVar7,0);
          param_1[0x17] = param_1[0x1b];
          FUN_0c0986de(*param_1);
          if (*(int *)(*param_1 + 0x10) != 0) {
            return 1;
          }
          return 0;
        }
      }
    }
    if ((uint)param_1[0x1d] < 3) {
      uVar4 = 0;
    }
    else {
      uVar4 = ((uint)*(byte *)(param_1[0xe] + param_1[0x1b] + 2) ^
              param_1[0x12] << (param_1[0x16] & 0xffU)) & param_1[0x15];
      param_1[0x12] = uVar4;
      uVar2 = *(ushort *)(param_1[0x11] + uVar4 * 2);
      uVar4 = (uint)uVar2;
      *(ushort *)(param_1[0x10] + (param_1[0x1b] & param_1[0xd]) * 2) = uVar2;
      *(short *)(param_1[0x11] + param_1[0x12] * 2) = (short)param_1[0x1b];
    }
    uVar9 = param_1[0x18];
    iVar10 = param_1[0x1c];
    iVar7 = param_1[0x1b];
    param_1[0x1e] = uVar9;
    param_1[0x19] = iVar10;
    param_1[0x18] = 2;
    if (((uVar4 == 0) || ((uint)param_1[0x20] <= uVar9)) || (param_1[0xb] - 0x106U < iVar7 - uVar4))
    {
LAB_0c09943a:
      if (uVar9 < 3) goto LAB_0c099442;
LAB_0c0995c2:
      iVar6 = param_1[0x1d];
      iVar3 = param_1[0x5a8];
      uVar8 = iVar7 - iVar10 & 0xffff;
      param_1[0x5a8] = iVar3 + 1;
      uVar4 = uVar8 - 1 & 0xffff;
      *(char *)(param_1[0x5a6] + iVar3) = (char)uVar4;
      iVar10 = param_1[0x5a8];
      param_1[0x5a8] = iVar10 + 1;
      *(char *)(param_1[0x5a6] + iVar10) = (char)(uVar4 >> 8);
      iVar10 = param_1[0x5a8];
      param_1[0x5a8] = iVar10 + 1;
      *(char *)(param_1[0x5a6] + iVar10) = (char)(uVar9 - 3);
      bVar1 = *(byte *)((uVar9 - 3 & 0xff) + 0x2c62681f);
      uVar4 = uVar8 - 2 & 0xffff;
      *(short *)(param_1 + bVar1 + 0x126) = (short)param_1[bVar1 + 0x126] + 1;
      if (uVar4 < 0x100) {
        bVar1 = *(byte *)(uVar4 + 0x2c62661f);
      }
      else {
        bVar1 = *(byte *)((uVar4 >> 7) + 0x2c62671f);
      }
      *(short *)(param_1 + bVar1 + 0x262) = (short)param_1[bVar1 + 0x262] + 1;
      iVar3 = param_1[0x5a8];
      iVar10 = param_1[0x5a9];
      param_1[0x1d] = (param_1[0x1d] + 1) - param_1[0x1e];
      param_1[0x1e] = param_1[0x1e] + -2;
      do {
        iVar5 = param_1[0x1b];
        uVar4 = iVar5 + 1;
        param_1[0x1b] = uVar4;
        if (uVar4 <= (iVar6 + iVar7) - 3U) {
          uVar9 = param_1[0x15] &
                  ((uint)*(byte *)(param_1[0xe] + iVar5 + 3) ^
                  param_1[0x12] << (param_1[0x16] & 0xffU));
          param_1[0x12] = uVar9;
          *(undefined2 *)(param_1[0x10] + (uVar4 & param_1[0xd]) * 2) =
               *(undefined2 *)(param_1[0x11] + uVar9 * 2);
          *(short *)(param_1[0x11] + param_1[0x12] * 2) = (short)param_1[0x1b];
        }
        iVar5 = param_1[0x1e];
        param_1[0x1e] = iVar5 + -1;
      } while (iVar5 + -1 != 0);
      iVar7 = param_1[0x1b];
      param_1[0x1a] = 0;
      param_1[0x18] = 2;
      param_1[0x1b] = iVar7 + 1;
      if (iVar3 != iVar10) goto LAB_0c0993ca;
      iVar3 = param_1[0x17];
      iVar10 = 0;
      if (-1 < iVar3) {
        iVar10 = param_1[0xe];
      }
      if (-1 < iVar3) {
        iVar10 = iVar10 + iVar3;
      }
      FUN_0c098d00(param_1,iVar10,(iVar7 + 1) - iVar3,0,param_4);
      param_1[0x17] = param_1[0x1b];
      FUN_0c0986de(*param_1);
    }
    else {
      uVar4 = FUN_0c0972d4(param_1);
      param_1[0x18] = uVar4;
      if ((uVar4 < 6) &&
         ((param_1[0x22] == 1 || ((uVar4 == 3 && (0x1000 < (uint)(iVar7 - param_1[0x1c]))))))) {
        param_1[0x18] = 2;
        goto LAB_0c09943a;
      }
      if ((2 < uVar9) && (uVar4 <= uVar9)) goto LAB_0c0995c2;
LAB_0c099442:
      if (param_1[0x1a] == 0) {
        param_1[0x1a] = 1;
        param_1[0x1b] = iVar7 + 1;
        param_1[0x1d] = param_1[0x1d] + -1;
        goto LAB_0c0993ca;
      }
      iVar10 = param_1[0x5a8];
      bVar1 = *(byte *)(param_1[0xe] + iVar7 + -1);
      param_1[0x5a8] = iVar10 + 1;
      iVar7 = 0;
      *(undefined1 *)(param_1[0x5a6] + iVar10) = 0;
      iVar10 = param_1[0x5a8];
      param_1[0x5a8] = iVar10 + 1;
      *(undefined1 *)(param_1[0x5a6] + iVar10) = 0;
      iVar10 = param_1[0x5a8];
      param_1[0x5a8] = iVar10 + 1;
      *(byte *)(param_1[0x5a6] + iVar10) = bVar1;
      *(short *)(param_1 + bVar1 + 0x25) = (short)param_1[bVar1 + 0x25] + 1;
      if (param_1[0x5a8] == param_1[0x5a9]) {
        iVar10 = param_1[0x17];
        if (-1 < iVar10) {
          iVar7 = param_1[0xe] + iVar10;
        }
        FUN_0c098d00(param_1,iVar7,param_1[0x1b] - iVar10,0,param_4);
        param_1[0x17] = param_1[0x1b];
        FUN_0c0986de(*param_1);
      }
      param_1[0x1b] = param_1[0x1b] + 1;
      param_1[0x1d] = param_1[0x1d] + -1;
    }
    if (*(int *)(*param_1 + 0x10) == 0) {
      return 0;
    }
  } while( true );
}


