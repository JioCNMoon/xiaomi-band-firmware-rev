// FUN_0c22bc48 @ 0xc22bc48  (thumb)

void FUN_0c22bc48(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  
  iVar6 = param_1[0xb];
  uVar2 = param_1[0x1d];
  iVar5 = iVar6;
  do {
    uVar4 = param_1[0x1b];
    uVar7 = (param_1[0xf] - uVar4) - uVar2;
    if (uVar4 < (uint)(iVar5 + iVar6 + -0x106)) {
      piVar8 = (int *)*param_1;
      uVar2 = piVar8[1];
    }
    else {
      iVar5 = (uVar4 + iVar6) - param_1[0xf];
      func_0x0c4c8db0(param_1[0xe],param_1[0xe] + iVar6,uVar2 + iVar5,iVar5,param_4);
      uVar2 = param_1[0x1b] - iVar6;
      param_1[0x1b] = uVar2;
      param_1[0x1c] = param_1[0x1c] - iVar6;
      param_1[0x17] = param_1[0x17] - iVar6;
      if (uVar2 < (uint)param_1[0x5ad]) {
        param_1[0x5ad] = uVar2;
      }
      iVar5 = param_1[0x13];
      uVar2 = param_1[0xb];
      puVar3 = (ushort *)(param_1[0x11] + iVar5 * 2);
      do {
        while( true ) {
          puVar3 = puVar3 + -1;
          if (*puVar3 < uVar2) break;
          iVar5 = iVar5 + -1;
          *puVar3 = *puVar3 - (short)uVar2;
          if (iVar5 == 0) goto LAB_0c22bd44;
        }
        iVar5 = iVar5 + -1;
        *puVar3 = 0;
      } while (iVar5 != 0);
LAB_0c22bd44:
      puVar3 = (ushort *)(param_1[0x10] + uVar2 * 2);
      uVar4 = uVar2;
      do {
        while( true ) {
          puVar3 = puVar3 + -1;
          if (*puVar3 < uVar2) break;
          uVar4 = uVar4 - 1;
          *puVar3 = *puVar3 - (short)uVar2;
          if (uVar4 == 0) goto LAB_0c22bd62;
        }
        uVar4 = uVar4 - 1;
        *puVar3 = 0;
      } while (uVar4 != 0);
LAB_0c22bd62:
      uVar7 = uVar7 + iVar6;
      piVar8 = (int *)*param_1;
      uVar2 = piVar8[1];
    }
    if (uVar2 == 0) {
LAB_0c22bd6e:
      uVar2 = param_1[0x5b0];
      uVar7 = param_1[0xf];
      if (uVar2 < uVar7) {
        uVar4 = param_1[0x1b] + param_1[0x1d];
        if (uVar2 < uVar4) {
          uVar7 = uVar7 - uVar4;
          if (0x101 < uVar7) {
            uVar7 = 0x102;
          }
          func_0x0c4c8980(param_1[0xe] + uVar4,0,uVar7);
          param_1[0x5b0] = uVar7 + uVar4;
          return;
        }
        if (uVar2 < uVar4 + 0x102) {
          uVar4 = (uVar4 - uVar2) + 0x102;
          if (uVar7 - uVar2 <= uVar4) {
            uVar4 = uVar7 - uVar2;
          }
          func_0x0c4c8980(uVar2 + param_1[0xe],0,uVar4);
          param_1[0x5b0] = param_1[0x5b0] + uVar4;
          return;
        }
      }
      return;
    }
    if (uVar2 <= uVar7) {
      uVar7 = uVar2;
    }
    iVar5 = param_1[0x1d];
    if (uVar7 != 0) {
      iVar5 = iVar5 + param_1[0x1b] + param_1[0xe];
      piVar8[1] = uVar2 - uVar7;
      uVar1 = func_0x0c4c8db0(iVar5,*piVar8,uVar7,iVar5,param_4);
      if (*(int *)(piVar8[7] + 0x18) == 1) {
        iVar5 = FUN_0c22b5c8(piVar8[0xc],uVar1,uVar7);
        piVar8[0xc] = iVar5;
      }
      else if (*(int *)(piVar8[7] + 0x18) == 2) {
        iVar5 = FUN_0c22ba94(piVar8[0xc],uVar1,uVar7);
        piVar8[0xc] = iVar5;
      }
      *piVar8 = *piVar8 + uVar7;
      piVar8[2] = piVar8[2] + uVar7;
      iVar5 = param_1[0x1d];
    }
    uVar2 = iVar5 + uVar7;
    param_1[0x1d] = uVar2;
    iVar5 = param_1[0x5ad];
    if (2 < uVar2 + iVar5) {
      uVar7 = param_1[0x1b] - iVar5;
      uVar4 = (uint)*(byte *)(param_1[0xe] + uVar7);
      param_1[0x12] = uVar4;
      param_1[0x12] =
           ((uint)*(byte *)(param_1[0xe] + uVar7 + 1) ^ uVar4 << (param_1[0x16] & 0xffU)) &
           param_1[0x15];
      do {
        if (iVar5 == 0) break;
        uVar2 = param_1[0x15] &
                ((uint)*(byte *)(param_1[0xe] + uVar7 + 2) ^
                param_1[0x12] << (param_1[0x16] & 0xffU));
        param_1[0x12] = uVar2;
        *(undefined2 *)(param_1[0x10] + (param_1[0xd] & uVar7) * 2) =
             *(undefined2 *)(param_1[0x11] + uVar2 * 2);
        *(short *)(param_1[0x11] + param_1[0x12] * 2) = (short)uVar7;
        uVar7 = uVar7 + 1;
        iVar5 = param_1[0x5ad] + -1;
        param_1[0x5ad] = iVar5;
        uVar2 = param_1[0x1d];
      } while (2 < iVar5 + uVar2);
    }
    if ((0x105 < uVar2) || (*(int *)(*param_1 + 4) == 0)) goto LAB_0c22bd6e;
    iVar5 = param_1[0xb];
  } while( true );
}


