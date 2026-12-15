// workflow_post_task @ 0xc2ecee5  (thumb)

short workflow_post_task(int param_1,uint param_2)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  ushort *puVar4;
  ushort *puVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  
  if (0xffff < param_2) {
    return 0;
  }
  iVar7 = *(int *)(param_1 + 0x10) + 6;
  puVar4 = (ushort *)(*(int *)(param_1 + 0x10) + 0x206);
  if (param_2 >> 8 == 0) {
    if (*(short *)(iVar7 + (param_2 & 0xff) * 2) != 0) {
      return 0;
    }
  }
  else {
    uVar1 = *(ushort *)(iVar7 + (param_2 >> 8) * 2);
    puVar5 = (ushort *)(((uVar1 & 0xff) << 8 | uVar1 >> 8 & 0xfffffff8) + (int)puVar4);
    bVar8 = puVar4 == puVar5;
    puVar4 = puVar5;
    if (bVar8) {
      return 0;
    }
  }
  uVar6 = (param_2 & 0xff) - ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8));
  if (((puVar4[1] & 0xff) << 8 | (uint)(puVar4[1] >> 8)) <= uVar6) {
    return 0;
  }
  uVar3 = (puVar4[3] & 0xff) << 8 | (uint)(puVar4[3] >> 8);
  sVar2 = 0;
  if (uVar3 != 0) {
    uVar1 = *(ushort *)((int)puVar4 + uVar3 + uVar6 * 2 + 6);
    sVar2 = 0;
    if (uVar1 != 0) {
      sVar2 = (puVar4[2] << 8 | puVar4[2] >> 8) + (uVar1 << 8 | uVar1 >> 8);
    }
  }
  return sVar2;
}


