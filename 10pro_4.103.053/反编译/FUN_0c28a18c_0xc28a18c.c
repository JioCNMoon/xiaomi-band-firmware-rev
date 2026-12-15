// FUN_0c28a18c @ 0xc28a18c  (thumb)

void FUN_0c28a18c(int *param_1)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = param_1[0xb];
  uVar2 = param_1[0x1d];
  iVar1 = iVar6;
  do {
    uVar4 = param_1[0x1b];
    iVar7 = (param_1[0xf] - uVar4) - uVar2;
    if ((uint)(iVar1 + iVar6 + -0x106) <= uVar4) {
      func_0x0c595e30(param_1[0xe],param_1[0xe] + iVar6,uVar2 + ((uVar4 + iVar6) - param_1[0xf]));
      uVar2 = param_1[0x1b] - iVar6;
      param_1[0x1b] = uVar2;
      param_1[0x1c] = param_1[0x1c] - iVar6;
      param_1[0x17] = param_1[0x17] - iVar6;
      if (uVar2 < (uint)param_1[0x5ad]) {
        param_1[0x5ad] = uVar2;
      }
      iVar1 = param_1[0x13];
      uVar2 = param_1[0xb];
      puVar3 = (ushort *)(param_1[0x11] + iVar1 * 2);
      do {
        while( true ) {
          puVar3 = puVar3 + -1;
          if (*puVar3 < uVar2) break;
          iVar1 = iVar1 + -1;
          *puVar3 = *puVar3 - (short)uVar2;
          if (iVar1 == 0) goto LAB_0c28a20a;
        }
        iVar1 = iVar1 + -1;
        *puVar3 = 0;
      } while (iVar1 != 0);
LAB_0c28a20a:
      puVar3 = (ushort *)(param_1[0x10] + uVar2 * 2);
      uVar4 = uVar2;
      do {
        while( true ) {
          puVar3 = puVar3 + -1;
          if (*puVar3 < uVar2) break;
          uVar4 = uVar4 - 1;
          *puVar3 = *puVar3 - (short)uVar2;
          if (uVar4 == 0) goto LAB_0c28a226;
        }
        uVar4 = uVar4 - 1;
        *puVar3 = 0;
      } while (uVar4 != 0);
LAB_0c28a226:
      iVar7 = iVar7 + iVar6;
    }
    if (*(int *)(*param_1 + 4) == 0) {
LAB_0c28a2e4:
      uVar2 = param_1[0x5b0];
      uVar4 = param_1[0xf];
      if (uVar2 < uVar4) {
        uVar5 = param_1[0x1b] + param_1[0x1d];
        if (uVar2 < uVar5) {
          uVar4 = uVar4 - uVar5;
          if (0x101 < uVar4) {
            uVar4 = 0x102;
          }
          func_0x0c596e18(param_1[0xe] + uVar5,0,uVar4);
          param_1[0x5b0] = uVar5 + uVar4;
        }
        else if (uVar2 < uVar5 + 0x102) {
          uVar5 = (uVar5 - uVar2) + 0x102;
          if (uVar4 - uVar2 <= uVar5) {
            uVar5 = uVar4 - uVar2;
          }
          func_0x0c596e18(param_1[0xe] + uVar2,0,uVar5);
          param_1[0x5b0] = param_1[0x5b0] + uVar5;
          return;
        }
      }
      return;
    }
    iVar1 = FUN_0c289c68(*param_1,param_1[0x1b] + param_1[0x1d] + param_1[0xe],iVar7);
    uVar2 = iVar1 + param_1[0x1d];
    param_1[0x1d] = uVar2;
    iVar1 = param_1[0x5ad];
    if (2 < uVar2 + iVar1) {
      uVar5 = param_1[0x1b] - iVar1;
      uVar4 = (uint)*(byte *)(param_1[0xe] + uVar5);
      param_1[0x12] = uVar4;
      param_1[0x12] =
           param_1[0x15] &
           ((uint)*(byte *)(param_1[0xe] + uVar5 + 1) ^ uVar4 << (param_1[0x16] & 0xffU));
      do {
        if (iVar1 == 0) break;
        uVar2 = param_1[0x15] &
                (param_1[0x12] << (param_1[0x16] & 0xffU) ^
                (uint)*(byte *)(param_1[0xe] + uVar5 + 2));
        param_1[0x12] = uVar2;
        *(undefined2 *)(param_1[0x10] + (uVar5 & param_1[0xd]) * 2) =
             *(undefined2 *)(param_1[0x11] + uVar2 * 2);
        *(short *)(param_1[0x11] + param_1[0x12] * 2) = (short)uVar5;
        uVar5 = uVar5 + 1;
        iVar1 = param_1[0x5ad] + -1;
        param_1[0x5ad] = iVar1;
        uVar2 = param_1[0x1d];
      } while (2 < iVar1 + uVar2);
    }
    if ((0x105 < uVar2) || (*(int *)(*param_1 + 4) == 0)) goto LAB_0c28a2e4;
    iVar1 = param_1[0xb];
  } while( true );
}


