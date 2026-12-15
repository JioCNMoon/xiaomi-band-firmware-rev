// workflow_post_task_5 @ 0xc2ed5cc  (thumb)

uint workflow_post_task_5(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_1 + 0x10);
  uVar3 = param_2 - ((*(ushort *)(iVar2 + 6) & 0xff) << 8 | (uint)(*(ushort *)(iVar2 + 6) >> 8));
  if (uVar3 < ((*(ushort *)(iVar2 + 8) & 0xff) << 8 | (uint)(*(ushort *)(iVar2 + 8) >> 8))) {
    uVar1 = *(ushort *)(iVar2 + uVar3 * 2 + 10);
    return (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
  }
  return 0;
}


