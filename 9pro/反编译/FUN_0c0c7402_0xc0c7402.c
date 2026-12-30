// FUN_0c0c7402 @ 0xc0c7402  (thumb)

uint FUN_0c0c7402(int *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  
  iVar9 = param_1[4];
  uVar3 = *(uint *)(iVar9 + 0xc);
  uVar11 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18
  ;
  if (uVar3 != 0) {
    uVar3 = *param_2;
    if (param_3 != 0) {
      if (uVar3 == 0xffffffff) {
        return 0;
      }
      uVar3 = uVar3 + 1;
    }
    uVar8 = 0;
    uVar6 = uVar11;
    do {
      uVar7 = uVar6 + uVar8 >> 1;
      iVar4 = uVar7 * 0xc + 0x10;
      iVar10 = iVar9 + iVar4;
      uVar5 = *(uint *)(iVar9 + iVar4);
      uVar1 = *(uint *)(iVar10 + 4);
      uVar2 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
              uVar1 >> 0x18;
      uVar1 = uVar7;
      if ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18
          ) <= uVar3) {
        if (uVar3 <= uVar2) {
          uVar6 = *(uint *)(iVar10 + 8);
          uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                  uVar6 >> 0x18;
          goto LAB_0c0c7464;
        }
        uVar8 = uVar7 + 1;
        uVar1 = uVar6;
      }
      uVar6 = uVar1;
    } while (uVar8 < uVar1);
    uVar6 = 0;
LAB_0c0c7464:
    if (param_3 == 0) {
      return uVar6;
    }
    if ((uVar3 <= uVar2) || (uVar7 = uVar7 + 1, uVar11 != uVar7)) {
      param_1[7] = uVar3;
      *(undefined1 *)(param_1 + 6) = 1;
      param_1[9] = uVar7;
      if ((uVar6 < *(uint *)(*param_1 + 0x10)) && (uVar6 != 0)) {
        param_1[8] = uVar6;
      }
      else {
        param_1 = (int *)FUN_0c0c73a8();
        uVar6 = (uint)*(byte *)(param_1 + 6);
        if (uVar6 != 0) {
          uVar6 = param_1[8];
        }
      }
      *param_2 = param_1[7];
      return uVar6;
    }
  }
  return 0;
}


