// FUN_0c09877c @ 0xc09877c  (thumb)

void FUN_0c09877c(int *param_1)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  iVar6 = param_1[0xb];
  while( true ) {
    uVar4 = param_1[0x1b];
    iVar8 = param_1[0xf] - (param_1[0x1d] + uVar4);
    if ((param_1[0xb] + iVar6) - 0x106U <= uVar4) {
      func_0x0c4349f0(param_1[0xe],param_1[0xe] + iVar6,
                      (uVar4 + param_1[0x1d] + iVar6) - param_1[0xf]);
      param_1[0x1c] = param_1[0x1c] - iVar6;
      uVar4 = param_1[0x1b] - iVar6;
      param_1[0x1b] = uVar4;
      param_1[0x17] = param_1[0x17] - iVar6;
      if (uVar4 < (uint)param_1[0x5ad]) {
        param_1[0x5ad] = uVar4;
      }
      iVar1 = param_1[0x13];
      uVar4 = param_1[0xb];
      puVar3 = (ushort *)(param_1[0x11] + iVar1 * 2);
      do {
        puVar3 = puVar3 + -1;
        if (*puVar3 < uVar4) {
          uVar5 = 0;
        }
        else {
          uVar5 = *puVar3 - (short)uVar4;
        }
        iVar1 = iVar1 + -1;
        *puVar3 = uVar5;
      } while (iVar1 != 0);
      puVar3 = (ushort *)(param_1[0x10] + uVar4 * 2);
      uVar2 = uVar4;
      do {
        puVar3 = puVar3 + -1;
        if (*puVar3 < uVar4) {
          uVar5 = 0;
        }
        else {
          uVar5 = *puVar3 - (short)uVar4;
        }
        uVar2 = uVar2 - 1;
        *puVar3 = uVar5;
      } while (uVar2 != 0);
      iVar8 = iVar8 + iVar6;
    }
    if (*(int *)(*param_1 + 4) == 0) break;
    iVar8 = FUN_0c098728(*param_1,param_1[0x1b] + param_1[0x1d] + param_1[0xe],iVar8);
    iVar1 = param_1[0x1d];
    param_1[0x1d] = iVar8 + iVar1;
    if (2 < (uint)(iVar8 + iVar1 + param_1[0x5ad])) {
      uVar2 = param_1[0x1b] - param_1[0x5ad];
      uVar4 = (uint)*(byte *)(param_1[0xe] + uVar2);
      param_1[0x12] = uVar4;
      param_1[0x12] =
           ((uint)*(byte *)(param_1[0xe] + uVar2 + 1) ^ uVar4 << (param_1[0x16] & 0xffU)) &
           param_1[0x15];
      do {
        if (param_1[0x5ad] == 0) break;
        uVar4 = ((uint)*(byte *)(param_1[0xe] + uVar2 + 2) ^
                param_1[0x12] << (param_1[0x16] & 0xffU)) & param_1[0x15];
        param_1[0x12] = uVar4;
        *(undefined2 *)(param_1[0x10] + (param_1[0xd] & uVar2) * 2) =
             *(undefined2 *)(param_1[0x11] + uVar4 * 2);
        *(short *)(param_1[0x11] + param_1[0x12] * 2) = (short)uVar2;
        iVar8 = param_1[0x5ad];
        uVar2 = uVar2 + 1;
        param_1[0x5ad] = iVar8 + -1;
      } while (2 < (uint)(iVar8 + -1 + param_1[0x1d]));
    }
    if ((0x105 < (uint)param_1[0x1d]) || (*(int *)(*param_1 + 4) == 0)) break;
  }
  uVar4 = param_1[0x5b0];
  uVar2 = param_1[0xf];
  if (uVar4 < uVar2) {
    uVar7 = param_1[0x1b] + param_1[0x1d];
    if (uVar4 < uVar7) {
      uVar2 = uVar2 - uVar7;
      if (0x101 < uVar2) {
        uVar2 = 0x102;
      }
      func_0x0c4349c0(param_1[0xe] + uVar7,0,uVar2);
      param_1[0x5b0] = uVar2 + uVar7;
    }
    else if (uVar4 < uVar7 + 0x102) {
      uVar7 = (uVar7 - uVar4) + 0x102;
      if (uVar2 - uVar4 <= uVar7) {
        uVar7 = uVar2 - uVar4;
      }
      func_0x0c4349c0(param_1[0xe] + uVar4,0,uVar7);
      param_1[0x5b0] = param_1[0x5b0] + uVar7;
    }
  }
  return;
}


