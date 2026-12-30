// FUN_0c0c728e @ 0xc0c728e  (thumb)

uint FUN_0c0c728e(int *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  
  iVar9 = param_1[4];
  uVar2 = *(uint *)(iVar9 + 0xc);
  uVar11 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18
  ;
  if (uVar2 != 0) {
    uVar2 = *param_2;
    if (param_3 != 0) {
      if (uVar2 == 0xffffffff) {
        return 0;
      }
      uVar2 = uVar2 + 1;
    }
    uVar8 = 0;
    uVar6 = uVar11;
    do {
      uVar7 = uVar6 + uVar8 >> 1;
      iVar3 = uVar7 * 0xc + 0x10;
      iVar10 = iVar9 + iVar3;
      uVar4 = *(uint *)(iVar9 + iVar3);
      uVar1 = *(uint *)(iVar10 + 4);
      uVar5 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18;
      uVar4 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
              uVar1 >> 0x18;
      uVar1 = uVar7;
      if (uVar5 <= uVar2) {
        if (uVar2 <= uVar4) {
          uVar6 = *(uint *)(iVar10 + 8);
          uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                  uVar6 >> 0x18;
          if (uVar6 <= (uVar5 - uVar2) - 1) {
            uVar6 = (uVar2 - uVar5) + uVar6;
            goto LAB_0c0c7302;
          }
          break;
        }
        uVar8 = uVar7 + 1;
        uVar1 = uVar6;
      }
      uVar6 = uVar1;
    } while (uVar8 < uVar1);
    uVar6 = 0;
LAB_0c0c7302:
    if (param_3 == 0) {
      return uVar6;
    }
    if ((uVar2 <= uVar4) || (uVar7 = uVar7 + 1, uVar11 != uVar7)) {
      param_1[7] = uVar2;
      *(undefined1 *)(param_1 + 6) = 1;
      param_1[9] = uVar7;
      if ((uVar6 < *(uint *)(*param_1 + 0x10)) && (uVar6 != 0)) {
        param_1[8] = uVar6;
      }
      else {
        param_1 = (int *)FUN_0c0c7216();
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


