// capture_nagivate_event @ 0xc099100  (thumb)

undefined4 capture_nagivate_event(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  
  do {
    if ((uint)param_1[0x1d] < 0x106) {
      FUN_0c09877c(param_1);
      if ((uint)param_1[0x1d] < 0x106) {
        if (param_2 == 0) {
          return 0;
        }
        if (param_1[0x1d] == 0) {
          uVar6 = param_1[0x1b];
          uVar4 = uVar6;
          if (1 < uVar6) {
            uVar4 = 2;
          }
          param_1[0x5ad] = uVar4;
          if (param_2 == 4) {
            iVar3 = param_1[0x17];
            if (iVar3 < 0) {
              iVar5 = 0;
            }
            else {
              iVar5 = param_1[0xe] + iVar3;
            }
            FUN_0c098d00(param_1,iVar5,uVar6 - iVar3,1);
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
          iVar3 = param_1[0x17];
          if (iVar3 < 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = param_1[0xe] + iVar3;
          }
          FUN_0c098d00(param_1,iVar5,uVar6 - iVar3,0);
          param_1[0x17] = param_1[0x1b];
          FUN_0c0986de(*param_1);
          if (*(int *)(*param_1 + 0x10) != 0) {
            return 1;
          }
          return 0;
        }
      }
    }
    if (2 < (uint)param_1[0x1d]) {
      uVar4 = ((uint)*(byte *)(param_1[0xe] + param_1[0x1b] + 2) ^
              param_1[0x12] << (param_1[0x16] & 0xffU)) & param_1[0x15];
      param_1[0x12] = uVar4;
      uVar2 = *(ushort *)(param_1[0x11] + uVar4 * 2);
      *(ushort *)(param_1[0x10] + (param_1[0x1b] & param_1[0xd]) * 2) = uVar2;
      *(short *)(param_1[0x11] + param_1[0x12] * 2) = (short)param_1[0x1b];
      if ((uVar2 != 0) && (param_1[0x1b] - (uint)uVar2 <= param_1[0xb] - 0x106U)) {
        iVar3 = FUN_0c0972d4(param_1);
        param_1[0x18] = iVar3;
      }
    }
    uVar4 = param_1[0x18];
    iVar3 = param_1[0x5a8];
    if (uVar4 < 3) {
      bVar1 = *(byte *)(param_1[0xe] + param_1[0x1b]);
      param_1[0x5a8] = iVar3 + 1;
      *(undefined1 *)(param_1[0x5a6] + iVar3) = 0;
      iVar3 = param_1[0x5a8];
      param_1[0x5a8] = iVar3 + 1;
      *(undefined1 *)(param_1[0x5a6] + iVar3) = 0;
      iVar3 = param_1[0x5a8];
      param_1[0x5a8] = iVar3 + 1;
      *(byte *)(param_1[0x5a6] + iVar3) = bVar1;
      *(short *)(param_1 + bVar1 + 0x25) = (short)param_1[bVar1 + 0x25] + 1;
      param_1[0x1d] = param_1[0x1d] + -1;
      bVar8 = param_1[0x5a8] == param_1[0x5a9];
      param_1[0x1b] = param_1[0x1b] + 1;
    }
    else {
      param_1[0x5a8] = iVar3 + 1;
      uVar6 = param_1[0x1b] - param_1[0x1c] & 0xffff;
      *(char *)(param_1[0x5a6] + iVar3) = (char)uVar6;
      iVar3 = param_1[0x5a8];
      param_1[0x5a8] = iVar3 + 1;
      uVar4 = uVar4 - 3;
      *(char *)(param_1[0x5a6] + iVar3) = (char)(uVar6 >> 8);
      iVar3 = param_1[0x5a8];
      param_1[0x5a8] = iVar3 + 1;
      *(char *)(param_1[0x5a6] + iVar3) = (char)uVar4;
      bVar1 = *(byte *)((uVar4 & 0xff) + 0x2c62681f);
      uVar4 = uVar6 - 1 & 0xffff;
      *(short *)(param_1 + bVar1 + 0x126) = (short)param_1[bVar1 + 0x126] + 1;
      if (uVar4 < 0x100) {
        bVar1 = *(byte *)(uVar4 + 0x2c62661f);
      }
      else {
        bVar1 = *(byte *)((uVar4 >> 7) + 0x2c62671f);
      }
      *(short *)(param_1 + bVar1 + 0x262) = (short)param_1[bVar1 + 0x262] + 1;
      uVar4 = param_1[0x18];
      iVar3 = param_1[0x1d];
      iVar7 = param_1[0x5a8];
      iVar5 = param_1[0x5a9];
      param_1[0x1d] = iVar3 - uVar4;
      if (((uint)param_1[0x20] < uVar4) || (iVar3 - uVar4 < 3)) {
        iVar3 = uVar4 + param_1[0x1b];
        param_1[0x18] = 0;
        param_1[0x1b] = iVar3;
        uVar4 = (uint)*(byte *)(param_1[0xe] + iVar3);
        param_1[0x12] = uVar4;
        param_1[0x12] =
             ((uint)*(byte *)(param_1[0xe] + iVar3 + 1) ^ uVar4 << (param_1[0x16] & 0xffU)) &
             param_1[0x15];
      }
      else {
        param_1[0x18] = uVar4 - 1;
        do {
          iVar3 = param_1[0x1b];
          uVar4 = iVar3 + 1;
          param_1[0x1b] = uVar4;
          uVar6 = ((uint)*(byte *)(param_1[0xe] + iVar3 + 3) ^
                  param_1[0x12] << (param_1[0x16] & 0xffU)) & param_1[0x15];
          param_1[0x12] = uVar6;
          *(undefined2 *)(param_1[0x10] + (uVar4 & param_1[0xd]) * 2) =
               *(undefined2 *)(param_1[0x11] + uVar6 * 2);
          *(short *)(param_1[0x11] + param_1[0x12] * 2) = (short)param_1[0x1b];
          iVar3 = param_1[0x18];
          param_1[0x18] = iVar3 + -1;
        } while (iVar3 + -1 != 0);
        param_1[0x1b] = param_1[0x1b] + 1;
      }
      bVar8 = iVar7 == iVar5;
    }
    if (bVar8) {
      iVar3 = param_1[0x17];
      if (iVar3 < 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = param_1[0xe] + iVar3;
      }
      FUN_0c098d00(param_1,iVar5,param_1[0x1b] - iVar3,0,param_4);
      param_1[0x17] = param_1[0x1b];
      FUN_0c0986de(*param_1);
      if (*(int *)(*param_1 + 0x10) == 0) {
        return 0;
      }
    }
  } while( true );
}


