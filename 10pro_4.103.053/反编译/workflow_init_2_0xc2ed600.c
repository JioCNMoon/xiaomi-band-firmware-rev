// workflow_init_2 @ 0xc2ed600  (thumb)

short workflow_init_2(int param_1,uint *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  
  uVar6 = *param_2 + 1;
  if (0xffff < uVar6) {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x10);
  uVar7 = (*(ushort *)(iVar4 + 6) & 0xff) << 8 | (uint)(*(ushort *)(iVar4 + 6) >> 8);
  if (uVar6 < uVar7) {
    uVar6 = uVar7;
  }
  uVar3 = (*(ushort *)(iVar4 + 8) & 0xff) << 8 | (uint)(*(ushort *)(iVar4 + 8) >> 8);
  if (uVar6 - uVar7 < uVar3) {
    puVar5 = (undefined1 *)(iVar4 + (uVar6 - uVar7) * 2 + 10);
    do {
      uVar1 = *puVar5;
      uVar2 = puVar5[1];
      if (CONCAT11(uVar1,uVar2) != 0) {
        *param_2 = uVar6;
        return CONCAT11(uVar1,uVar2);
      }
      bVar8 = uVar6 == 0xffff;
      uVar6 = uVar6 + 1;
      if (bVar8) {
        return 0;
      }
      puVar5 = puVar5 + 2;
    } while (uVar7 + uVar3 != uVar6);
  }
  *param_2 = 0;
  return 0;
}


