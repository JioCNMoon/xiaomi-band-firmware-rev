// FUN_0c2f8b40 @ 0xc2f8b40  (thumb)

uint FUN_0c2f8b40(int param_1,uint param_2,uint *param_3)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  uVar6 = *(uint *)(param_1 + 0x2f8);
  if (uVar6 <= param_2) {
    uVar6 = 0;
    uVar2 = 0;
LAB_0c2f8b86:
    *param_3 = uVar6;
    return uVar2;
  }
  iVar4 = *(int *)(param_1 + 0x2fc);
  uVar3 = *(uint *)(param_1 + 0x2d4);
  if (*(short *)(param_1 + 0xd2) == 0) {
    uVar1 = *(ushort *)(iVar4 + param_2 * 2);
    iVar7 = iVar4 + param_2 * 2;
    uVar2 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
    uVar5 = uVar2;
    if (iVar7 + 4U <= iVar4 + uVar6 * 2) {
      uVar1 = *(ushort *)(iVar7 + 2);
      uVar5 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
    }
    uVar2 = uVar2 * 2;
    uVar5 = uVar5 << 1;
    if (uVar3 <= uVar2 && uVar2 - uVar3 != 0) goto LAB_0c2f8b7a;
  }
  else {
    iVar7 = iVar4 + param_2 * 4;
    uVar2 = *(uint *)(iVar4 + param_2 * 4);
    uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
            uVar2 >> 0x18;
    if (iVar4 + uVar6 * 4 < iVar7 + 8U) {
      uVar6 = 0;
      if (uVar3 < uVar2) {
        uVar2 = 0;
        uVar6 = 0;
      }
      goto LAB_0c2f8b86;
    }
    uVar5 = *(uint *)(iVar7 + 4);
    uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
            uVar5 >> 0x18;
    if (uVar3 < uVar2) goto LAB_0c2f8b7a;
  }
  if (uVar3 < uVar5) {
    if (param_2 != uVar6 - 2) {
LAB_0c2f8b7a:
      *param_3 = 0;
      return 0;
    }
  }
  else if (uVar2 <= uVar5) {
    uVar6 = uVar5 - uVar2;
    goto LAB_0c2f8b86;
  }
  *param_3 = uVar3 - uVar2;
  return uVar2;
}


