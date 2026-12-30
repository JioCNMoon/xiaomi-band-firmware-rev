// FUN_0c0c6972 @ 0xc0c6972  (thumb)

undefined4 FUN_0c0c6972(int *param_1,uint param_2)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar5 = param_1[8];
  iVar4 = uVar5 + 1;
  iVar1 = iVar4 * 6 + -4;
  puVar2 = (ushort *)(param_1[4] + (param_2 + 7) * 2);
  while( true ) {
    if (uVar5 <= param_2) {
      return 0xffffffff;
    }
    uVar7 = (*puVar2 & 0xff) << 8 | (uint)(*puVar2 >> 8);
    param_1[0xb] = uVar7;
    uVar6 = (puVar2[iVar4] & 0xff) << 8 | (uint)(puVar2[iVar4] >> 8);
    param_1[10] = uVar6;
    param_1[0xc] = (int)(short)((ushort)((puVar2[iVar4 * 2 + -1] & 0xff) << 8) |
                               puVar2[iVar4 * 2 + -1] >> 8);
    uVar3 = (puVar2[iVar4 * 3 + -2] & 0xff) << 8 | (uint)(puVar2[iVar4 * 3 + -2] >> 8);
    if ((uVar5 - 1 <= param_2) && ((uVar6 & uVar7) == 0xffff)) {
      if (uVar3 == 0) goto LAB_0c0c6a02;
      if ((uint)(*(int *)(*param_1 + 0x1fc) + *(int *)(*param_1 + 0x200)) <
          (int)puVar2 + uVar3 + 2 + iVar1) {
        param_1[0xc] = 1;
        uVar3 = 0;
        goto LAB_0c0c6a02;
      }
    }
    if (uVar3 != 0xffff) break;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  if (uVar3 != 0) {
    uVar3 = (int)puVar2 + uVar3 + iVar1;
  }
LAB_0c0c6a02:
  param_1[0xd] = uVar3;
  param_1[9] = param_2;
  return 0;
}


