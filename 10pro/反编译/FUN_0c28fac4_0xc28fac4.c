// FUN_0c28fac4 @ 0xc28fac4  (thumb)

undefined4 FUN_0c28fac4(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = param_1[8];
  if (param_2 < uVar5) {
    iVar1 = uVar5 * 6 + 2;
    puVar4 = (ushort *)(param_1[4] + (param_2 + 7) * 2);
    do {
      uVar2 = (*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8);
      param_1[0xb] = uVar2;
      uVar6 = (puVar4[uVar5 + 1] & 0xff) << 8 | (uint)(puVar4[uVar5 + 1] >> 8);
      param_1[10] = uVar6;
      param_1[0xc] = (int)(short)((ushort)((puVar4[uVar5 * 2 + 1] & 0xff) << 8) |
                                 puVar4[uVar5 * 2 + 1] >> 8);
      uVar3 = (puVar4[uVar5 * 3 + 1] & 0xff) << 8 | (uint)(puVar4[uVar5 * 3 + 1] >> 8);
      if ((uVar5 - 1 <= param_2) && ((uVar6 & uVar2) == 0xffff)) {
        if (uVar3 != 0) {
          if ((int)puVar4 + uVar3 + 2 + iVar1 <=
              (uint)(*(int *)(*param_1 + 0x1fc) + *(int *)(*param_1 + 0x200))) goto LAB_0c28faf8;
          param_1[0xc] = 1;
        }
LAB_0c28fb66:
        iVar1 = 0;
LAB_0c28fb7c:
        param_1[0xd] = iVar1;
        param_1[9] = param_2;
        return 0;
      }
LAB_0c28faf8:
      if (uVar3 != 0xffff) {
        if (uVar3 != 0) {
          iVar1 = (int)puVar4 + uVar3 + iVar1;
          goto LAB_0c28fb7c;
        }
        goto LAB_0c28fb66;
      }
      param_2 = param_2 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar5 != param_2);
  }
  return 0xffffffff;
}


