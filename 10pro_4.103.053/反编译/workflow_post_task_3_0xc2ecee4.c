// workflow_post_task_3 @ 0xc2ecee4  (thumb)

uint workflow_post_task_3(int param_1,uint param_2)

{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  ushort *puVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  
  if (0xffff < param_2) {
    return 0;
  }
  iVar6 = *(int *)(param_1 + 0x10) + 6;
  puVar3 = (ushort *)(*(int *)(param_1 + 0x10) + 0x206);
  if (param_2 >> 8 == 0) {
    if (*(short *)(iVar6 + (param_2 & 0xff) * 2) != 0) {
      return 0;
    }
  }
  else {
    uVar1 = *(ushort *)(iVar6 + (param_2 >> 8) * 2);
    puVar4 = (ushort *)(((uVar1 & 0xff) << 8 | uVar1 >> 8 & 0xfffffff8) + (int)puVar3);
    bVar7 = puVar3 == puVar4;
    puVar3 = puVar4;
    if (bVar7) {
      return 0;
    }
  }
  uVar5 = (param_2 & 0xff) - ((*puVar3 & 0xff) << 8 | (uint)(*puVar3 >> 8));
  if (uVar5 < ((puVar3[1] & 0xff) << 8 | (uint)(puVar3[1] >> 8))) {
    uVar2 = (puVar3[3] & 0xff) << 8 | (uint)(puVar3[3] >> 8);
    if (uVar2 != 0) {
      uVar1 = *(ushort *)((int)puVar3 + uVar2 + uVar5 * 2 + 6);
      uVar2 = (uint)uVar1;
      if (uVar2 != 0) {
        uVar2 = (int)(short)((ushort)((puVar3[2] & 0xff) << 8) | puVar3[2] >> 8) +
                ((uVar2 & 0xff) << 8 | (uint)(uVar1 >> 8)) & 0xffff;
      }
    }
    return uVar2;
  }
  return 0;
}


